#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb85e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

void sub_143eb85e0(struct s_143eb85e0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143eb85e0_32 *v3;
    struct s_143eb85e0_33 *v4;
    struct s_143eb85e0_34 *v5;
    uint8_t v6;
    uint32_t v7;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143eb85e0_32 *)sub_1407ba630(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143eb85e0_33 *)sub_144e29d40(v3->f0x9c_32);
    v5 = (struct s_143eb85e0_34 *)v4->f0x50_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0xc8_64 != 0;
    }
    if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
        v7 = v3->f0xa0_32;
        if ((v6 & (uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16)) == 1 && v4->f0x58_32 != 0) {
            sub_140337310(v3, 1, 0, 0, 0, 0);
            local_38 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_38, &local_28);
            sub_14509eac0(v4, &local_28);
            *(uint128_t *)((void *)v4 + 32) = local_28;
            sub_14128ac60(v3, 1, 0); return;
        }
    }
    return;
}
