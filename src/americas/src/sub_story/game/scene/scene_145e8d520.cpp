#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8d520.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1466dac00::vf31()
{
    uint64_t v1, v2;
    struct s_145e8d520_34 *v3;
    struct s_145e8d520_35 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = sub_144e63d10(*(uint32_u *)v1) + 568;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
    v3 = (struct s_145e8d520_34 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v3 != NULL) {
        v4 = (struct s_145e8d520_35 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            v4->f0x2a70_16 = 256;
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
