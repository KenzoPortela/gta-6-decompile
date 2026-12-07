#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4bf0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_1456e4bf0(uint32_t a1)
{
    struct s_1456e4bf0_32 *v1;
    struct s_1456e4bf0_33 *v2;
    struct s_1456e4bf0_34 *v3;
    struct s_1456e4bf0_35 *v4;
    uint8_t v5;

    v1 = (struct s_1456e4bf0_32 *)sub_1450ed6c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1456e4bf0_33 *)sub_144f51620(v1->f0x8_64, v1->f0x10_64);
        if (v2->f0x30_8 == 2) {
            return 1;
        }
    }
    v3 = (struct s_1456e4bf0_34 *)sub_144e63d10(a1);
    if (v3 != NULL) {
        v4 = (struct s_1456e4bf0_35 *)sub_1450021b0(v3->f0x688_64);
        if (v4 != NULL) {
            v5 = 1;
            if (v4->f0x30_8 == 2) {
                return v5;
            }
        }
    }
    return 0;
}
