#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd8e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1403e34d0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int32_t sub_141fd8e40(struct s_141fd8e40_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145226d60(v1) == 0) {
        if ((uint8_t)sub_1406e5e60(a2, a3, a1, 0, 0) == 0) {
            return 0;
        }
        v2 = sub_144fdf400(a1->f0x9c_32);
        if (v2 != 0) {
            v3 = (uint32_t)sub_1403e34d0(v2 + 0x6860, 10) != 0x48d08191;
            return v3;
        }
    }
    return 0;
}
