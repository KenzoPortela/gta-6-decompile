#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

int8_t sub_141d67a30(struct s_141d67a30_0 *a1, struct s_141d67a30_1 *a2, struct s_141d67a30_2 *a3)
{
    struct s_141d67a30_2 *rax;
    struct s_141d67a30_32 *v1, *v3;
    struct s_141d67a30_33 *v2;
    void *v4, *v17, *v18, *v24, *v25;
    struct s_140d09320_0 *v5;
    struct s_141d67a30_2 *v6, *v9, *v19, *v26;
    struct s_141d67a30_35 *v7;
    uint32_t v8, v13, v14, v22;
    struct class_14663bde0 *v10;
    struct s_141d67a30_36 *v11;
    struct s_141d67a30_38 *v12;
    struct s_141d67a30_1 *v15, *v16, *v23;
    struct s_140d07710_0 *v20;
    struct s_141d67a30_37 *v21;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_30;

    if (a2 == NULL) {
        v1 = (struct s_141d67a30_32 *)a1->f0x28_64;
        v2 = (struct s_141d67a30_33 *)v1->f0x98_64;
        rax = (struct s_141d67a30_2 *)sub_140d07240(v2, v1);
        if (rax == NULL) {
            return a1->f0x48_64 != 0;
        }
        v3 = (struct s_141d67a30_32 *)a1->f0x28_64;
        if ((v3->f0x88_8 & 0x10) == 0) {
            return a1->f0x48_64 != 0;
        }
        VCALL(v3, 6)(v3, &local_50, 1);
        v4 = (void *)local_50;
        *(uint128_t *)local_48 = 0;
        v5 = *(ptr_u *)(v2->f0x300_64 + 16);
        sub_140d074e0(&local_30, *(uint64_u *)v4);
        v6 = (struct s_141d67a30_2 *)sub_140d09320(v5, rax, local_48, &local_30);
        v7 = (struct s_141d67a30_35 *)(local_30 & 0xfffffffffffffffc);
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 != 1) {
            v9 = v6;
        } else {
            v10 = *(ptr_u *)&g_14abcc310;
            v10->vt->vf12__purecall(v10, v7,   &v9);
            v7 = (struct s_141d67a30_35 *)__clobbered_rdx;
        }
        v11 = *(ptr_u *)local_48;
        if ((uint8_t)(uint64_t)v6 == 0) {
            if (v11 != NULL) {
                sub_140d07710(v11);
                v7 = (struct s_141d67a30_35 *)__clobbered_rdx;
            }
            v12 = (struct s_141d67a30_38 *)local_50;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_140d0a190(v12, v7);
            }
            return 0;
        }
        if (v11 != NULL) {
            v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 2))(v11)   & 0xff00;
            if (v14 != 256) {
                v9 = (struct s_141d67a30_2 *)(uint64_t)v14;
            } else {
                v15 = *(ptr_u *)local_48;
                if (v15 != NULL) {
                    sub_1407d50f0(v15);
                }
                v16 = (struct s_141d67a30_1 *)a1->f0x40_64;
                if (v16 != NULL) {
                    sub_140d07710(v16);
                }
                a1->f0x40_64 = (uint64_t)v15;
                v17 = (void *)v15->f0x18_64;
                if (v17 != NULL) {
                    VCALL(v17, 1)(v17);
                }
                v18 = (void *)a1->f0x48_64;
                if (v18 != NULL) {
                    VCALL(v18, 2)(v18);
                }
                a1->f0x48_64 = (uint64_t)v17;
                v9 = *(ptr_u *)&local_48[8];
                if (v9 == NULL) {
                    sub_1407d50f0(rax);
                } else {
                    rax = (struct s_141d67a30_2 *)v9->f0x40_64;
                    if (rax != NULL) {
                        sub_1407d50f0(rax);
                    }
                }
                v19 = (struct s_141d67a30_2 *)a1->f0x50_64;
                if (v19 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_140d07710)(v19,   &v9);
                }
                a1->f0x50_64 = (uint64_t)rax;
            }
            v20 = *(ptr_u *)local_48;
            if (v20 == NULL) {
                v7 = (struct s_141d67a30_35 *)__clobbered_rdx;
            } else {
                ((void (*)(FD_ANYARGS))sub_140d07710)(v20,   &v9);
                v7 = (struct s_141d67a30_35 *)__clobbered_rdx;
            }
        }
        v21 = (struct s_141d67a30_37 *)local_50;
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 != 1) {
            rax = v9;
        } else {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v21, v7,   &rax);
        }
    } else {
        sub_1407d50f0(a2);
        v23 = (struct s_141d67a30_1 *)a1->f0x40_64;
        if (v23 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140d07710)(v23,   &rax);
        }
        a1->f0x40_64 = (uint64_t)a2;
        v24 = (void *)a2->f0x18_64;
        if (v24 != NULL) {
            VCALL(v24, 1)(v24,   &rax);
        }
        v25 = (void *)a1->f0x48_64;
        if (v25 != NULL) {
            VCALL(v25, 2)(v25,   &rax);
        }
        a1->f0x48_64 = (uint64_t)v24;
        if (a3 != NULL) {
            sub_1407d50f0(a3);
        }
        v26 = (struct s_141d67a30_2 *)a1->f0x50_64;
        if (v26 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140d07710)(v26,   &rax);
        }
        a1->f0x50_64 = (uint64_t)a3;
    }
    return a1->f0x48_64 != 0;
}
