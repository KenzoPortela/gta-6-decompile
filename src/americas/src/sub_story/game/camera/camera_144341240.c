#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144341240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t sub_144341240(struct s_144341240_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v6;
    struct s_140066b50_0 *v3;
    struct s_144341240_32 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140626f60(v1) == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    v4 = (uint32_t)sub_1402648b0(v3, (uint8_t)sub_143ade8b0(v3) == 0 ? (uint64_t)0xbbe1b626 : 0xf6e740bf);
    if (v4 == -1) {
        return 0;
    }
    v5 = (struct s_144341240_32 *)sub_144eda820(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0x10_32 >> 6) & 1;
    }
    return (v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 != (v4 == 0));
}
