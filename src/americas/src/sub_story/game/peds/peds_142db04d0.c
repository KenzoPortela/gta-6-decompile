#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db04d0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"

void sub_142db04d0(struct s_142db04d0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6;

    if (a2 == NULL) {
        v1 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v1 = 0;
    } else {
        v1 = 1;
        *(uint128_t *)((void *)a1 + 3232) = *(uint128_t *)a2;
        v2 = a1->f0x10_32;
        if (((uint8_t)v2 & 2) == 0) {
            a1->f0x10_32 = v2 | 2;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 1);
                a4 = (uint32_t)a4;
            }
        }
    }
    if (a3 == NULL) {
        if (v1 == 0) {
            return;
        }
        sub_142da41e0(a1); return;
    }
    v3 = *(uint32_u *)a3;
    if (__builtin_expect(!!((int32_t)(v3 & 0x7fffffff) > 2139095039), 0)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return;
        }
        sub_142da41e0(a1); return;
    }
    a1->f0xcb0_32 = v3;
    v4 = a1->f0x10_32;
    if (((uint8_t)v4 & 4) != 0) {
        v5 = v4;
    } else {
        v6 = v4 | 4;
        a1->f0x10_32 = v6;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v5 = v6;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
            v5 = a1->f0x10_32;
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)((v5 & 8) >> 3) == (uint8_t)a4) {
        sub_142da41e0(a1); return;
    }
    a1->f0x10_32 = (v5 & 0xfffffff7) + ((uint64_t)(uint8_t)a4 << 3);
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        sub_142da41e0(a1); return;
    }
    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
    sub_142da41e0(a1); return;
}
