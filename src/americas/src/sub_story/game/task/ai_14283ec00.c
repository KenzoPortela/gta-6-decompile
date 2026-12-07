#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ec00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"

int8_t sub_14283ec00(uint32_t a1)
{
    uint64_t v1;

    if ((*(uint8_t *)(sub_144e63d10(a1) + 564) & 0x10) == 0) {
        if ((uint8_t)sub_144e23920(a1) == 0) {
            v1 = sub_144f68b50(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
