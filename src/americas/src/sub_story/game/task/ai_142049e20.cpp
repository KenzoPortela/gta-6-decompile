#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142049e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t class_1464eccf0::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_142049e20_32 *v1;
    uint32_t v2;
    struct s_142049e20_34 *v3;
    uint64_t v4, v5;
    struct s_144f02e30_0 *v6;
    struct s_142049e20_33 *v7;
    uint8_t local_28[16];

    v1 = (struct s_142049e20_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 != 0) {
        if (v2 != 1) {
            return 0;
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), v1);
        v3 = (struct s_142049e20_34 *)sub_145042180(((struct s_140d885d0_0 *)(local_28)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)(sub_144f92f40(v3->f0xc_32, ((void *)(v3->f0x10_64)), v3->f0x1c_32)));
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
        v5 = v4;
    } else {
        v6 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_142049e20_33 *)sub_144f02e30(v6, 0);
        if (v7 == NULL) {
            return 0;
        }
        v4 = ((uint64_t)(sub_144f3a220(v7->f0xe80_32)));
        v5 = 0;
    }
    if (v4 != 0) {
        sub_144ed0120(a3, this->f0xc_32, ((void *)(v4)));
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
