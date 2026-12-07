#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14038e820.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146357460__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373bea0_32 *v1;
    struct s_14373bea0_33 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_14373bea0_34 *v4;
    uint64_t v5;
    struct s_14373bea0_35 *v6;
    struct s_14373bea0_36 *v7;

    if (sub_144f01370(a2, 0, 1) == 0) {
        return 0;
    }
    v1 = (struct s_14373bea0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373bea0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return sub_142debbc0(v1);
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_14373bea0_34 *)sub_144f3ea40(v3, 368);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        if ((v4->f0x135_8 & 1) != 0) {
            return 1;
        }
        v5 = 1;
    }
    v6 = (struct s_14373bea0_35 *)sub_144f3ea40(v3, 369);
    if (v6 != NULL) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((v6->f0x1b5_8 & 1) != 0) {
            return v5;
        }
    }
    v7 = (struct s_14373bea0_36 *)sub_144f3ea40(v3, 133);
    if (v7 != NULL && (int8_t)v7->f0x9d2_8 < 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return sub_142debbc0(v1);
}
