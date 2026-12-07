#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1465d3020__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144325c60_32 *v1;
    struct s_142dae610_0 *v2;
    struct s_142c4f920_1 *v3;

    v1 = (struct s_144325c60_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144325ce0(v1) != 0) {
        v2 = (struct s_142dae610_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142c4f920_1 *)sub_142dae610(v2);
            if (v3 != NULL) {
                if (sub_142c4f920(*(uint64_u *)&g_149dc62c0, v3, 0x50989b05, v1) != 0) {
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}
