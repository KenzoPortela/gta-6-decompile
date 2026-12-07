#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420eac30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141192410.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"

int32_t class_146606890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eac30_32 *v1;
    uint32_t v2;
    struct s_144f02e30_0 *v3;
    struct s_1420eac30_34 *v4;
    struct s_1420eac30_35 *v5;
    struct s_1420eac30_33 *v6;
    uint32_t local_28;

    v1 = (struct s_1420eac30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1420eac30_34 *)sub_144f02e30(v3, 0);
            if (v4 != NULL) {
                if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)((void *)v4)) + 32))) >= 1) {
                    v5 = (struct s_1420eac30_35 *)v4->f0x1250_64;
                    if (v5 != NULL && v5->f0x480_32 == 13) {
                        sub_141192410(((struct class_1465ad3a0 *)(v5)), &local_28);
                        if (local_28 == this->f0x14_32) {
                            return ((uint64_t)this & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(&local_28)), v1);
        v6 = (struct s_1420eac30_33 *)sub_145042180(((struct s_140d885d0_0 *)(&local_28)));
        if (v6 == NULL || v6->f0xc_32 < 2 || v6->f0x28_32 != this->f0x14_32) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(&local_28)));
    }
    return v2;
}
