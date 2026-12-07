#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457778c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5650.h"
#include "americas/src/sub_story/game/renderer/renderer_14339bce0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

void sub_1457778c0(struct s_1457778c0_0 *a1)
{
    struct s_1457778c0_32 *v1;
    struct s_1457778c0_33 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14;
    float v11;
    uint32_t v12, v13, v15, v16;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[24];
    uint8_t local_c8[76];

    if (*(uint8_t *)&g_1499a6368 != 1) {
        return;
    }
    v1 = (struct s_1457778c0_32 *)a1->f0x0_64;
    v2 = (struct s_1457778c0_33 *)a1->f0x8_64;
    v3 = (struct s_144e40a00_0 *)sub_144dd11e0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144e40a00(v3, local_e8);
        v4 = *(uint128_t *)local_e8;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v7, v_fmul32x4(v8, v8)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32);
    if (!(*(float_u *)&g_1499a6370 > as_f32((uint32_t)v10))) {
        local_12c = 0;
        local_f8 = *(uint128_t *)((void *)v2 + 16);
        if ((uint8_t)sub_145362640(&local_f8, &local_12c) == 0) {
            v11 = 0.0f;
        } else {
            v11 = 1.0f - as_f32((uint32_t)sub_144e8f130(local_12c, *(uint32_u *)&g_1499a637c, *(uint32_u *)&g_1499a6380));
        }
        local_108 = u128(0x3f800000, 0x0);
        local_118 = *(uint128_t *)((void *)v2 + 32);
        local_128 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v9, v4), 0x3f800000);
        sub_1410ccec0(local_c8, &local_118, &local_128, &local_108);
        v12 = *(uint32_u *)&g_1499a62dc;
        v13 = *(uint32_u *)&g_1499a62d4;
        *(uint32_u *)local_e8 = *(uint32_u *)&g_1499a6364;
        *(ptr_u *)&local_e8[8] = v1;
        *(uint32_u *)&local_e8[16] = 2;
        *(uint32_u *)&local_e8[20] = a1->f0x10_32;
        v14 = sub_144e8f130(v2->f0x3c_32, v13, v12);
        v15 = *(uint32_u *)&g_1499a6378;
        v16 = *(uint32_u *)&g_1499a6374;
        *(uint32_u *)&local_c8[64] = v14;
        *(uint32_u *)&local_c8[68] = (uint32_t)sub_144e8f130(v10, v16, v15);
        *(float_u *)&local_c8[72] = v11;
        sub_14339bce0(local_e8);
    }
    return;
}
