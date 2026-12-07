#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa1200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_14621da60__vf112(uint64_t a1, struct s_141fa1200_1 *a2)
{
    uint32_t v1, v3, v7;
    struct s_141fa1200_32 *v2;
    struct s_141fa1200_33 *v4;
    struct s_141fa1200_34 *v5;
    struct s_141fa1200_35 *v6;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141fa1200_32 *)sub_144f013e0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144f01450(v2) == 0) {
        return 0;
    }
    v3 = v2->f0x540_32;
    if (v3 != 165 && v3 - 259 >= 3) {
        return 0;
    }
    v4 = (struct s_141fa1200_33 *)sub_144da10f0(v1);
    if (v4 != NULL) {
        v5 = (struct s_141fa1200_34 *)sub_144f3ea40(v4->f0x650_64, 358);
        if (v5 != NULL) {
            v6 = (struct s_141fa1200_35 *)v5->f0x118_64;
            if (v6 != NULL) {
                v7 = (v6->f0xd0_32 << 21) + 0xce400000;
                return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xff600000) == 0);
            }
        }
    }
    return 0;
}
