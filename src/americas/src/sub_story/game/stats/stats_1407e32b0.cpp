#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e32b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3330.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1407e32b0(uint32_t a1)
{
    struct s_1407e32b0_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct class_1463445a0 *v3;
    uint64_t v4;
    struct s_1407e32b0_33 *v5;
    uint8_t v6;

    v1 = (struct s_1407e32b0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct class_1463445a0 *)sub_144f3ea40(v2, 338);
    if (v3 != NULL) {
        v4 = ((struct class_1463445a0 *)(v3))->vf138();
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    }
    v5 = (struct s_1407e32b0_33 *)sub_144f3ea40(v2, 190);
    if (v5 != NULL) {
        v6 = 1;
        if ((v5->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            return v6;
        }
    }
    return 0;
}
