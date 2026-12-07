#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c92f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e130.h"

void sub_1452c92f0(struct s_1452c92f0_0 *a1)
{
    void *v1, *v5, *v6, *v9, *v12, *v15, *v16, *v18, *v19, *v20, *v21;
    uint32_t v2, v8, v11;
    uint64_t v3, v4, v14;
    struct s_1452c92f0_32 *v7;
    struct s_1452c92f0_33 *v10;
    struct class_14669ff50 *v13;
    struct s_144eca860_0 *v17;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        for (;;) {
            v5 = v1 + v4;
            v6 = *(ptr_u *)(v5 + 40);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v7 = *(ptr_u *)(v5 + 32);
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v9 = *(ptr_u *)(v5 + 24);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v10 = *(ptr_u *)(v5 + 16);
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v12 = *(ptr_u *)(v5 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v13 = *(ptr_u *)v5;
            if (v13 != NULL) {
                v14 = (uint64_t)v13->vt->vf0_deleting_dtor;
                if (v14 == (uint64_t)class_1465eab60__deleting_dtor) {
                    v13->vt = (void *)&g_14669ff50;
                    v15 = (void *)v13->f0x38_64;
                    if (v15 != NULL) {
                        VCALL(v15, 0)(v15, 1);
                    }
                    v16 = (void *)v13->f0x8_64;
                    if (v16 != NULL) {
                        VCALL(v16, 2)(v16, 1);
                    }
                    if ((uint8_t)sub_144eca830(&g_149fee260, v13) == 0) goto L_b47;
                    v17 = (struct s_144eca860_0 *)&g_149fee260;
                } else {
                    if (v14 == (uint64_t)class_1465eac10__deleting_dtor) {
                        v13->vt = (void *)&g_14669ff50;
                        v18 = (void *)v13->f0x38_64;
                        if (v18 != NULL) {
                            VCALL(v18, 0)(v18, 1);
                        }
                        v19 = (void *)v13->f0x8_64;
                        if (v19 != NULL) {
                            VCALL(v19, 2)(v19, 1);
                        }
                        if ((uint8_t)sub_144eca830(&g_149fee278, v13) == 0) {
                            sub_140093420(sub_144fc99c0(0, 0), v13);
                        } else {
                            sub_144eca860(&g_149fee278, v13);
                        }
                        goto L_b23;
                    }
                    if (v14 != (uint64_t)class_1465eacc0__vf0) {
                        ((fn_t)v14)(v13, 1);
                        goto L_b23;
                    }
                    v13->vt = (void *)&g_14669ff50;
                    v20 = (void *)v13->f0x38_64;
                    if (v20 != NULL) {
                        VCALL(v20, 0)(v20, 1);
                    }
                    v21 = (void *)v13->f0x8_64;
                    if (v21 != NULL) {
                        VCALL(v21, 2)(v21, 1);
                    }
                    if ((uint8_t)sub_144eca830(&g_149fee290, v13) == 0) goto L_b47;
                    v17 = (struct s_144eca860_0 *)&g_149fee290;
                }
                sub_144eca860(v17, v13);
                goto L_b23;
            L_b47:
                sub_140093420(sub_144fc99c0(0, 0), v13);
            }
        L_b23:
            v4 = v4 + 48;
            if (v3 == v4) break;
        }
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}
