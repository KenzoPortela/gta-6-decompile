#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142db6770.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1409b1440.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/task/ai_141abe650.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/network/network_145894a90.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a49e30.h"

void sub_142db6770(struct s_142db6770_0 *a1)
{
    uint64_t v1, v7, v8;
    struct s_142db6770_32 *v2;
    uint32_t v3, v4, v5, v9;
    uint8_t v6;
    struct s_142db6770_33 *v10;
    uint128_t local_1f8;
    uint8_t local_1e4[9];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[336];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_142db6770_32 *)sub_145894a90(a1);
    sub_145a49e30(((struct s_1412cc170_34 *)(local_1e4)), ((struct s_140001440_32 *)(v1)));
    v3 = *(uint32_u *)&local_1e4[4];
    v4 = a1->f0x5f28_32;
    v5 = v3 - v4;
    if (v3 <= v4) {
        return;
    }
    local_1c8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_1c8, &local_1d8);
    if (v2 == NULL) {
        if (*(uint8_t *)&local_1e4[8] != 1) {
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_144e238f0(*(uint32_u *)(v1 + 156));
        }
        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1b8))->ctor_2();
        v7 = a1->f0x8_64;
        local_1f8 = 0;
        sub_145750f80(((struct class_1463b7340 *)(local_1b8)), 0xaf074f6d, ((struct s_1400016d0_33 *)(v7 & 0xfffffffffffffff0)), 0, __unset(stack_28), __unset(stack_30));
        *(uint128_t *)&local_1b8[320] = local_1d8;
        v8 = *(uint64_u *)&local_1b8[224];
        *(uint64_u *)&local_1b8[224] = v6 == 0 ? (v8 & 0xfffffffffbffffbf) | 0x4000000 : v8 | 0x4000040;
        sub_141dd72b0(((struct class_1463b7340 *)(local_1b8)), 0);
        v2 = (struct s_142db6770_32 *)sub_145894a90(a1);
        if (v2 == NULL) {
            return;
        }
    }
    v2->f0x158_16 = v2->f0x158_16 + (uint16_t)v5;
    v2->f0xe0_8 = v2->f0xe0_8 | 4;
    sub_141abe650(a1, v3);
    v9 = *(uint32_u *)sub_140081740(a1, 0x11ca4541);
    v10 = (struct s_142db6770_33 *)sub_140e4f370(v9, 0);
    if (v10 != NULL) {
        if (((uint64_t)(sub_1451ad2b0(v10->f0x2a78_32))) == v1) {
            v2->f0xe0_8 = v2->f0xe0_8 | 2;
            sub_14595d3a0(v10, v5 + v10->f0xb1f0_32);
        }
    }
    sub_1409b1440(a1, 0);
    return;
}
