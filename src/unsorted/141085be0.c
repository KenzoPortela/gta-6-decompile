#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141085be0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ea900.h"

int32_t sub_141085be0(struct s_141085be0_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v5;
    uint64_t v4, v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0xc0_32;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            v6 = sub_141085c40(v3, *(uint32_u *)(v5 + 52), *(uint32_u *)(v5 + 60));
            if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                return v6;
            }
            if ((uint64_t)v1 * 72 - 72 == v4) {
                return v6;
            }
            v4 = v4 + 72;
        }
    }
    return 0;
}

int32_t sub_141085c40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_141085c80(a1) != 0 || ((a2 > 3) & (a2 != 8)) != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40 > a3 + 2000;
    }
    return v1;
}

uint64_t sub_141085c80(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x7fa782 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 23));
}
