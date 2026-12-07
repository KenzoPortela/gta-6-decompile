#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141345e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_141345e30(struct s_141345e30_0 *a1, struct s_141345e30_1 *a2, struct s_141345e30_2 *a3, uint8_t a4, uint64_t a5)
{
    float v1, v2;
    struct s_141345e30_32 *v3;
    bool v4;
    struct s_141345e30_33 *v5;
    struct s_141345e30_34 *v6;
    struct s_141345e30_35 *v7;
    uint8_t v8, v9, v13, v19;
    uint64_t v10, v11;
    struct s_141345e30_37 *v12;
    struct s_141345e30_36 *v14;
    void *v15, *v18, *v20;
    struct s_141345e30_38 *v16;
    uint128_t v17, v21;
    uint8_t local_80[18];

    v1 = *(float_u *)&g_1492e151c;
    v2 = *(float_u *)&g_1492e1520;
    v3 = (struct s_141345e30_32 *)sub_144e258f0(a1);
    v4 = a3 == NULL;
    if (!v4) {
        v5 = (struct s_141345e30_33 *)a3->f0x20_64;
        if (v5 != NULL && v5->f0x60_64 == 0x5b6360afa8343b03) {
            return 0;
        }
        v6 = (struct s_141345e30_34 *)sub_144dd11e0(a3->f0x9c_32);
        if (v6 != NULL) {
            if ((v6->f0x308_8 & 4) != 0) {
                return 1;
            }
        }
    }
    v7 = (struct s_141345e30_35 *)sub_144eb3750(a1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144e238f0(v7->f0x9c_32);
    }
    if ((v4 | a4) == 0) {
        v9 = a3->f0x30_8;
        if (v9 != 2) {
            v10 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v9 == 3);
            v11 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v9 == 4);
            v12 = NULL;
            v13 = 0;
        } else {
            v14 = (struct s_141345e30_36 *)sub_144eb3750(a3->f0x9c_32);
            if (v14 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_141345e30_37 *)sub_144e238f0(v14->f0x9c_32);
            }
            v10 = 0;
            v11 = 0;
            v13 = (uint8_t)(uint64_t)v12 ^ 1;
        }
    } else {
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        v13 = 0;
    }
    v15 = (void *)a5;
    if (v8 == 0) {
        if ((a4 != 0 && *(uint8_t *)(v15 + 8) != 1) || ((uint8_t)v10 != 0 && *(uint8_t *)(v15 + 11) != 1) || ((uint8_t)v11 != 0 && *(uint8_t *)(v15 + 10) != 1) || ((uint8_t)(uint64_t)v12 != 0 && *(uint8_t *)(v15 + 5) != 1) || (v13 != 0 && *(uint8_t *)(v15 + 9) != 1)) {
            return 0;
        }
    } else {
        if ((a4 != 0 && *(uint8_t *)(v15 + 4) != 1) || ((uint8_t)v10 != 0 && *(uint8_t *)(v15 + 7) != 1) || ((uint8_t)v11 != 0 && *(uint8_t *)(v15 + 6) != 1) || ((uint8_t)(uint64_t)v12 != 0 && *(uint8_t *)(v15 + 5) != 1)) {
            return 0;
        }
        if (v13 != 0 && *(uint8_t *)(v15 + 5) == 0) {
            return 0;
        }
    }
    if (!(v1 > 0.0f) && !(v2 > 0.0f)) {
        return 1;
    }
    v16 = (struct s_141345e30_38 *)v3->f0x20_64;
    if (v16 == NULL) {
        if ((v3->f0x1c_8 & 8) != 0) {
            v16 = *(ptr_u *)*(uint64_u *)(v3->f0x38_64 + 168);
            v3 = (struct s_141345e30_32 *)v16->f0x80_64;
        }
        if (v3->f0x156_8 != 2) {
            v17 = 0x7f7fffff;
        } else {
            *(uint64_u *)local_80 = 0;
            *(uint64_u *)&local_80[8] = 0xffffffff00000000;
            *(uint16_u *)&local_80[16] = 1;
            if ((v3->f0x18_8 & 0x20) != 0) {
                v16 = (struct s_141345e30_38 *)0xffffffff00000000;
                v17 = 0x7f7fffff;
            } else {
                v16 = (struct s_141345e30_38 *)VCALL(v3, 97)(v3, local_80, v11, v10);
                if ((uint8_t)(uint64_t)v16 == 0) {
                    v17 = 0x7f7fffff;
                } else {
                    v18 = (void *)v3->f0x8_64;
                    v17 = VCALL(v18, 6)(v18,   &v16);
                }
            }
        }
    } else {
        v17 = v16->f0x28_32;
    }
    v19 = (a2 == NULL) | a4;
    v12 = (struct s_141345e30_37 *)(((uint64_t)v16 & 0xffffffffffffff00) | v19);
    if (v19 == 0) {
        v12 = (struct s_141345e30_37 *)a2->f0x20_64;
        if (v12 == NULL) {
            if ((a2->f0x1c_8 & 8) != 0) {
                a2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
            }
            v20 = (void *)a2->f0x8_64;
            v21 = VCALL(v20, 6)(v20,   &v12);
        } else {
            v21 = v12->f0x28_32;
        }
    } else {
        v21 = 0x7f7fffff;
    }
    if (v1 > 0.0f && v1 > as_f32((uint32_t)v21)) {
        return 0;
    }
    if (v2 > 0.0f) {
        if (as_f32((uint32_t)v17) / as_f32((uint32_t)v21) > v2) {
            return 0;
        }
    }
    return 1;
}
