#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f31010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

int32_t sub_140f31010(struct s_140f31010_0 *a1, struct s_140f31010_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_140f31010_32 *v1;
    uint64_t v2;
    struct s_140f31010_33 *v3;
    uint128_t v4, v5, v6, v7, v9, v10;
    float v8;

    if ((uint8_t)sub_140f31100(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_140f31010_32 *)sub_14526f770(a2->f0x9c_32);
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_140f31010_33 *)v1->f0x1be8_64;
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = a4;
    if ((void *)v3 == a1) {
        return v2;
    }
    if (a3 != 0 || (a1->f0x1e0_8 & 1) != 0) {
        if (v3->f0x188_f32 >= a1->f0x188_f32) {
            return 0;
        }
    } else if (v3->f0x188_f32 > a1->f0x188_f32) {
        v4 = *(uint128_t *)((void *)a2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), *(uint128_u *)((void *)v3 + 16));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v3->f0x40_f32;
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = (uint128_t)as_u32(v8 * v8);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
