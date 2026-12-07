#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"

int32_t class_1466153b0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420e3110_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1420e3110_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1420e3110_32 *)sub_144e6ea20(a2, 1);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    if (v1->f0xc0_16 != 12 && v1->f0xc2_16 != 12) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v3 = v1->f0xa0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((v3 > 0xfffbffff) | !((v3 >> 16) & 1)) == 0) {
        v4 = (struct s_1420e3110_33 *)sub_144f57850(v3);
        if (v4 != NULL) {
            sub_144d9d8d0((uint16_t)(v3 >> 16), &local_7c);
            ((void (*)(FD_ANYARGS))sub_1451a2770)(v4->f0x134_32, v4->f0x138_64, local_68, local_7c,   &v5);
            sub_145241d20(local_68, &local_78);
            v6 = *(uint128_t *)((void *)v1 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, local_78), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v5 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
}
