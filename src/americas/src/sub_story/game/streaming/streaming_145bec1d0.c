#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141556be0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"

void sub_145bec1d0(struct s_145bec1d0_0 *a1)
{
    struct s_145bec1d0_32 *v1;
    void *v2;
    struct s_145bec230_0 *v3;

    v1 = (struct s_145bec1d0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145bec230_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
            if (v3 != NULL) {
                sub_145bec230(v3); return;
            }
        }
    }
    return;
}

void sub_145bec230(struct s_145bec230_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_145bec230_32 *v3;
    uint64_t v4;
    uint128_t local_3f8;
    uint8_t local_3e0[24];
    uint8_t local_3c8[752];
    uint8_t local_4e[30];

    sub_141556be0(a1);
    v1 = (void *)a1 + 264;
    if (sub_144da31b0(v1) == 0) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 4;
        sub_1452b3020(local_3c8, 0x4e488da2);
        v2 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 162)   + 156);
        sub_145225c60(sub_144fa1020(v2), &local_3f8, 0);
        *(uint128_t *)local_3c8 = local_3f8;
        v3 = (struct s_145bec230_32 *)a1->f0x40_64;
        v4 = VCALL(v3, 20)(v3, 0, 0);
        *(uint64_u *)&local_3c8[744] = v4;
        if (v4 == 0) {
            *(uint8_t *)&local_4e[22] = 0;
        }
        *(uint8_t *)&local_4e[29] = (*(uint8_t *)&local_4e[29] & 0x3f) | 0x40;
        sub_145752000(local_3e0, 0x11832efd, 0x4ce2cc51);
        sub_1412b1fd0(a1, local_3e0, v1, local_3c8, 0);
        sub_144de1380(local_4e);
    }
    return;
}
