#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d5e80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_1440d5e80(uint8_t a1, uint32_t a2)
{
    struct s_1440d5e80_32 *v1;

    if (a1 == 3) {
        if ((uint8_t)sub_144dd11b0(a2) != 0) {
            v1 = (struct s_1440d5e80_32 *)sub_144e63d10(a2);
            if (v1 != NULL) {
                if ((int8_t)v1->f0x238_8 < 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
