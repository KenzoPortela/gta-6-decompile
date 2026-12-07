#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_141196cb0.h"

int32_t sub_144f56730(struct s_144f56730_0 *a1)
{
    if (a1->f0x895_8 != 1) {
        return 0;
    }
    return sub_144f56750((void *)a1 + 1928);
}

int8_t sub_144f56750(struct s_144f56750_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0xf8_32;
    v2 = 1;
    if (v1 == 4) {
        if ((int8_t)a1->f0x110_8 <= -1) {
            return v2;
        }
    } else if (v1 - 1 < 3) {
        return v2;
    }
    return a1->f0x90_64 != 0;
}
