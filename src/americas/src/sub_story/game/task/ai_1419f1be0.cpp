#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f1be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int32_t class_1463559c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1419f1be0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1419f1be0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            return sub_1419f1c30(((struct s_1402112f0_0 *)(v2 + 16)), this->f0x10_32, this->f0x14_32);
        }
    }
    return 0;
}

int32_t sub_1419f1c30(struct s_1419f1c30_0 *a1, uint128_t a2, uint128_t a3)
{
    return sub_1419f1c60(a1, sub_145255c10(*(uint16_u *)(a1->f0x58_64 + 248), a2, a3));
}

int32_t sub_1419f1c60(struct s_144f01450_0 *a1, float a2)
{
    struct s_1419f1c60_32 *v1;
    struct s_1419f1c60_33 *v2;
    struct s_1419f1c60_34 *v3;

    v1 = (struct s_1419f1c60_32 *)sub_14060bdf0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1419f1c60_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1419f1c60_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 398);
        if (v3 != NULL) {
            return (uint32_t)!(a2 > v3->f0xd8_f32);
        }
    }
    return 0;
}
