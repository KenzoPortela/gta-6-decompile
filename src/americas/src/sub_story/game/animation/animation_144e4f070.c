#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4f070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e31830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/system/system_144e4f330.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_144e4f070(struct s_144e4f070_0 *a1)
{
    void *v1, *v3;
    uint8_t v2, v4;
    uint128_t v5, v6;
    uint32_t local_1c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint8_t)sub_144e4f110(v1, (void *)a1 + 64);
    a1->f0x62_8 = v2;
    if (v2 != 0) {
        a1->f0x8c_32 = *(uint32_u *)&g_14abbef40;
    }
    v3 = v1 + 156;
    a1->f0x63_8 = (uint8_t)sub_145044990(*(uint32_u *)v3);
    v4 = *(uint8_t *)(v1 + 48);
    if ((uint8_t)sub_144dd12a0(v4, *(uint32_u *)v3, &local_1c) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_1c << 4));
    }
    *(uint128_t *)((void *)a1 + 80) = v5;
    v6 = v_fmul32x4(v5, v5);
    a1->f0x64_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return;
}

int8_t sub_144e4f110(struct s_144e4f110_0 *a1, void *a2)
{
    float v1;
    uint128_t v2, v4, v5, v10, v11, v12, v13;
    void *v3;
    uint8_t v6, v9;
    struct s_144e4f110_32 *v7;
    uint32_t v8;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144e4f330(a1, &local_8c);
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, &local_78);
    v1 = as_f32(local_8c);
    v2 = local_78;
    v3 = (void *)sub_144e4f2a0(a1->f0x9c_32);
    if (v3 != NULL) {
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, &local_58);
        v4 = VCALL(v3, 66)(v3, &local_58);
        v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v2, local_58), u128(0x3f0000003f000000, 0x3f0000003f000000)), insert128(v4, as_u32(as_f32((uint32_t)v4) + v1), 0, 32), 0, 1, 2, 4);
    } else {
        v5 = v_shuffle32x4(v2, (uint128_t)as_u32(v1), 0, 1, 2, 4);
    }
    if (a2 != NULL) {
        *(uint128_t *)a2 = v5;
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
        v9 = 1;
    } else {
        v10 = (uint32_t)v5;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v13 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        v9 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, *(uint128_u *)&g_14a4a76a0, v_fmuladd32x4(v12, *(uint128_u *)&g_14a4a76b0, v_fmuladd32x4(v13, *(uint128_t *)&g_14a4a76c0, *(uint128_u *)&g_14a4a76d0))), v_fmuladd32x4(v11, *(uint128_u *)&g_14a4a76e0, v_fmuladd32x4(v12, *(uint128_u *)&g_14a4a76f0, v_fmuladd32x4(v13, *(uint128_t *)&g_14a4a7700, *(uint128_u *)&g_14a4a7710)))), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v9;
}
