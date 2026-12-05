#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074f6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14014ede0.h"

int32_t sub_14074f6d0(uint32_t a1)
{
    uint32_t v1;
    struct s_14074f6d0_32 *v2;
    uint64_t v3;
    struct s_14074f6d0_33 *v4;

    if ((~a1 & 0x7ffe) == 0) {
        return 0;
    }
    v1 = (a1 >> 1) & 0x3fff;
    if (((uint8_t)a1 & 1) != 0) {
        v2 = *(ptr_u *)&g_1498e6408;
    } else {
        v2 = *(ptr_u *)&g_1498e6400;
    }
    if ((((uint32_t)1 << ((uint8_t)(a1 >> 1) & 7)) & *(uint8_t *)(v2->f0x28_64 + (v1 >> 3))) == 0) {
        return 0;
    }
    v3 = v1 * v2->f0x8_32 + v2->f0x0_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)(v3 + 32);
        if (v4 != NULL && v4->f0x30_8 == 1) {
            return sub_14074f750(v4, a1);
        }
    }
    return 0;
}

int32_t sub_14074f750(struct s_14074f750_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    struct s_14074f750_32 *v5;

    if (__builtin_expect(!!((~a2 & 0x7ffe) == 0), 0)) {
        if (a1->f0x80_64 == 0) {
            v1 = 104;
            return *(uint32_u *)(*(uint64_u *)((void *)a1 + v1) + ((uint64_t)(a2 >> 16) << 2));
        }
        v2 = 0;
    } else {
        v3 = a1->f0x80_64;
        v4 = (a2 >> 1) & 0x3fff;
        if (((uint8_t)a2 & 1) != 0) {
            v5 = *(ptr_u *)&g_1498e6408;
        } else {
            v5 = *(ptr_u *)&g_1498e6400;
        }
        v2 = (((uint32_t)1 << ((uint8_t)(a2 >> 1) & 7)) & *(uint8_t *)(v5->f0x28_64 + (v4 >> 3))) != 0 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0;
        if (__builtin_expect(!!(v2 == v3), 1)) {
            v1 = 104;
            return *(uint32_u *)(*(uint64_u *)((void *)a1 + v1) + ((uint64_t)(a2 >> 16) << 2));
        }
    }
    if (__builtin_expect(!!(v2 != a1->f0x88_64), 0)) {
        return 0;
    }
    v1 = 168;
    return *(uint32_u *)(*(uint64_u *)((void *)a1 + v1) + ((uint64_t)(a2 >> 16) << 2));
}
