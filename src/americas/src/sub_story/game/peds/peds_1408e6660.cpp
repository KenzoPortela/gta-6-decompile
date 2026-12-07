#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_1408e6660(struct class_146523ca0 *a1)
{
    struct s_1408e6660_32 *v1;
    struct s_1408e6660_33 *v2;
    uint128_t v3;
    struct s_1408e6660_34 *v4;
    uint8_t v5;
    struct s_1408e6660_35 *v6;
    void *v7, *v13;
    uint64_t v8;
    struct s_1408e6660_36 *v9;
    float v10, v14;
    struct s_1408e6660_37 *v11;
    uint32_t v12;
    struct s_1408e6660_38 *v15;
    uint8_t local_d8[92];

    v1 = (struct s_1408e6660_32 *)a1->f0x498_64;
    v2 = (struct s_1408e6660_33 *)a1->f0x10_64;
    v3 = v1->f0x124_32;
    v4 = (struct s_1408e6660_34 *)sub_144dd79f0(v2->f0x9c_32);
    if (v4 == NULL) {
        v5 = v1->f0x40_32 - 1 < 2;
    } else {
        v6 = (struct s_1408e6660_35 *)v4->f0x11e8_64;
        if (v6 == NULL) {
            v5 = v1->f0x40_32 - 1 < 2;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) == 0) {
                v5 = v1->f0x40_32 - 1 < 2;
            } else {
                v7 = ((char *)((void *)v6)) + 0x28a0;
                v3 = sub_144e2d5a0(((struct s_140341340_1 *)(v7)), v2, local_d8, 0, 0);
                v1 = (struct s_1408e6660_32 *)a1->f0x498_64;
                if (v1 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v1->f0x40_32 - 1 < 2;
                }
            }
        }
    }
    v8 = sub_1415b8ee0(v3, v5);
    v9 = (struct s_1408e6660_36 *)a1->f0x488_64;
    if ((a1->f0x96e_8 & 0x20) != 0) {
        v10 = v9->f0x310_f32;
        if ((uint32_t)v8 == 3) {
            if (v10 > 0.85f) {
                return 3;
            }
        }
        if ((uint32_t)v8 == 2) {
            if (v10 > 0.7f) {
                return 2;
            }
        }
        if (0.7f >= v10) {
            return 1;
        }
    }
    v11 = (struct s_1408e6660_37 *)sub_144d9f7c0(v2->f0x9c_32);
    if ((a1->f0x96d_8 & 4) != 0) {
        return v8;
    }
    if (v11 != NULL) {
        if ((uint8_t)sub_144f14c70(v11->f0x14_32, 1) != 0) {
            return v8;
        }
    }
    v12 = v1->f0xa0_32;
    if (v12 == -1) {
        return v8;
    }
    v13 = *(ptr_u *)&g_149aa3990;
    if (v13 == NULL) {
        return v8;
    }
    v14 = v9->f0x224_f32;
    if (v14 != -1.0f && (uint32_t)v8 == 1) {
        v15 = ((struct s_140388ac0_34 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)v12 * 224 + 216)));
        if (v15 != NULL) {
            if (v14 >= v15->f0x3c_f32) {
                return 2;
            }
        }
    }
    return v8;
}
