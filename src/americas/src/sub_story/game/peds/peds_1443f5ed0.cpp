#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f5ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1443f5e60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_14661a0b0::vf4(struct s_1443f5ed0_1 *a2)
{
    struct s_1443f5ed0_32 *v1;
    struct s_1443f5ed0_33 *v2;
    struct s_1443f5ed0_35 *v3, *v7, *v9;
    struct s_1443f5ed0_34 *v4;
    uint32_t v5, v12;
    uint16_t v6;
    uint64_t v8, v10;
    void *v11;
    struct s_1443f5ed0_36 *v13;
    struct s_1443f5ed0_37 *v14;

    v1 = (struct s_1443f5ed0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f5ed0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x15_8 != 1) {
        v3 = NULL;
    } else {
        v4 = (struct s_1443f5ed0_34 *)a2->f0xe0_64;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x10_32;
            if (v5 == 0) {
                v3 = NULL;
            } else {
                v6 = *(uint16_u *)&g_14ab72ec0;
                if (v6 == 0) {
                    v3 = NULL;
                } else {
                    v7 = ((struct s_1443f5ed0_35 *)(*(ptr_u *)&g_14ab72eb8));
                    v8 = v6;
                    v9 = v7;
                    do {
                        v10 = v8 >> 1;
                        v11 = ((char *)((void *)v9)) + (v10 << 4);
                        v3 = ((struct s_1443f5ed0_35 *)(((char *)(v11)) + 16));
                        v12 = *(uint32_u *)v11;
                        v8 = v12 >= v5 ? v10 : ~v10 + v8;
                        v9 = v12 < v5 ? v3 : v9;
                    } while ((int64_t)v8 > 0);
                    if ((uint64_t)v9 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v9->f0x0_32 == v5) {
                        v13 = (struct s_1443f5ed0_36 *)v9->f0x8_64;
                        if (v13 != NULL) {
                            v3 = (struct s_1443f5ed0_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                            if ((v13->f0x3f_8 & 0x10) != 0) {
                                return (uint64_t)v3;
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0x14_8 == 1) {
        v14 = (struct s_1443f5ed0_37 *)sub_145440e00(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
        if (v14 != NULL) {
            if ((v14->f0x3f_8 & 0x10) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
