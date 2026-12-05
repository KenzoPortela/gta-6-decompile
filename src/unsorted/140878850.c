#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140878850.h"
#include "unsorted/140066af0.h"

void class_1463ce850__vf23(uint64_t a1, struct s_140878850_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x228_32;
    a2->f0x228_32 = v1 - 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}
