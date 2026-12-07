#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412468a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

void sub_1412468a0(struct class_146656b30 *a1, struct s_1412468a0_1 *a2)
{
    uint128_t v1;
    float v2, v4, v5;
    uint64_t v3;
    bool v6;

    if (a1->f0x498_64 == 0) {
        return;
    }
    if ((uint8_t)sub_141246930(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x4dc_32, a2->f0x20_16) == 0) {
        return;
    }
    v1 = sub_14461fd20(a1, a2);
    v2 = *(float_u *)&g_14abbef4c;
    v3 = a1->f0x498_64 + 104;
    v4 = *(float_u *)v3;
    if (!(as_f32((uint32_t)v1) > v4)) {
        if (!(v4 > as_f32((uint32_t)v1))) {
            return;
        }
        v5 = f32_fma(v2, -1.5f, v4);
        v6 = !(as_f32((uint32_t)v1) > v5);
    } else {
        v5 = f32_fma(v2, 1.5f, v4);
        v6 = !(v5 > as_f32((uint32_t)v1));
    }
    *(float_u *)v3 = v5;
    if (!v6) {
        *(uint32_u *)v3 = v1;
    }
    return;
}

int32_t sub_141246930(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2;
    if ((uint8_t)sub_145226d60(a1) != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if (((uint8_t)((a3 >> 11) & 1) & (uint8_t)sub_144da28f0(a1)) == 1) {
        v2 = (v1 & 0xffffffffffffff00) | ((uint8_t)a2 >> 7);
    } else {
        v2 = 0;
    }
    return v2;
}
