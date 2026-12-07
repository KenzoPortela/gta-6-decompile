#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444114b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_142d29260.h"
#include "americas/src/sub_story/game/task/ai_144411440.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int8_t class_14660ddf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444114b0_32 *v1;
    struct s_1444114b0_33 *v2;
    struct s_1444114b0_34 *v3;
    struct s_1444114b0_35 *v4;
    uint64_t v5, v7;
    struct s_14501bf10_0 *v6;

    v1 = (struct s_1444114b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444114b0_33 *)sub_142d29260(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444114b0_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1444114b0_35 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v5 = sub_144eb3780(v4->f0x9c_32);
    if (v5 != 0) {
        if ((uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v5 + 64)), v1) != -1) {
            v6 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
            if (v6 != NULL) {
                v7 = sub_14501bf10(v6);
                if ((uint8_t)v7 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
