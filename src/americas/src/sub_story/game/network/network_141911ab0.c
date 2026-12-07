#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911ab0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

float sub_141911ab0(uint8_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141911ab0_32 *v2;
    struct s_141911ab0_33 *v3;

    if (a1 != 3) {
        v1 = 0;
    } else {
        v2 = (struct s_141911ab0_32 *)sub_144e63d10(a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_141911ab0_33 *)v2->f0x928_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x28_32;
            }
        }
    }
    return as_f32(v1);
}
