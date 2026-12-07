#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440e320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/network/network_1419e5a00.h"
#include "americas/src/sub_story/game/scene/scene_14440e2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_14660edb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440e320_32 *v1;
    uint8_t v2;
    struct s_14440e320_33 *v3;
    struct s_14440e320_34 *v4;
    uint64_t v5;

    v1 = (struct s_14440e320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14440e320_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_14440e320_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 442);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = sub_1419e5a00(v4);
                if ((uint8_t)v5 == 0) {
                    v2 = 0;
                } else {
                    if (this->f0x14_8 != 1) {
                        return v4->f0x822_8 & 1;
                    }
                    if ((uint8_t)sub_14159c980(v4) != 0) {
                        return 0;
                    }
                    v5 = sub_1417f8820(v4);
                    if ((uint8_t)v5 != 0) {
                        return 0;
                    }
                    v2 = v4->f0x822_8 & 1;
                }
            }
        }
    }
    return v2;
}
