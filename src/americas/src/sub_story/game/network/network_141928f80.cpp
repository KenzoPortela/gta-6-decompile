#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141928f80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/peds/peds_1434e5410.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void class_146412c90::vf33(uint64_t a2, struct s_141928fc0_1 *a3)
{
    if (a3 != NULL) {
        if ((uint8_t)sub_141928fc0(((struct class_1462e6510 *)(this->f0x10_64)), a3) != 0) {
            sub_1434e5410(this);
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    return;
}

int32_t sub_141928fc0(struct s_141928fc0_0 *a1, struct s_141928fc0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;

    if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141365d70(a1) != 0) {
        return 0;
    }
    v1 = VCALL(a2, 23)(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2->f0x10_32 != 32) {
        return 0;
    }
    if (sub_144db7b80(a1->f0x9c_32) == 0) {
        return v2;
    }
    v3 = a2->f0xe8_8;
    v4 = a2->f0xb3_8;
    if ((((v3 & 4) >> 2) & v4) == 0 && (((v3 & 0x10) >> 4) & v4) == 0) {
        return v2;
    }
    return 0;
}
