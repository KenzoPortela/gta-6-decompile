#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b81070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_145b81070(struct s_145b81070_0 *a1)
{
    struct s_145b81070_33 *v1;
    uint32_t v2;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v1 = (struct s_145b81070_33 *)sub_144e23bb0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            if (((uint8_t)v2 & 1) != 0) {
                return (v2 & 0x20) >> 5;
            }
        }
    }
    return 0;
}
