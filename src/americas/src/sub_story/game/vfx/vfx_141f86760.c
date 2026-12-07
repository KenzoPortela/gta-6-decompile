#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int8_t sub_141f86760(struct s_141f86760_0 *a1)
{
    uint32_t v1;
    struct s_144edb730_0 *v2;

    if ((uint8_t)sub_14534c8f0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145451d40(v1, 34) == 0) {
        v2 = (struct s_144edb730_0 *)sub_144fa1860(v1);
        if (v2 != NULL) {
            v2 = (struct s_144edb730_0 *)sub_144edb730(v2, 11);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
