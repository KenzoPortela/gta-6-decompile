#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e4d730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145e4d6b0.h"

int8_t class_14660b150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4d730_32 *v1;
    uint32_t v2;
    struct s_144f02e30_0 *v3;
    struct s_145e4d730_34 *v4;
    uint64_t v5;
    struct s_145e4d730_33 *v6;
    uint8_t local_20[16];

    v1 = (struct s_145e4d730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_32;
    if (((v2 != 0) & (((uint8_t)v2 & 1) == 0)) != 0) {
        if (((uint8_t)v2 & 2) == 0) {
            return 0;
        }
    } else {
        v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_145e4d730_34 *)sub_144f02e30(v3, 0);
            if (v4 != NULL) {
                v5 = ((uint64_t)(sub_144f3a220(v4->f0xe80_32)));
                if (v5 == (uint64_t)v1) {
                    return 1;
                }
            }
        }
        if ((((uint8_t)v2 & 2) == 0) ^ (v2 == 0)) {
            return 0;
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), v1);
    v6 = (struct s_145e4d730_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_20)));
    if (v6 != NULL) {
        if (((uint64_t)(sub_144f92f40(v6->f0xc_32, ((void *)(v6->f0x10_64)), v6->f0x1c_32))) == (uint64_t)v1) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
            return 1;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    return 0;
}
