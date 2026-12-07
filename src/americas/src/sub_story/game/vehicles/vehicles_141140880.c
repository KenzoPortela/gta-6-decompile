#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

void sub_141140880(struct s_141140880_0 *a1, struct s_141140880_1 *a2)
{
    uint32_t v1, v2, v3;
    int32_t v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = 0;
        a1->f0x26c_32 = v2;
        return;
    }
    if (a1->f0x26c_32 != 0) {
        if ((uint8_t)sub_144e3fa30(v1) == 0) {
            if ((uint8_t)sub_144f54fe0(a2) == 0) {
                v3 = a2->f0x9c_32;
                if ((uint8_t)sub_144e71090(v3) == 0) {
                    if ((uint8_t)sub_144f68b50(v3) == 0) {
                        if ((uint8_t)sub_141140940(v3) != 0) {
                            return;
                        }
                        v2 = 0;
                        a1->f0x26c_32 = v2;
                        return;
                    }
                }
            }
        }
        sub_142dd4b50(a1->f0x26c_32);
        v2 = 0;
    } else {
        if ((uint8_t)sub_141140940(v1) == 0) {
            return;
        }
        v4 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
        v2 = (v4 > 601 ? v4 : 601) - 600;
    }
    a1->f0x26c_32 = v2;
    return;
}

int8_t sub_141140940(uint32_t a1)
{
    struct s_1454387e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1454387e0_0 *)sub_144f68b80(a1);
    if (v1 != NULL) {
        v2 = sub_1454387e0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
