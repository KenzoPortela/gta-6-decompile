#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae25d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145364f10.h"
#include "americas/src/sub_story/game/audio/audio_1455881f0.h"
#include "americas/src/sub_story/game/audio/audio_145588210.h"
#include "americas/src/sub_story/game/audio/audio_145588290.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143ae6800(struct s_143ae6800_0 *a1)
{
    uint64_t v1, v4, v5, v20, v21;
    struct s_143ae6800_32 *v2;
    uint32_t v3, v11;
    uint8_t v6;
    struct s_143ae6800_33 *v7, *v8;
    uint128_t v9, v15, v16, v17, v18;
    float v10;
    struct s_143ae6800_34 *v12;
    struct s_143ae6800_35 *v13;
    struct s_143ae6800_36 *v14;
    int32_t v19;
    struct s_143ae6800_37 *v22;
    struct s_1402895d0_0 *v23;
    uint8_t local_40a8[48];
    uint128_t local_4078;
    uint8_t local_4068[64];
    uint8_t local_4028[16392];

    __chkstk();
    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1455881f0(v1) == 0) {
        return;
    }
    v2 = (struct s_143ae6800_32 *)sub_145310cd0(v1);
    if ((uint8_t)sub_14501d380(v2->f0x9c_32) == 0) {
        if ((a1->f0x96_8 & 8) != 0) {
            sub_1401de7d0(v2);
            a1->f0x96_8 = a1->f0x96_8 & 0xf7;
        }
    }
    v3 = a1->f0x64_32;
    v4 = (v3 & 0xffff7fff) + ((uint64_t)(v3 & 0x4000) << 1);
    a1->f0x64_32 = ((uint32_t)v4 & 0xffffbfff) | ((uint32_t)(uint8_t)sub_14036d3f0(v4) << 14);
    v5 = sub_145588290(a1);
    v6 = a1->f0x80_8;
    if ((uint8_t)v5 == 0) {
        v7 = (struct s_143ae6800_33 *)a1->f0x40_64;
        if (v7->f0x107_8 == 1) {
            sub_143ae25d0(v7, a1->f0x50_64);
        }
    }
    v8 = (struct s_143ae6800_33 *)a1->f0x40_64;
    if (v6 != 0) {
        a1->f0x70_16 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   v8->f0xea_16,   &v9);
        if (!(0.0f > as_f32((uint32_t)v9))) {
            v10 = as_f32((uint32_t)v9);
        } else {
            v10 = as_f32((uint32_t)v9 ^ 0x80000000);
        }
        if (!(0.005f > v10)) {
            v11 = a1->f0x70_16 + *(uint32_u *)&g_14abbef50;
            a1->f0x70_16 = v11 < 0xffff ? v11 : 0xffff;
        } else {
            a1->f0x70_16 = 0;
        }
    }
    if ((uint8_t)sub_145588210(a1->f0x8_64, v8) == 0) {
        return;
    }
    sub_145364f10(a1);
    v12 = (struct s_143ae6800_34 *)v2->f0x38_64;
    if (v12 == NULL || v12->f0x156_8 != 1) {
        return;
    }
    v13 = *(ptr_u *)&g_14a9ec940;
    if (v13->f0x50_32 == (uint32_t)v13->f0x54_8 << 2) {
        return;
    }
    sub_144fbe280(a1, local_4068);
    v14 = (struct s_143ae6800_36 *)v2->f0x20_64;
    v15 = v14->f0x20_32;
    v16 = v14->f0x24_32;
    v17 = v14->f0x28_32;
    v18 = (uint128_t)as_u32(v14->f0x2c_f32 * 4.0f);
    local_4078 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_4068[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_4068[16], v_fmuladd32x4(*(uint128_t *)local_4068, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_4068[48])));
    v19 = (uint32_t)sub_144f8d270(v13, &local_4078, v18, local_4028, 1024, 0);
    if (v19 < 1) {
        return;
    }
    v20 = (uint64_t)(uint32_t)v19 << 4;
    v21 = 0;
    do {
        v22 = (struct s_143ae6800_37 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_40a8 + v21 + 128) - 1780));
        if (v22 == NULL) goto continue_b21;
        v23 = (struct s_1402895d0_0 *)sub_144da0df0(v22->f0x9c_32);
        if (v23 != NULL) {
            sub_1402895d0(v23);
        }
    continue_b21:
        v21 = v21 + 16;
    } while (v20 != v21);
    return;
}
