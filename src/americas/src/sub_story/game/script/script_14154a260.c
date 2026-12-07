#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154a260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146357340__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    v1 = sub_144f01370(a2, 0, 1);
    if (v1 == 0) {
        return 0;
    }
    return sub_14154a290(*(uint32_u *)v1);
}

int8_t sub_14154a290(uint32_t a1)
{
    struct s_14154a290_32 *v1;
    struct s_14154a290_33 *v2;
    struct s_14154a290_34 *v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_14154a290_33 *)sub_144e23bb0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14154a290_34 *)sub_140b908e0(v2->f0x170_32);
        if (v3 != NULL) {
            return v3->f0x54_8 >> 7;
        }
    }
    return 0;
}
