#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420eea00.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465fcc90::vf4(struct s_1400704c0_1 *a2)
{
    struct class_146600350 *v1;
    struct class_146600350 *v2;

    v1 = (struct class_146600350 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e6e530(v1, a2) != 0) {
            v2 = (struct class_146600350 *)this->f0x18_64;
            if (v2 == NULL) {
                return 0;
            }
            return sub_144e6e530(v2, a2);
        }
    }
    v2 = (struct class_146600350 *)this->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    return sub_144e6e530(v2, a2);
}
