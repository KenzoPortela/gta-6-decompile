#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141159480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_141159590.h"
#include "americas/src/sub_story/game/network/network_14255a980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1452dd770.h"

void sub_141159480(void *a1, struct s_141159480_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;
    struct s_141159480_32 *v5;
    struct s_141159480_33 *v6;
    uint128_t v7, v9;
    struct s_141159480_34 *v8;

    *(uint128_t *)a1 = *(uint128_t *)&g_149fef1d0;
    v1 = a2->f0x9c_32;
    v2 = sub_144e238f0(v1);
    v3 = sub_1452dd770(v1);
    v4 = (uint8_t)v2 != 0;
    if (!v4 && (uint8_t)v3 != 0) {
        *(uint64_u *)a1 = 0x4060000040600000;
        *(uint64_u *)(a1 + 8) = 0x4060000040600000;
    }
    v5 = (struct s_141159480_32 *)sub_144d9f7c0(v1);
    if (v5 != NULL) {
        v6 = (struct s_141159480_33 *)v5->f0x1e68_64;
        if (v6 != NULL && *(uint32_u *)&g_14abbef40 < v6->f0x8_32) {
            v7 = v6->f0x4_32;
            *(uint128_t *)a1 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        }
    }
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v8 = (struct s_141159480_34 *)sub_14504fd10(a2);
        if (v8 != NULL) {
            if ((uint8_t)sub_141159590(v8->f0x5b8_32, v8->f0x5d9_8) != 0) {
                v9 = (uint128_t)as_u32(as_f32((uint32_t)sub_14255a980(a2, 1.0f)) * 0.6f);
                *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a1);
            }
        }
    }
    if (v4) {
        if ((uint8_t)sub_144fa2320(a2) != 0) {
            *(uint128_t *)a1 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)a1);
        }
    }
    return;
}
