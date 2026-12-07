#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458a6af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_1458a6af0(struct class_146523ca0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140482910(a1->f0x10_64, 1) != 0) {
        v1 = 2;
    } else {
        v2 = sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 564;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
        v1 = 0;
    }
    return v1;
}
