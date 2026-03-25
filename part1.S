.globl funce1
funce1:
    xorq %rax,%rax
    xorq %r9,%r9
    cmp %rax,%r8
    jl retornfunc
    jmp lop1
retornfunc:
    ret
lop1:
    prefetcht0 256(%rcx)
    prefetcht0 320(%rcx)
    prefetcht0 384(%rcx)
    prefetcht0 448(%rcx)
    prefetchw 256(%rdx)
    prefetchw 320(%rdx)
    prefetchw 384(%rdx)
    prefetchw 448(%rdx)
    vmovdqu (%rcx),%ymm0
    vmovdqu 32(%rcx),%ymm1
    vmovdqu 64(%rcx),%ymm2
    vmovdqu 96(%rcx),%ymm3
    vmovdqu 128(%rcx),%ymm4
    vmovdqu 160(%rcx),%ymm5
    vmovdqu 192(%rcx),%ymm6
    vmovdqu 224(%rcx),%ymm7
    vmovdqu %ymm0,(%rdx)
    vmovdqu %ymm1,32(%rdx)
    vmovdqu %ymm2,64(%rdx)
    vmovdqu %ymm3,96(%rdx)
    vmovdqu %ymm4,128(%rdx)
    vmovdqu %ymm5,160(%rdx)
    vmovdqu %ymm6,192(%rdx)
    vmovdqu %ymm7,224(%rdx)
    addq    $256,%rcx
    addq    $256,%rdx
    addq    $256,%r9 
    cmp     %r8,%r9
    jge     retornfunc
    jmp lop1
