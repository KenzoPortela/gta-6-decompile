#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f86ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void sub_141f86ac0(struct s_141f86ac0_0 *a1, struct s_141f86ac0_1 *a2)
{
    uint8_t v1, v4, v6, v14, v15;
    uint64_t v2;
    struct s_141f86ac0_32 *v3, *v10;
    struct s_141f86ac0_33 *v5;
    float v7;
    uint128_t v8, v9, v12;
    struct s_141f86ac0_34 *v11, *v13;
    struct s_141063c80_0 *v16;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 163) == 0) {
        return;
    }
    if (a2 == NULL) {
        a1->f0x11ce_8 = a1->f0x11ce_8 | 1;
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2->f0x9c_32, 163)   == 0) {
        a1->f0x11ce_8 = a1->f0x11ce_8 | 1;
        return;
    }
    v1 = 1;
    v2 = sub_14527f5c0(a2, 0, 0, 1);
    v3 = (struct s_141f86ac0_32 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2fd10230);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v3 = (struct s_141f86ac0_32 *)sub_140194da0(v3->f0x30_8);
        v4 = (uint8_t)(uint64_t)v3;
    }
    v5 = (struct s_141f86ac0_33 *)a1->f0x340_64;
    if (v5 != NULL) {
        v6 = a1->f0x11ce_8;
        if ((v6 & 1) == 0) {
            v1 = ((v6 & 2) >> 1) ^ (uint8_t)v2;
        }
    }
    v7 = a1->f0x1054_f32;
    if ((v4 & (uint8_t)v2) != 1) {
        if (v1 != 0) {
            v8 = 0;
        } else {
            v8 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, -7.5f, v7));
        }
    } else if (v1 == 0) {
        v8 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14abbef4c, 7.5f, v7));
    } else {
        v8 = 0x3f800000;
    }
    v9 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
    if (f32_lessgreater(v7, as_f32((uint32_t)v9)) || f32_unordered(v7, as_f32((uint32_t)v9))) {
        a1->f0x1054_32 = v9;
        v10 = (struct s_141f86ac0_32 *)sub_1453bc3d0(v5);
        if (v10 != NULL) {
            local_48 = v_shuffle32x4((uint128_t)as_u32(v7), v9, -1, 4, -1, -1);
            v11 = (struct s_141f86ac0_34 *)v10->f0x8_64;
            ((int8_t (*)(FD_ANYARGS))sub_14013e470)(v10->f0x0_64, v11->f0x0_64, v11->f0x30_32, 0x364d3bdb, 0x423f, &local_48,   &v12);
            local_58 = v_shuffle32x4(v12, (uint128_t)a1->f0x1054_32, -1, 4, -1, -1);
            v13 = (struct s_141f86ac0_34 *)v10->f0x8_64;
            sub_14013e470(v10->f0x0_64, v13->f0x0_64, v13->f0x30_32, 0x364d3bdb, 0xac92, &local_58);
            v5 = (struct s_141f86ac0_33 *)a1->f0x340_64;
        }
    }
    v14 = a1->f0x11ce_8;
    v15 = v14;
    if ((uint8_t)((v14 & 2) == 0) == (uint8_t)v2 && v5->f0x30_8 == 4) {
        v16 = (struct s_141063c80_0 *)sub_1405e5f00(v5->f0x9c_32);
        if (v16 != NULL) {
            sub_141063c80(v16, 1, 1);
            v5 = (struct s_141f86ac0_33 *)a1->f0x340_64;
            v15 = a1->f0x11ce_8;
        }
    }
    a1->f0x11ce_8 = ((uint8_t)v2 << 1) | (v5 == NULL) | (v15 & 0xfc);
    return;
}
