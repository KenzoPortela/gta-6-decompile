#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400909d0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"

void class_1465e74a0::sub_1400909d0(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    ((struct class_1465e7430 *)((struct class_1465e7430 *)this))->sub_140090a20(((struct s_140007b80_0 *)(local_38)));
    v1 = this->f0x40_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(7, v1); return;
    }
    ((fn_t)v3)(v2, 7, v1); return;
}

void class_1465e7430::sub_140090a20(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = this->f0x18_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(5, v1);
    } else {
        ((fn_t)v3)(v2, 5, v1);
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(5, v4);
    } else {
        ((fn_t)v6)(v5, 5, v4);
    }
    v7 = this->f0x28_64;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    if (v8 == 0) {
        ((fn_t)v9)(5, v7); return;
    }
    ((fn_t)v9)(v8, 5, v7); return;
}
