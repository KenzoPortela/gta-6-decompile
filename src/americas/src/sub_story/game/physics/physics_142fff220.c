#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_142fff220(struct s_142fff220_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return v1;
    }
    if ((uint8_t)sub_144fa4c80(a1, 21) == 0) {
        if (a1->f0x30_8 != 3) {
            return v1;
        }
        if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
            return v1;
        }
    }
    return 0;
}
