#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420eafd0.h"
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

int8_t class_146606710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eafd0_32 *v1;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_144f02e30_0 *v4;
    struct s_1420eafd0_33 *v5;
    struct s_1420eafd0_34 *v7;
    uint8_t local_28[16];

    v1 = (struct s_1420eafd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (((v3 != 0) & (((uint8_t)v3 & 1) == 0)) != 0) {
        if (((uint8_t)v3 & 2) == 0) {
            return 0;
        }
    } else {
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1420eafd0_33 *)sub_144f02e30(v4, 0);
            if (v5 != NULL) {
                v6 = ((uint64_t)(sub_144f3a220(v5->f0xe80_32)));
                if (v6 == v2) {
                    return 1;
                }
            }
        }
        if ((((uint8_t)v3 & 2) == 0) ^ (v3 == 0)) {
            return 0;
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), v1);
    v7 = (struct s_1420eafd0_34 *)sub_145042180(((struct s_140d885d0_0 *)(local_28)));
    if (v7 != NULL) {
        if (((uint64_t)(sub_144f92f40(v7->f0xc_32, ((void *)(v7->f0x10_64)), v7->f0x1c_32))) == v2) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
            return 1;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return 0;
}
