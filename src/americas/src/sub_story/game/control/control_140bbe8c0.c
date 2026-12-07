#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbe8c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140bbe2c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

void sub_140bbe8c0(struct s_140bbe8c0_0 *a1, uint32_t a2, struct s_140bbe8c0_2 *a3, void *a4)
{
    struct s_140bbe8c0_32 *v1;
    struct s_140bbe8c0_33 *v2;
    uint128_t v3, v12, v13, v20;
    uint32_t v4;
    uint64_t v5, v8, v9, v15, v16, v17;
    float v6, v10, v11, v14, v18, v19;
    struct s_140066b50_0 *v7;
    uint128_t local_48;

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        return;
    }
    v1 = (struct s_140bbe8c0_32 *)sub_145056860(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140bbe8c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = sub_1424e5ad0((void *)v1 + 16);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v1->f0x8c_f32 * v2->f0x9c_f32,   &v3);
    }
    v4 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        v6 = 0.35f;
    } else {
        v7 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
        if ((uint8_t)sub_140066b50(v7, 0xe780befa) != 0) {
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            *(float_u *)a4 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 1.2207404e-6f, -0.02f);
            return;
        }
        if ((uint8_t)sub_140066b50(v7, 0x2456c4e8) != 0) {
            v6 = 0.15f;
        } else {
            v6 = 0.35f;
        }
    }
    v10 = v6 * as_f32((uint32_t)v3);
    v11 = v10 * v10;
    sub_144e40a00(sub_1450bb780(a3->f0x9c_32), &local_48);
    v12 = local_48;
    v13 = v_fmul32x4(v12, v12);
    if (v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return;
    }
    v14 = a1->f0x48_f32;
    if (0.0f >= v14) {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        a1->f0x40_f32 = (float)(int32_t)((uint32_t)v16 & 0x7fff) * 6.103702e-8f;
        *(uint64_u *)&g_146df5b88 = v17;
        v18 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 9.9185156e-5f, 0.875f);
        a1->f0x44_f32 = v18;
    } else {
        v18 = a1->f0x44_f32;
    }
    v19 = v14 + *(float_u *)&g_14abbef4c;
    a1->f0x48_f32 = v19;
    if (v19 >= 1.0f / v18) {
        a1->f0x48_32 = 0;
    } else {
        v20 = sinf(v19 * 6.2831855f * v18);
        *(float_u *)a4 = as_f32((uint32_t)v20) * a1->f0x40_f32;
    }
    return;
}
