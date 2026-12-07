#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"

int8_t sub_1402edfa0(uint64_t a1, uint32_t a2)
{
    struct s_1402edfa0_32 *v1;
    uint64_t v2, v4;
    struct s_144fe0ba0_0 *v3;

    v1 = (struct s_1402edfa0_32 *)sub_144eb3750(a2);
    v2 = a1 & 0xfffffffffffffff0;
    if (((v1 == NULL) | (v2 == 0)) == 0) {
        v3 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144fe0ba0(v3, *(uint32_u *)(v2 + 156));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
