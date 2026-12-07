#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f61f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"
#include "americas/src/sub_story/game/task/ai_144b14590.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int8_t sub_1457f61f0(struct s_1457f61f0_0 *a1, void *a2)
{
    struct s_1457f61f0_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v4;
    uint64_t v13;
    uint8_t v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1457f61f0_32 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x18_32 == 0) {
        local_78 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_78, &local_68);
        v2 = *(uint128_t *)((void *)a1 + 80);
        v3 = local_68;
        v4 = *(uint32_u *)(a1->f0x20_64 + 612);
        local_88 = v3;
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v8, v8);
        ((void (*)(FD_ANYARGS))sub_140b483d0)(v4, &local_88, __noarg, v9,   &v10);
        v11 = (uint128_t)as_u32(*(float_u *)&g_14a94bb94 + *(float_u *)&g_14a94bb90);
        v12 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v9, v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3);
        *(uint128_t *)a2 = v12;
        local_98 = v12;
        v13 = sub_1457f6320(&local_98);
        v14 = (as_f32((uint32_t)v10) >= as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))) & (uint8_t)v13;
    } else {
        v14 = 0;
    }
    return v14;
}

int8_t sub_1457f6320(void *a1)
{
    float v1, v2;
    uint128_t v3, v4, v5;

    v1 = 1.0f / *(float_u *)&g_14a94bb8c;
    v2 = v1 * *(float_u *)&g_14a94bb90;
    v3 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), *(uint128_u *)a1);
    v4 = v_fadd32x4(v_fsub32x4(v3, v_fround_rdn32x4(v3)), u128(0xbf000000bf000000, 0xbf000000bf000000));
    v5 = v_fmul32x4(v4, v4);
    return v2 * v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}
