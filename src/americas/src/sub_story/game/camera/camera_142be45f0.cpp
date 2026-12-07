#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be45f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/peds/peds_140543930.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/audio/audio_1420cb740.h"
#include "americas/src/sub_story/game/audio/audio_1420cb7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_142be45f0_0 *sub_142be45f0(struct s_142be45f0_0 *a1, struct s_142be45f0_1 *a2, uint32_t a3)
{
    struct s_142be45f0_33 *v1, *v6;
    struct s_142be45f0_34 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_142be45f0_32 *v5;
    uint32_t v7, v8, v10, v11, v16, v18, v21, v23;
    struct s_142be45f0_38 *v9;
    struct class_14669af08 *v12, *v13;
    struct s_142be45f0_36 *v14, *v15, *v17, *v24;
    struct class_14633c280 *v19;
    struct s_142be45f0_37 *v20, *v22;

    ((struct class_1465e5e30 *)((struct class_1465e5e30 *)a1))->ctor_2();
    sub_1407f2a00(((struct s_1400fbe60_0 *)(((char *)((void *)a1)) + 2208)));
    *(v256_u *)&a1->f0x990_64 = v256(0, 0, 0, 0);
    if ((uint8_t)a3 != 0) {
        v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
        v2 = NULL;
    } else {
        v3 = VCALL(a2, 36)(a2);
        if (v3 == 0) {
            v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
            v2 = NULL;
        } else {
            v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v4 == 255) {
                v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
                v2 = NULL;
            } else {
                v5 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
                if (v5 == NULL) {
                    v1 = (struct s_142be45f0_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
                    v2 = NULL;
                } else {
                    v1 = (struct s_142be45f0_33 *)v5->f0x20_64;
                    if (v1 == NULL) {
                        sub_1404b0740(v5);
                        v1 = (struct s_142be45f0_33 *)v5->f0x20_64;
                    }
                    v2 = (struct s_142be45f0_34 *)sub_1401ef860(v1, ((void *)(&g_1467214f0)));
                }
            }
        }
    }
    v6 = (struct s_142be45f0_33 *)a1->f0x998_64;
    if (v6 != v1) {
        if (v1 != NULL) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v6 = (struct s_142be45f0_33 *)a1->f0x998_64;
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x998_64 = (uint64_t)v1;
    }
    if (v2 == NULL) {
        v9 = (struct s_142be45f0_38 *)sub_14021d300(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))), ((struct s_14003d350_38 *)(a2)), 0, 0, 0, (uint8_t)a3);
        if (v9 == NULL) {
            v2 = NULL;
        } else {
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v2 = (struct s_142be45f0_34 *)sub_14065f580(v1, ((void *)(&g_1467214f0)), v9, 0);
            v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
    }
    v12 = (struct class_14669af08 *)sub_144f97130(1152);
    if (v12 != NULL) {
        ((struct class_14669af08 *)(v12))->ctor();
    }
    v13 = (struct class_14669af08 *)a1->f0x990_64;
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1);
    }
    a1->f0x990_64 = (uint64_t)v12;
    sub_140543930(v12, v1);
    v14 = (struct s_142be45f0_36 *)a1->f0x9a0_64;
    v15 = ((struct s_140424e30_33 *)(*(ptr_u *)(v2->f0x8_64 + 24)));
    if (v14 != v15) {
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
        v17 = (struct s_142be45f0_36 *)a1->f0x9a0_64;
        if (v17 != NULL) {
            v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v17, 0)(v17, 1);
            }
        }
        a1->f0x9a0_64 = (uint64_t)v15;
        v14 = v15;
    }
    v19 = ((struct class_14633c280 *)(*(ptr_u *)&g_149e482a0));
    v20 = (struct s_142be45f0_37 *)v19->vt->vf1__purecall(v19, v14);
    if (a1->f0x9a8_64 != (uint64_t)v20) {
        v21 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
        v22 = (struct s_142be45f0_37 *)a1->f0x9a8_64;
        if (v22 != NULL) {
            v23 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
        }
        a1->f0x9a8_64 = (uint64_t)v20;
    }
    v24 = (struct s_142be45f0_36 *)a1->f0x9a0_64;
    sub_1420cb7c0(((struct s_1420cb7c0_0 *)(a1)), ((struct s_1420cb7c0_1 *)(VCALL(v24, 8)(v24))));
    return a1;
}
