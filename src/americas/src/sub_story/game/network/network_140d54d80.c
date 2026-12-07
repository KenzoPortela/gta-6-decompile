#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d54d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/network/network_140d54f30.h"
#include "americas/src/sub_story/game/network/network_14195a9f0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"

void sub_140d54d80(struct class_1465b6020 *a1)
{
    struct s_140d54d80_32 *v1;
    struct s_140d54d80_33 *v2;
    uint128_t v3, v9, v11, v12, v15;
    float v4, v5, v6, v7, v8, v14;
    void *v10;
    struct s_140738240_0 *v13;

    v1 = (struct s_140d54d80_32 *)a1->f0x270_64;
    if ((uint8_t)sub_140313300(v1->f0x1d8_32) == 0) {
        if ((uint8_t)sub_140d54f30(v1->f0x1d8_32) == 0) {
            return;
        }
    }
    v2 = (struct s_140d54d80_33 *)sub_14520d610();
    if (v2 == NULL) {
        v3 = 0;
        sub_142910f30(v1->f0x1d8_32, 1, v3, 15); return;
    }
    if ((uint8_t)sub_140132810(v2->f0x9c_32) == 0) {
        v3 = 0;
        sub_142910f30(v1->f0x1d8_32, 1, v3, 15); return;
    }
    if (a1->f0x908_64 == 0) {
        v3 = 0;
        sub_142910f30(v1->f0x1d8_32, 1, v3, 15); return;
    }
    v4 = v1->f0x1f8_f32;
    v5 = v1->f0x1fc_f32;
    v6 = a1->f0x278_f32;
    v7 = v5 - v4;
    if (v7 >= 1e-6f) {
        v8 = (v6 - v4) / v7;
        v9 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) * 0.8f), 0, 32);
    } else {
        v9 = (uint128_t)(uint32_t)-(int32_t)(v5 <= v6) & 0x3f4ccccd;
    }
    v10 = (void *)v1 + ((uint64_t)((uint32_t)a1->f0x27c_8 ^ 1) << 3);
    ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a1 + 2280, v9, *(uint32_u *)(v10 + 480), *(uint32_u *)(v10 + 484), 0,   &v11);
    v12 = sub_14195a9f0(insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f), 0, 32));
    v13 = (struct s_140738240_0 *)a1->f0x908_64;
    if (v1->f0x200_8 != 0) {
        v14 = f32_fma(as_f32((uint32_t)v12), v1->f0x1f0_f32, 1.0f + v1->f0x1f4_f32);
    } else {
        v14 = 1.0f;
    }
    v15 = sub_140738240(v13, 1.0f);
    v3 = insert128(v15, as_u32(f32_fma(-v14, as_f32((uint32_t)v15), -as_f32((uint32_t)v11)) + 1.0f), 0, 32);
    sub_142910f30(v1->f0x1d8_32, 1, v3, 15); return;
}
