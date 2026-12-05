#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140324ec0.h"
#include "unsorted/144fc59d0.h"
#include "unsorted/1451e7c90.h"

void class_146622f10::vf11()
{
    sub_140324ed0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56))); return;
}

void sub_140324ed0(struct s_140324ed0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        sub_1451e7ff0(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    if (v1 == 2) {
        sub_144fc59d0(a1); return;
    }
    return;
}
