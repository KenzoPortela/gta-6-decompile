#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be1190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_144be1190(struct s_144be1190_0 *a1, uint8_t a2)
{
    struct s_144be1190_32 *v1;
    uint32_t v2, v3, v5;
    bool v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be1190_32 *)sub_144e63d10(a1->f0x9c_32);
    v2 = v1->f0x234_32;
    v3 = (v1->f0x220_32 & 0x1000) | (v2 & 0x10000000);
    v4 = v3 != 0;
    if (a2 == 0) {
        if (v4) {
            return;
        }
        v5 = v2 | 0x10000000;
    } else {
        if (v3 == 0) {
            return;
        }
        v5 = v2 & 0xefffffff;
    }
    v1->f0x234_32 = v5;
    return;
}
