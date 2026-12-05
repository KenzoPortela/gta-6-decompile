#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dc2f0.h"

void *sub_1403dc2f0(void *a1, uint64_t a2)
{
    uint64_t rax;

    if (__builtin_expect(!!((uint16_t)a2 != 0xfffe), 0)) {
        return VCALL(a1, 129)(a1, a2);
    }
    return (void *)((rax & 0xffffffffffff0000) | 0xfffe);
}
