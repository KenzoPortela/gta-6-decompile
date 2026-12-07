#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140867b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int32_t class_1464cb930::vf74(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140867b30_33 *v3;
    struct s_140867b30_34 *v4;
    struct s_140867b30_35 *v5;
    struct s_140867b30_36 *v6;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = sub_140867bd0(v1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    if ((this->f0x980_8 & 0x40) == 0) {
        return 1;
    }
    v3 = (struct s_140867b30_33 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_140867b30_34 *)sub_1452f0240(((struct class_146628a10 *)(v3->f0x650_64)));
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_140867b30_35 *)v4->f0x5f0_64;
    if (v5 != NULL) {
        v6 = (struct s_140867b30_36 *)v4->f0x10_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1413c4ae0(v5->f0x39_8, (uint8_t)v5->f0x678_32, v6->f0x9c_32) == 0) {
                return 122;
            }
            return 1;
        }
    }
    return 122;
}

int32_t sub_140867bd0(uint32_t a1)
{
    struct s_140867bd0_32 *v1;

    v1 = (struct s_140867bd0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        if ((uint8_t)sub_14308be10(((struct s_1405c9a70_37 *)(v1->f0x3f0_64)), (uint8_t)v1->f0x538_16) != 0) {
            return 341;
        }
    }
    return 1;
}
