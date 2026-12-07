#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int8_t sub_144be7780(struct s_144be7780_0 *a1, uint8_t a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f02e30(v1, 0);
        if (v2 != 0) {
            return 1;
        }
    }
    if (a2 != 0) {
        sub_144f92f10(local_28, a1);
        v3 = sub_144f93220(local_28);
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_28,   &v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
