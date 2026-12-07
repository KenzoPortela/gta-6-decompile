#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f58d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"

void sub_1454f58d0(struct s_1454f58d0_0 *a1, struct s_1454f58d0_1 *a2, struct s_1454f58d0_2 *a3)
{
    int32_t v1, v2;
    uint128_t v3, v7, v8, v9, v12, v13, v14;
    void *v4, *v5, *v6, *v10, *v11;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        v2 = v1 + 1;
        if (v2 > 10) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0: case 10:
            *(uint64_u *)a2 = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)a2 + 8) = 0xff7fffffff7fffff;
            v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            *(uint128_t *)a3 = v3;
            return;
        case 1: case 7:
            v4 = (void *)a1 + 16;
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v4);
            v3 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)v4);
            *(uint128_t *)a3 = v3;
            return;
        case 2:
            v5 = (void *)a1 + 16;
            *(uint128_t *)a2 = v_fmin_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v5);
            v3 = v_fmax_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v5);
            *(uint128_t *)a3 = v3;
            return;
        case 3:
            v6 = (void *)a1 + 16;
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v6);
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)v6);
            a2->f0x4_32 = 0xff7fffff;
            a3->f0x4_32 = 0x7f7fffff;
            return;
        case 4:
            v7 = *(uint128_t *)a1;
            v8 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32), v7);
            *(uint128_t *)a2 = v_fsub32x4(v_fmin_x86_32x4(v7, v8), *(uint128_u *)((void *)a1 + 48));
            v9 = v_fmax_x86_32x4(*(uint128_t *)a1, v8);
            v3 = v_fadd32x4(v9, *(uint128_u *)((void *)a1 + 48));
            *(uint128_t *)a3 = v3;
            return;
        case 5:
            return;
        case 6:
            *(uint128_t *)a3 = *(uint128_t *)a1;
            *(uint128_t *)a2 = *(uint128_t *)a1;
            return;
        case 8:
            v10 = (void *)a1 + 16;
            v11 = (void *)a1 + 32;
            *(uint128_t *)a2 = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v10), *(uint128_u *)v11);
            v3 = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)a1, *(uint128_u *)v10), *(uint128_u *)v11);
            *(uint128_t *)a3 = v3;
            return;
        case 9:
            v9 = v_fadd32x4(v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            break;
        default:
            __unreachable();
        }
    } else {
        v12 = a1->f0x48_32;
        v13 = a1->f0x44_32;
        v14 = a1->f0x40_32;
        v9 = v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    }
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v9);
    v3 = v_fadd32x4(v9, *(uint128_u *)((void *)a1 + 48));
    *(uint128_t *)a3 = v3;
    return;
}
