#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140151bb0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c3b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88830.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88850.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_141171930.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/peds/peds_14143f1a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_141625780.h"
#include "americas/src/sub_story/game/network/network_141642b80.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/control/control_1417f4f30.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/audio/audio_1419e7260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd2b0.h"
#include "americas/src/sub_story/game/script/script_141f94a60.h"
#include "americas/src/sub_story/game/script/script_141f94b00.h"
#include "americas/src/sub_story/game/physics/physics_14211d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1421210c0.h"
#include "americas/src/sub_story/game/system/system_1421afd14.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265df30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b0e0.h"
#include "americas/src/sub_story/game/physics/physics_145cbf690.h"

void sub_1416cc310(struct class_146205ec0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v35, v36, v37, v38, v39, v40, v41, v44, v45,
        v48;
    uint32_t v30, v32, v43;
    struct s_1416cc310_32 *v33, *v34;
    void *v42, *v46, *v47;

    sub_1416cca00(a1);
    sub_144fefc30(((char *)((void *)a1)) + 1016);
    sub_144fefc30(((char *)((void *)a1)) + 1012);
    sub_144fefc30(((char *)((void *)a1)) + 1008);
    a1->f0x3dc_32 = 0;
    v1 = a1->f0x3e0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x3d8_32 = 0;
    a1->f0x3e0_64 = 0;
    a1->f0x3cc_32 = 0;
    v2 = a1->f0x3d0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x3c8_32 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x3bc_32 = 0;
    v3 = a1->f0x3c0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x3b8_32 = 0;
    a1->f0x3c0_64 = 0;
    a1->f0x3ac_32 = 0;
    v4 = a1->f0x3b0_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x3a8_32 = 0;
    a1->f0x3b0_64 = 0;
    a1->f0x39c_32 = 0;
    v5 = a1->f0x3a0_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x398_32 = 0;
    a1->f0x3a0_64 = 0;
    if (__builtin_expect(!!(a1->f0x392_16 != 0), 0)) {
        v6 = a1->f0x388_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x372_16 != 0) {
        v7 = a1->f0x368_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (__builtin_expect(!!(a1->f0x362_16 != 0), 0)) {
        v8 = a1->f0x358_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x352_16 != 0) {
        v9 = a1->f0x348_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(a1->f0x342_16 != 0), 0)) {
        v10 = a1->f0x338_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x332_16 != 0) {
        v11 = a1->f0x328_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (__builtin_expect(!!(a1->f0x322_16 != 0), 0)) {
        v12 = a1->f0x318_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (__builtin_expect(!!(a1->f0x312_16 != 0), 0)) {
        v13 = a1->f0x308_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (__builtin_expect(!!(a1->f0x302_16 != 0), 0)) {
        v14 = a1->f0x2f8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (__builtin_expect(!!(a1->f0x2f2_16 != 0), 0)) {
        v15 = a1->f0x2e8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (__builtin_expect(!!(a1->f0x2e2_16 != 0), 0)) {
        v16 = a1->f0x2d8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (__builtin_expect(!!(a1->f0x2d2_16 != 0), 0)) {
        v17 = a1->f0x2c8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (__builtin_expect(!!(a1->f0x2c2_16 != 0), 0)) {
        v18 = a1->f0x2b8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (__builtin_expect(!!(a1->f0x2b2_16 != 0), 0)) {
        v19 = a1->f0x2a8_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (__builtin_expect(!!(a1->f0x29a_16 != 0), 0)) {
        v20 = a1->f0x290_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (__builtin_expect(!!(a1->f0x28a_16 != 0), 0)) {
        v21 = a1->f0x280_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (__builtin_expect(!!(a1->f0x27a_16 != 0), 0)) {
        v22 = a1->f0x270_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x26a_16 != 0) {
        v23 = a1->f0x260_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x25a_16 != 0) {
        v24 = a1->f0x250_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (a1->f0x24a_16 != 0) {
        v25 = a1->f0x240_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (a1->f0x23a_16 != 0) {
        v26 = a1->f0x230_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (a1->f0x22a_16 != 0) {
        v27 = a1->f0x220_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    a1->f0x214_32 = 0;
    v28 = a1->f0x218_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x210_32 = 0;
    a1->f0x218_64 = 0;
    a1->f0x1dc_32 = 0;
    v29 = a1->f0x1e0_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    v30 = a1->f0x1c8_32;
    if (v30 != 0) {
        v31 = 0;
        v32 = v30;
        do {
            v33 = ((struct s_1416cc310_32 *)(*(ptr_u *)(a1->f0x1c0_64 + (v31 << 3))));
            if (v33 == NULL) goto continue_b50;
            do {
                v34 = (struct s_1416cc310_32 *)v33->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 16);
                v33 = v34;
            } while (v33 != NULL);
            v32 = a1->f0x1c8_32;
        continue_b50:
            v31 = v31 + 1;
        } while (v31 < v32);
    }
    v35 = a1->f0x1c0_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x1c0_64 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x1c8_32 = 0;
    if (a1->f0x17a_16 != 0) {
        v36 = a1->f0x170_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    v37 = a1->f0x168_64;
    a1->f0x164_32 = 0;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x154_32 = 0;
    v38 = a1->f0x158_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x144_32 = 0;
    v39 = a1->f0x148_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    a1->f0x134_32 = 0;
    v40 = a1->f0x138_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x124_32 = 0;
    v41 = a1->f0x128_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v42 = (void *)a1->f0x118_64;
    v43 = a1->f0x114_32;
    if (__builtin_expect(!!(v43 != 0), 0)) {
        v44 = ((uint64_t)v43 << 4) + ((uint64_t)v43 << 6);
        v45 = 0;
        do {
            v46 = ((char *)(v42)) + v45;
            *(uint32_u *)(((char *)(v46)) + 44) = 0;
            v47 = ((char *)(v46)) + 48;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(((char *)(v46)) + 40) = 0;
            *(uint64_u *)v47 = 0;
            v45 = v45 + 80;
        } while (v44 != v45);
        v42 = (void *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    ((struct class_1462e3fe0 *)((struct class_1462e3fe0 *)a1))->dtor(); return;
}

void sub_1416cca00(struct class_146205ec0 *a1)
{
    struct s_1416cca00_33 *v1, *v2, *v3;
    struct s_1416cca00_32 *v4;
    bool v5;
    void *v6, *v10, *v11, *v16, *v17, *v19;
    uint32_t v7, v13, v20;
    uint64_t v8, v9, v12, v14, v15, v18, v21, v22, v24;
    struct s_1416cd410_0 *v23;

    a1->f0x3fc_8 = a1->f0x3fc_8 | 2;
    sub_1416ccd30(((struct s_141425030_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140b88830(((struct s_140b88830_0 *)(*(uint64_u *)&g_14788fb90)), a1) != 0), 0)) {
        v1 = ((struct s_1416cca00_33 *)(*(ptr_u *)&g_14788fb90));
        if (v1 != NULL) {
            if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)a1), 0)) {
                v2 = v1;
                v3 = NULL;
            } else {
                v3 = v1;
                for (;;) {
                    v2 = (struct s_1416cca00_33 *)v3->f0x8_64;
                    if (v2 == NULL) goto L_b1;
                    if (v2->f0x0_64 != (uint64_t)a1) {
                        v3 = v2;
                    } else {
                        break;
                    }
                }
            }
            *(uint64_u *)(v1 != v2 ? (uint64_t)&v3->f0x8_64 : (uint64_t)&g_14788fb90) = v2->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        }
    }
L_b1:
    sub_1416cd0c0(((struct s_141425030_0 *)(a1)));
    sub_1416ccd10(a1);
    v4 = (struct s_1416cca00_32 *)a1->f0x188_64;
    v5 = v4 == NULL;
    if (!v5) {
        sub_14552b0e0(((struct s_14552b0e0_0 *)(v4)));
    }
    sub_1416cd0c0(((struct s_141425030_0 *)(a1)));
    v6 = (void *)a1->f0x118_64;
    v7 = a1->f0x114_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            *(uint32_u *)(((char *)(v10)) + 44) = 0;
            v11 = ((char *)(v10)) + 48;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(((char *)(v10)) + 40) = 0;
            v9 = v9 + 80;
        } while (v8 != v9);
        v6 = (void *)a1->f0x118_64;
        v13 = a1->f0x114_32;
        if (v13 != 0) {
            v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
            v15 = 0;
            do {
                v16 = ((char *)(v6)) + v15;
                *(uint32_u *)(((char *)(v16)) + 44) = 0;
                v17 = ((char *)(v16)) + 48;
                v18 = *(uint64_u *)v17;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v16)) + 40) = 0;
                *(uint64_u *)v17 = 0;
                v15 = v15 + 80;
            } while (v14 != v15);
            v6 = (void *)a1->f0x118_64;
        }
    }
    a1->f0x114_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x118_64 = 0;
    a1->f0x110_32 = 0;
    if (!v5) {
        if (v4->f0x8_32 == 0x3afe93e) {
            sub_145483220(((struct s_1407c0290_34 *)(v4)), 9, 0, 0);
            sub_145483220(((struct s_1407c0290_34 *)(v4)), 10, 0, 0);
            sub_145483220(((struct s_1407c0290_34 *)(v4)), 1, 0, 0);
            sub_145483220(((struct s_1407c0290_34 *)(v4)), 2, 0, 0);
        }
        sub_1416ccf30(v4, 0);
        sub_1416ccd00(((struct s_140221a80_32 *)(a1->f0x188_64)));
        a1->f0x188_64 = 0;
    }
    v19 = (void *)a1->f0x158_64;
    v20 = a1->f0x154_32;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (uint64_t)v20 << 4;
        v22 = 0;
        do {
            v23 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v19)) + v22 + 8)));
            if (v23 != NULL) {
                sub_1416cd410(v23);
            }
            v22 = v22 + 16;
        } while (v21 != v22);
        v19 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x158_64 = 0;
    a1->f0x150_32 = 0;
    if (__builtin_expect(!!(!v5 && (v4->f0xc4_8 & 2) != 0), 0)) {
        sub_140af4590(v4);
    }
    a1->f0x3dc_32 = 0;
    v24 = a1->f0x3e0_64;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    a1->f0x3e0_64 = 0;
    a1->f0x3d8_32 = 0;
    return;
}

void sub_1416ccd00(struct s_1416ccd00_0 *a1)
{
    a1->f0xc8_64 = 0;
    return;
}

uint64_t sub_1416ccd10(struct class_146205ec0 *a1)
{
    struct s_1416ccd10_32 *v1;

    v1 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
    if (v1 == NULL || v1->f0xc8_64 != (uint64_t)a1) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142667f50)()));
}

void sub_1416ccd30(struct s_1416ccd30_0 *a1)
{
    uint16_t v1;
    struct s_1416ccdc0_0 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x390_16 != 0), 1)) {
        sub_141625820(*(uint32_u *)(a1->f0x188_64 + 160));
        v1 = a1->f0x390_16;
    } else {
        v1 = 0;
    }
    v2 = (struct s_1416ccdc0_0 *)a1->f0x388_64;
    a1->f0x3fe_8 = a1->f0x3fe_8 & 0xfb;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 6;
        do {
            sub_1416ccdc0(v2);
            v2 = ((struct s_14002eb40_36 *)(((char *)((void *)v2)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v2 = (struct s_1416ccdc0_0 *)a1->f0x388_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x388_64 = 0;
    a1->f0x390_32 = 0;
    return;
}

void sub_1416ccdc0(struct s_1416ccdc0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    return;
}

void sub_1416ccdf0(struct s_1416ccdf0_0 *a1)
{
    uint32_t v1, v3, v10, v12, v16, v18;
    uint64_t v2, v4, v6, v7, v11, v13, v14, v17;
    struct s_1416ccdf0_33 *v5;
    void *v8, *v15;
    struct s_1416ccdf0_34 *v9;
    struct s_1416ccdf0_36 *v19;

    if (__builtin_expect(!!((a1->f0x3fc_8 & 4) == 0), 1)) {
        return;
    }
    v1 = a1->f0x114_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x118_64 + v2 * 80 + 32) + 64;
            v5 = ((struct s_140054fa0_32 *)(*(ptr_u *)v4));
            if (v5->f0x4c_16 == 0) goto continue_b12;
            v6 = 0;
            v7 = 0;
            do {
                v8 = (void *)v5->f0x8_64;
                if (v8 == NULL) goto continue_b10;
                v9 = ((struct s_1416ccdf0_34 *)(*(ptr_u *)(((char *)(v8)) + v6)));
                if (v9 == NULL) goto continue_b10;
                if ((v9->f0xb4_32 & 0x3e) == 30) {
                    VCALL(v9, 64)(v9, 3);
                    v5 = ((struct s_140054fa0_32 *)(*(ptr_u *)v4));
                }
            continue_b10:
                v7 = v7 + 1;
                v6 = v6 + 80;
            } while (v7 < v5->f0x4c_16);
            v3 = a1->f0x114_32;
        continue_b12:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v10 = a1->f0x164_32;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = a1->f0x168_64 + (v11 << 3);
        if (*(uint16_u *)(v13 + 6) != 0 && *(uint16_u *)(v13 + 4) != 0) goto continue_b24;
        v14 = *(uint64_u *)(a1->f0x190_64 + 152) + (v11 << 4);
        v15 = (void *)(v14 + 4);
        v16 = *(uint32_u *)v15;
        if (v16 == 0) goto continue_b24;
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_1416ccdf0_34 *)(*(ptr_u *)(*(uint64_u *)(v14 + 8) + (v17 << 3))));
            if (v19 != NULL && (v19->f0xb4_32 & 0x3e) == 30) {
                VCALL(v19, 64)(v19, 3);
                v18 = *(uint32_u *)v15;
            }
            v17 = v17 + 1;
        } while (v17 < v18);
        v12 = a1->f0x164_32;
    continue_b24:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}

void sub_1416ccf30(struct s_1416ccf30_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_1416ccf30_32 *v2;
    uint64_t v4, v5, v6, v7;
    uint32_t local_24;

    a1->f0xc4_8 = (a1->f0xc4_8 & 0xf7) | (uint8_t)((uint32_t)a2 << 3);
    v1 = a1->f0xb0_32;
    if (!((v1 >> 9) & 1)) {
        if ((uint8_t)a2 == 0) {
            return;
        }
        sub_1426636c0(a1); return;
    }
    v2 = (struct s_1416ccf30_32 *)sub_144ded1e0(&g_14a024230);
    v3 = a1->f0xa0_32 & 0x3fffff;
    v4 = (uint64_t)(v3 != 0x3fffff ? v3 : 0xffffffff) << 1;
    if ((*(uint8_t *)(v2->f0x18_64 + v4) & 0x10) == 0) {
        if ((uint8_t)a2 == 0) {
            return;
        }
        sub_1426636c0(a1); return;
    }
    if ((uint8_t)sub_140006170(a1->f0xec_32) != 0) {
        if ((uint8_t)a2 == 0) {
            return;
        }
        sub_1426636c0(a1); return;
    }
    if ((uint8_t)sub_142664bc0(a1->f0xb6_8) != 0) {
        if ((uint8_t)a2 == 0) {
            return;
        }
        sub_1426636c0(a1); return;
    }
    if ((uint8_t)sub_140e00190(v1) != 0) {
        if ((uint8_t)a2 == 0) {
            return;
        }
        sub_1426636c0(a1); return;
    }
    if ((uint8_t)sub_142664bc0(a1->f0xb7_8) == 0) {
        if ((uint8_t)sub_142664bc0(a1->f0xbd_8) == 0) {
            if ((uint8_t)sub_142664bc0(a1->f0xbe_8) == 0) {
                if ((uint8_t)sub_142664bc0(a1->f0xbf_8) == 0) {
                    a1->f0xb0_16 = v1 & 0xfdff;
                    v5 = *(uint64_u *)(((char *)(sub_144ded1e0(&g_14a024230))) + 24) + v4;
                    *(uint16_u *)v5 = *(uint16_u *)v5 & 0xffef;
                    if ((a1->f0xc4_8 & 2) == 0) {
                        v6 = (uint64_t)a1->f0xa4_32 & 0x3fffff;
                        if (v6 != 0x3fffff) {
                            v7 = *(uint64_u *)(((char *)(sub_144eea0b0(&g_14aad3da0))) + 24) + (v6 << 1);
                            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xffef;
                            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_24, a1->f0xa4_32);
                            sub_144f66640(local_24, 64);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    sub_1426636c0(a1); return;
}

void sub_1416cd0c0(struct s_1416cd0c0_0 *a1)
{
    uint8_t v1, v7, v28, v36;
    uint64_t v2, v3, v9, v11, v14, v18, v24, v25, v32, v33;
    uint128_t v4;
    float v5;
    struct s_1416cd0c0_34 *v6, *v21, *v29;
    int32_t v8;
    int64_t v10;
    void *v12, *v20, *v23, *v26, *v27, *v31, *v34, *v35;
    uint32_t v13, v16, v17, v22, v30;
    struct s_1416cd0c0_35 *v15;
    struct s_1416cd0c0_36 *v19;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x3fc_8;
    if ((v1 & 1) != 0) {
        sub_144f2b0e0(&local_a8);
        a1->f0x1b0_32 = 0x447a0000;
        v2 = sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(a1->f0x20_64 + 216))), 0);
        if ((v1 & 4) != 0) {
            if ((uint32_t)v2 != 0) {
                v3 = 0;
                do {
                    sub_1451a2770(a1->f0x134_32, ((void *)(a1->f0x138_64)), &local_98, *(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + 48) + (v3 << 2)));
                    v4 = local_a8;
                    local_bc = 0x447a0000;
                    local_b8 = v4;
                    sub_145241d60(&local_98, &local_b8, &local_bc);
                    v5 = as_f32(local_bc);
                    if (a1->f0x1b0_f32 > v5) {
                        a1->f0x1b0_f32 = f32_max_x86(v5, 0.0f);
                    }
                    v3 = v3 + 1;
                } while ((uint32_t)v2 != v3);
            }
        }
        v6 = (struct s_1416cd0c0_34 *)a1->f0x188_64;
        if (v6 != NULL) {
            v7 = ~v6->f0xc4_8;
            if (__builtin_expect(!!((a1->f0x3fd_8 & 0x20) == 0 && (((v6->f0xc1_8 < 4) | v7) & 1) == 0), 1)) {
                sub_141f94a60(a1);
                local_98 = 0;
                VCALL(a1, 68)(a1, &local_98);
                sub_141f94b00(&local_98);
                v6 = (struct s_1416cd0c0_34 *)a1->f0x188_64;
            }
            if ((((v6->f0xc1_8 < 4) | v7) & 1) == 0) {
                if ((int32_t)sub_1421b3ac0(((char *)((void *)v6)) + 208) >= 1) {
                    sub_1426636c0(((void *)(a1->f0x188_64)));
                }
            }
        }
    }
    v8 = a1->f0x154_32 - 1;
    if (v8 >= 0) {
        v9 = (uint64_t)(uint32_t)v8 << 4;
        v10 = (uint64_t)(uint32_t)v8 + 1;
        v11 = v9 ^ 0xfffffffffffffff0;
        for (;;) {
            v12 = (void *)a1->f0x158_64;
            v13 = *(uint32_u *)(((char *)(v12)) + v9);
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) == v17) {
                            v18 = v15->f0x0_64;
                            if (v18 != 0) {
                                v19 = ((struct s_140004850_16 *)(*(ptr_u *)(v18 + (uint32_t)v14 * v15->f0x8_32 + 32)));
                                if (v19 == NULL) goto continue_b25;
                                if ((uint8_t)sub_1415ed140(v19->f0x5c_32) == 0) goto continue_b25;
                                v12 = (void *)a1->f0x158_64;
                            }
                        }
                    }
                }
            }
            sub_1416cd410(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v12)) + v9 + 8))));
            v20 = (void *)(a1->f0x158_64 + v9);
            memmove(v20, ((char *)(v20)) + 16, ((uint64_t)a1->f0x154_32 << 4) + v11);
            a1->f0x154_32 = a1->f0x154_32 - 1;
        continue_b25:
            if (v10 > 1) {
                v9 = v9 - 16;
                v10 = v10 - 1;
                v11 = v11 + 16;
            } else {
                break;
            }
        }
    }
    if ((a1->f0x3fc_8 & 0x10) == 0) {
        return;
    }
    v21 = (struct s_1416cd0c0_34 *)a1->f0x188_64;
    v22 = v21->f0xfc_32;
    if (v22 == 0) {
        return;
    }
    v23 = (void *)v21->f0x100_64;
    v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
    v25 = 0;
    do {
        v26 = ((char *)(v23)) + v25;
        v27 = ((char *)(v26)) + 8;
        v28 = *(uint8_t *)v27;
        if ((v28 & 0x10) != 0) {
            *(uint8_t *)v27 = v28 & 0xef;
            sub_14265df30(a1, *(uint32_u *)v26, (a1->f0x3fc_8 & 4) >> 2);
        }
        v25 = v25 + 24;
    } while (v24 != v25);
    v29 = (struct s_1416cd0c0_34 *)a1->f0x188_64;
    v30 = v29->f0xfc_32;
    if (v30 == 0) {
        return;
    }
    v31 = (void *)v29->f0x100_64;
    v32 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
    v33 = 0;
    do {
        v34 = ((char *)(v31)) + v33;
        v35 = ((char *)(v34)) + 8;
        v36 = *(uint8_t *)v35;
        if ((v36 & 0x20) != 0) {
            *(uint8_t *)v35 = v36 & 0xdf;
            sub_14265e800(a1, *(uint32_u *)v34);
            sub_142663710(((struct s_1416cca00_32 *)(a1->f0x188_64)), *(uint32_u *)v34);
        }
        v33 = v33 + 24;
    } while (v32 != v33);
    return;
}

void sub_1416cd410(struct s_1416cd410_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_1454352a0(a1);
    sub_14542c750(((struct s_140007c20_0 *)(a1->f0x8_64)), 0);
    sub_1451f3770(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    VCALL(a1, 0)(a1, 1); return;
}

struct class_14651ccc0 *class_14651ccc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_14646fb50::vf64(uint8_t a2)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf64(a2);
    if ((a2 & 1) != 0) {
        if ((this->f0x10c_8 & 0x10) != 0) {
            sub_140a55e00(this);
            this->f0x10c_8 = this->f0x10c_8 & 0xef;
        }
    }
    return;
}

void sub_1416cd4d0(void *a1, uint32_t a2)
{
    struct s_1416cd4d0_32 *rbp;
    struct s_1416cd4d0_2 *r8;
    void *v1, *v51, *v54, *v56;
    struct s_1416cd4d0_2 *v2, *v31, *v32, *v33, *v61, *v62;
    uint8_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v46;
    struct s_1416cd4d0_3 *v4;
    uint16_t v5;
    uint32_t v23, v24, v25, v30, v48, v49, v52, v53, v55, v60;
    struct s_1416cd4d0_32 *v26, *v34, *v35, *v36, *v37, *v39, *v42, *v43;
    struct s_1416cd4d0_34 *v27, *v28, *v29;
    uint8_t v38, v44;
    uint64_t v40, v41, v45, v47, v50, v57, v59;
    struct s_1416cd4d0_35 *v58;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c[12];

    *(uint32_u *)&g_1476d50d4 = 0;
    *(uint32_u *)&g_1476d50e4 = 0;
    if (a1 != NULL) {
        v1 = a1;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1476d5078)));
        v1 = (void *)&g_1476d5098;
        r8 = (struct s_1416cd4d0_2 *)__clobbered_r8;
    }
    v2 = ((struct s_1416cd4d0_2 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (a1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
        }
        return;
    }
    v3 = a2;
    for (;;) {
        v4 = (struct s_1416cd4d0_3 *)v2->f0x0_64;
        v2 = (struct s_1416cd4d0_2 *)v2->f0x8_64;
        if (v4 == NULL) goto continue_b192;
        v5 = v4->f0xb0_16;
        if (((uint32_t)v5 & 0xa000) != 0) goto continue_b192;
        v6 = v4->f0xc2_8;
        if (v6 != 0) {
            v4->f0xc2_8 = v6 - 1;
            goto continue_b192;
        }
        v7 = v4->f0xc1_8;
        v8 = v4->f0xb2_8;
        if (v8 != 16) {
            v9 = v4->f0xb3_8;
            if (v9 != 16) {
                v10 = v4->f0xb4_8;
                if (v10 != 16) {
                    v11 = v4->f0xb5_8;
                    rbp = (struct s_1416cd4d0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | v11);
                    if (v11 != 16) {
                        v12 = v4->f0xb6_8;
                        if (v12 != 16) {
                            v13 = v4->f0xb7_8;
                            if (v13 != 16) {
                                local_54 = v12;
                                v14 = v4->f0xb8_8;
                                *(uint8_t *)&local_4c[4] = v14;
                                if (__builtin_expect(!!(v14 != 16), 1)) {
                                    v15 = v4->f0xb9_8;
                                    if (v15 != 16) {
                                        local_4d = v15;
                                        v16 = v4->f0xba_8;
                                        local_4e = v16;
                                        if (__builtin_expect(!!(v16 != 16), 1)) {
                                            v17 = v4->f0xbb_8;
                                            if (v17 != 16) {
                                                local_4f = v17;
                                                v18 = v4->f0xbc_8;
                                                local_50 = v18;
                                                if (v18 != 16) {
                                                    v19 = v4->f0xbd_8;
                                                    if (v19 != 16) {
                                                        local_51 = v19;
                                                        v20 = v4->f0xbe_8;
                                                        local_52 = v20;
                                                        if (v20 != 16) {
                                                            v21 = v4->f0xbf_8;
                                                            local_53 = v13;
                                                            v22 = 13;
                                                            if (v21 == 16) {
                                                                v23 = 4;
                                                            } else if (v8 == 8) {
                                                                v23 = 3;
                                                                v22 = 0;
                                                            } else if (v9 != 8) {
                                                                if (v10 != 8) {
                                                                    if (v11 != 8) {
                                                                        if (local_54 != 8) {
                                                                            if (local_53 != 8) {
                                                                                if (*(uint8_t *)&local_4c[4] != 8) {
                                                                                    if (local_4d != 8) {
                                                                                        if (local_4e != 8) {
                                                                                            if (local_4f != 8) {
                                                                                                if (local_50 != 8) {
                                                                                                    if (local_51 != 8) {
                                                                                                        if (local_52 != 8) {
                                                                                                            if (v21 == 8) {
                                                                                                                v23 = 3;
                                                                                                            } else if (v8 != 4) {
                                                                                                                if (v9 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 1;
                                                                                                                } else if (v10 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 2;
                                                                                                                } else if (v11 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 3;
                                                                                                                } else if (local_54 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 4;
                                                                                                                } else if (local_53 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 5;
                                                                                                                } else if (*(uint8_t *)&local_4c[4] == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 6;
                                                                                                                } else if (local_4d == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 7;
                                                                                                                } else if (local_4e == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 8;
                                                                                                                } else if (local_4f == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 9;
                                                                                                                } else if (local_50 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 10;
                                                                                                                } else if (local_51 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 11;
                                                                                                                } else if (local_52 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                    v22 = 12;
                                                                                                                } else if (v21 == 4) {
                                                                                                                    v23 = 2;
                                                                                                                } else if (v8 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 0;
                                                                                                                } else if (v9 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 1;
                                                                                                                } else if (v10 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 2;
                                                                                                                } else if (v11 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 3;
                                                                                                                } else if (local_54 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 4;
                                                                                                                } else if (local_53 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 5;
                                                                                                                } else if (*(uint8_t *)&local_4c[4] == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 6;
                                                                                                                } else if (local_4d == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 7;
                                                                                                                } else if (local_4e == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 8;
                                                                                                                } else if (local_4f == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 9;
                                                                                                                } else if (local_50 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 10;
                                                                                                                } else if (local_51 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 11;
                                                                                                                } else if (local_52 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                    v22 = 12;
                                                                                                                } else if (v21 == 2) {
                                                                                                                    v23 = 1;
                                                                                                                } else if (v8 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 0;
                                                                                                                } else if (v9 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 1;
                                                                                                                } else if (v10 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 2;
                                                                                                                } else if (v11 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 3;
                                                                                                                } else if (local_54 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 4;
                                                                                                                } else if (local_53 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 5;
                                                                                                                } else if (*(uint8_t *)&local_4c[4] == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 6;
                                                                                                                } else if (local_4d == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 7;
                                                                                                                } else if (local_4e == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 8;
                                                                                                                } else if (local_4f == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 9;
                                                                                                                } else if (local_50 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 10;
                                                                                                                } else if (local_51 == 1) {
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 11;
                                                                                                                } else {
                                                                                                                    if (local_52 != 1) {
                                                                                                                        if (v21 != 1) goto L_b185;
                                                                                                                        v23 = 0;
                                                                                                                        goto L_b64;
                                                                                                                    }
                                                                                                                    v23 = 0;
                                                                                                                    v22 = 12;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v23 = 2;
                                                                                                                v22 = 0;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v23 = 3;
                                                                                                            v22 = 12;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v23 = 3;
                                                                                                        v22 = 11;
                                                                                                    }
                                                                                                } else {
                                                                                                    v23 = 3;
                                                                                                    v22 = 10;
                                                                                                }
                                                                                            } else {
                                                                                                v23 = 3;
                                                                                                v22 = 9;
                                                                                            }
                                                                                        } else {
                                                                                            v23 = 3;
                                                                                            v22 = 8;
                                                                                        }
                                                                                    } else {
                                                                                        v23 = 3;
                                                                                        v22 = 7;
                                                                                    }
                                                                                } else {
                                                                                    v23 = 3;
                                                                                    v22 = 6;
                                                                                }
                                                                            } else {
                                                                                v23 = 3;
                                                                                v22 = 5;
                                                                            }
                                                                        } else {
                                                                            v23 = 3;
                                                                            v22 = 4;
                                                                        }
                                                                    } else {
                                                                        v23 = 3;
                                                                        v22 = 3;
                                                                    }
                                                                } else {
                                                                    v23 = 3;
                                                                    v22 = 2;
                                                                }
                                                            } else {
                                                                v23 = 3;
                                                                v22 = 1;
                                                            }
                                                        } else {
                                                            v23 = 4;
                                                            v22 = 12;
                                                        }
                                                    } else {
                                                        v23 = 4;
                                                        v22 = 11;
                                                    }
                                                } else {
                                                    v23 = 4;
                                                    v22 = 10;
                                                }
                                            } else {
                                                v23 = 4;
                                                v22 = 9;
                                            }
                                        } else {
                                            v23 = 4;
                                            v22 = 8;
                                        }
                                    } else {
                                        v23 = 4;
                                        v22 = 7;
                                    }
                                } else {
                                    v23 = 4;
                                    v22 = 6;
                                }
                            } else {
                                v23 = 4;
                                v22 = 5;
                            }
                        } else {
                            v23 = 4;
                            v22 = 4;
                        }
                    } else {
                        v23 = 4;
                        v22 = 3;
                    }
                } else {
                    v23 = 4;
                    v22 = 2;
                }
            } else {
                v23 = 4;
                v22 = 1;
            }
        } else {
            v23 = 4;
            v22 = 0;
        }
    L_b64:
        v4->f0xc3_8 = v22;
        v24 = v23 < v7 ? 0xffffffff : (uint32_t)(v23 > v7);
        if (v24 != 0) {
            v25 = v24 + v7;
            if (v25 <= 4) {
                switch ((uint64_t)v25) {
                case 0:
                    if (__builtin_expect(!!(v7 == 1), 1)) {
                        v26 = (struct s_1416cd4d0_32 *)v4->f0xc8_64;
                        if (__builtin_expect(!!(v26 != NULL), 0)) {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140b88830)(*(uint64_u *)&g_14788fb90, v26, 204)   != 0) {
                                v27 = ((struct s_1416cd4d0_34 *)(*(ptr_u *)&g_14788fb90));
                                if (v27 != NULL) {
                                    if (__builtin_expect(!!((uint64_t)v26 == v27->f0x0_64), 0)) {
                                        v28 = v27;
                                        v29 = NULL;
                                    } else {
                                        v29 = v27;
                                        for (;;) {
                                            v28 = (struct s_1416cd4d0_34 *)v29->f0x8_64;
                                            if (v28 == NULL) goto L_b70;
                                            if ((uint64_t)v26 != v28->f0x0_64) {
                                                v29 = v28;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    *(uint64_u *)(v27 == v28 ? (uint64_t)&g_14788fb90 : (uint64_t)&v29->f0x8_64) = v28->f0x8_64;
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
                                }
                            }
                        L_b70:
                            sub_1416dbb00(v26);
                            if (*(uint32_u *)(v26->f0x188_64 + 8) != 0x3afe93e && ((uint32_t)v4->f0xb0_16 & 0x1ff) != 0) {
                                sub_1419e3b40(((struct s_1401f5d90_0 *)(v26)));
                            }
                            if ((uint8_t)sub_144ded180(v4->f0xa0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0xc4_8) != 0) {
                                sub_1416ccd30(((struct s_141425030_0 *)(v26)));
                            }
                        }
                        v30 = v4->f0xac_32;
                        if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14abcc4b8)), v30) != 0) {
                            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_4c, v30);
                            if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, *(uint32_u *)local_4c) != 0) {
                                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_4c, v30);
                                sub_144f66640(*(uint32_u *)local_4c, 1);
                            }
                        }
                        sub_1419e7260(v4);
                        sub_141642b80(v4);
                        sub_1417f4f30(v4);
                        v4->f0xc1_8 = 0;
                        v31 = ((struct s_1416cd4d0_2 *)(*(ptr_u *)v1));
                        if (__builtin_expect(!!(v31 == NULL), 1)) {
                            rbp = (struct s_1416cd4d0_32 *)(uint64_t)v30;
                        } else {
                            if (__builtin_expect(!!(v31->f0x0_64 == (uint64_t)v4), 0)) {
                                v32 = v31;
                                v33 = NULL;
                            } else {
                                v33 = v31;
                                for (;;) {
                                    v32 = (struct s_1416cd4d0_2 *)v33->f0x8_64;
                                    if (v32 == NULL) {
                                        rbp = (struct s_1416cd4d0_32 *)(uint64_t)v30;
                                        goto break_b135;
                                    }
                                    if (v32->f0x0_64 == (uint64_t)v4) break;
                                    v33 = v32;
                                }
                            }
                            *(uint64_u *)(v31 == v32 ? (uint64_t)v1 : (uint64_t)&v33->f0x8_64) = v32->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 16);
                            rbp = (struct s_1416cd4d0_32 *)(uint64_t)v30;
                        }
                    }
                    break;
                case 1:
                    if (v7 == 2) {
                        v34 = (struct s_1416cd4d0_32 *)v4->f0xc8_64;
                        if (v34 != NULL) {
                            if ((uint8_t)sub_1401ddcc0(((struct s_1400016d0_33 *)(v34))) != 0) {
                                sub_140b09af0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_1400016d0_33 *)(v34)), 0, 0);
                            }
                            sub_142661c80(v34);
                            v4->f0xc1_8 = 1;
                            goto L_b126;
                        }
                        v4->f0xc1_8 = 1;
                    } else if (v7 == 0) {
                        v35 = (struct s_1416cd4d0_32 *)v4->f0xc8_64;
                        if (v35 != NULL) {
                            sub_1426601c0(v35);
                            v4->f0xc1_8 = 1;
                        }
                    }
                    break;
                case 2:
                    if (v7 == 3) {
                        v4->f0xc1_8 = 2;
                    } else if (v7 == 1) {
                        v36 = (struct s_1416cd4d0_32 *)v4->f0xc8_64;
                        if (v36 != NULL) {
                            sub_1426613a0(v36);
                            v4->f0xc1_8 = 2;
                            goto L_b126;
                        }
                    }
                    break;
                case 3:
                    if (__builtin_expect(!!(v7 == 4), 1)) {
                        sub_141642b80(v4);
                        sub_1417f4f30(v4);
                        v4->f0xc1_8 = 3;
                    } else if (v7 == 2 && v5 <= 0x3fff) {
                        v37 = (struct s_1416cd4d0_32 *)v4->f0xc8_64;
                        if (__builtin_expect(!!(v37 == NULL), 0)) {
                            if (v5 >= 4096) {
                                sub_142662bb0(v37);
                                v4->f0xc1_8 = 3;
                            }
                        } else {
                            v38 = v37->f0x3fc_8;
                            if ((v38 & 4) != 0) {
                                v4->f0xc1_8 = 3;
                            } else if (v5 > 4095) {
                                sub_142662bb0(v37);
                                v4->f0xc1_8 = 3;
                            } else if (v38 <= -1) {
                                v39 = (struct s_1416cd4d0_32 *)v37->f0x1b8_64;
                                if (v39 != NULL) {
                                    if (v39->f0x4_32 == 0) {
                                        sub_142662bb0(v37);
                                        v4->f0xc1_8 = 3;
                                    } else {
                                        local_54 = v3;
                                        *(ptr_u *)&local_4c[4] = v37;
                                        v40 = 0;
                                        rbp = (struct s_1416cd4d0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                                        v41 = 0;
                                        do {
                                            sub_144f16940(((void *)(v39->f0x8_64 + v40)), local_4c);
                                            if ((~*(uint32_u *)local_4c & 0xfffffff) != 0) {
                                                rbp = (struct s_1416cd4d0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rbp & (uint8_t)sub_144e7ac10(((void *)(v39->f0x8_64 + v40)))));
                                            }
                                            v41 = v41 + 1;
                                            v40 = v40 + 4;
                                        } while (v41 < v39->f0x4_32);
                                        v42 = ((struct s_1401decb0_36 *)(*(ptr_u *)&local_4c[4]));
                                        v3 = local_54;
                                        if (((uint8_t)(uint64_t)rbp & 1) != 0) {
                                            sub_142662bb0(v42);
                                            v4->f0xc1_8 = 3;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 4:
                    if (__builtin_expect(!!(v7 == 3), 0)) {
                        v43 = (struct s_1416cd4d0_32 *)v4->f0xc8_64;
                        if (v43 != NULL) {
                            v44 = v43->f0x3fc_8;
                            if ((v44 & 0x40) == 0) {
                                if (!((v5 >> 12) & 1)) {
                                    if (v44 > -1) break;
                                    rbp = (struct s_1416cd4d0_32 *)v43->f0x1b8_64;
                                    if (rbp == NULL) break;
                                    if (rbp->f0x4_32 != 0) {
                                        *(ptr_u *)&local_4c[4] = v43;
                                        local_54 = v3;
                                        v45 = 0;
                                        v46 = 1;
                                        v47 = 0;
                                        do {
                                            sub_144f16940(((void *)(rbp->f0x8_64 + v45)), local_4c);
                                            if ((~*(uint32_u *)local_4c & 0xfffffff) != 0) {
                                                v46 = v46 & (uint8_t)sub_144e7ac10(((void *)(rbp->f0x8_64 + v45)));
                                            }
                                            v47 = v47 + 1;
                                            v45 = v45 + 4;
                                        } while (v47 < rbp->f0x4_32);
                                        v43 = ((struct s_1401decb0_36 *)(*(ptr_u *)&local_4c[4]));
                                        if ((v46 & 1) == 0) {
                                            v3 = local_54;
                                            break;
                                        }
                                    }
                                }
                                if ((*(uint8_t *)&g_1468fdc50 & 1) == 0) {
                                    if ((uint8_t)sub_1426635d0(v43) == 0) {
                                        sub_140b88850(v4);
                                        if (a1 == NULL) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
                                        }
                                        return;
                                    }
                                } else if ((uint8_t)sub_1426632b0(v43) == 0) {
                                    v48 = *(uint32_u *)&g_1476d50d4;
                                    if (__builtin_expect(!!(v48 == *(uint32_u *)&g_1476d50d0), 0)) {
                                        v49 = v48 >> 1;
                                        ((void (*)(FD_ANYARGS))sub_145cbf690)((v48 > 1 ? v49 : 1) + v48, (uint8_t)v49);
                                        v50 = *(uint32_u *)&g_1476d50d4;
                                    } else {
                                        v50 = v48;
                                    }
                                    v51 = *(ptr_u *)&g_1476d50d8;
                                    *(uint32_u *)&g_1476d50d4 = v50 + 1;
                                    *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v43;
                                    v52 = *(uint32_u *)&g_1476d50e4;
                                    if (v52 == *(uint32_u *)&g_1476d50e0) {
                                        v53 = (v52 > 1 ? v52 >> 1 : 1) + v52;
                                        v54 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                                        v55 = *(uint32_u *)&g_1476d50e4;
                                        v56 = *(ptr_u *)&g_1476d50e8;
                                        if (v55 != 0) {
                                            memcpy(v54, v56, (uint64_t)v55 << 2);
                                        }
                                        if (v56 == NULL) {
                                            v57 = v55;
                                        } else {
                                            sub_144d9c130(((uint64_t)(v56)));
                                            v57 = *(uint32_u *)&g_1476d50e4;
                                        }
                                        *(ptr_u *)&g_1476d50e8 = v54;
                                        *(uint32_u *)&g_1476d50e0 = v53;
                                    } else {
                                        v57 = v52;
                                        v54 = *(ptr_u *)&g_1476d50e8;
                                    }
                                    *(uint32_u *)&g_1476d50e4 = v57 + 1;
                                    if (v54 == NULL) {
                                        sub_140b88850(v4);
                                        if (a1 == NULL) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
                                        }
                                        return;
                                    }
                                    *(uint32_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v57 << 2)) = 0;
                                    sub_140b88850(v4);
                                    if (a1 == NULL) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
                                    }
                                    return;
                                }
                                sub_14265e4a0(v43);
                                sub_14143f1a0(((struct s_14143f1a0_0 *)(v43)));
                                if ((uint8_t)sub_140b88830(((struct s_140b88830_0 *)(*(uint64_u *)&g_14788fb90)), v43) == 0) {
                                    v58 = (struct s_1416cd4d0_35 *)sub_144f97130(16);
                                    v59 = *(uint64_u *)&g_14788fb90;
                                    v58->f0x0_64 = (uint64_t)v43;
                                    *(ptr_u *)&g_14788fb90 = v58;
                                    v58->f0x8_64 = v59;
                                }
                                if (*(uint32_u *)(v43->f0x188_64 + 8) != 0x3afe93e && ((uint32_t)v4->f0xb0_16 & 0x1ff) != 0) {
                                    sub_141acd2b0(((struct s_141acd2b0_0 *)(v43)));
                                }
                                v60 = v4->f0xac_32;
                                if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14abcc4b8)), v60) != 0) {
                                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_4c, v60);
                                    if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, *(uint32_u *)local_4c) != 0) {
                                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_4c, v60);
                                        sub_14044a6e0(*(uint32_u *)local_4c, (__clobbered_rdx & 0xffffffffffff0000) | 7, 3);
                                        sub_141171f30(v4);
                                    }
                                }
                                v4->f0xb1_8 = v4->f0xb1_8 & 0xef;
                                v4->f0xc1_8 = 4;
                                if (v43->f0x38_64 != 0 || (~v4->f0xa4_32 & 0x3fffff) != 0 || (v4->f0xc4_8 & 2) != 0) {
                                    sub_1421210c0(v4);
                                }
                                sub_14211d5f0(v4);
                                if ((uint8_t)sub_1401ddcc0(((struct s_1400016d0_33 *)(v43))) == 0) {
                                    sub_140b88850(v4);
                                    if (a1 == NULL) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
                                    }
                                    return;
                                }
                                sub_1411dabf0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_1400016d0_33 *)(v43)));
                                sub_140b88850(v4);
                                if (a1 == NULL) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
                                }
                                return;
                            }
                            v4->f0xc1_8 = 4;
                            if (v43->f0x38_64 != 0) {
                                sub_1421210c0(v4);
                            } else if ((~v4->f0xa4_32 & 0x3fffff) != 0) {
                                sub_1421210c0(v4);
                            } else if ((v4->f0xc4_8 & 2) != 0) {
                                sub_1421210c0(v4);
                            }
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        break_b135:
            sub_140b88850(v4);
            r8 = (struct s_1416cd4d0_2 *)__clobbered_r8;
            goto continue_b192;
        }
    L_b185:
        sub_140b88850(v4);
        v61 = ((struct s_1416cd4d0_2 *)(*(ptr_u *)v1));
        if (v61 == NULL) {
            r8 = (struct s_1416cd4d0_2 *)__clobbered_r8;
            goto continue_b192;
        }
        if (v61->f0x0_64 == (uint64_t)v4) {
            v62 = v61;
            r8 = NULL;
        } else {
            r8 = v61;
            for (;;) {
                v62 = (struct s_1416cd4d0_2 *)r8->f0x8_64;
                if (v62 == NULL) goto continue_b192;
                if (v62->f0x0_64 == (uint64_t)v4) break;
                r8 = v62;
            }
        }
        *(uint64_u *)(v61 == v62 ? (uint64_t)v1 : (uint64_t)&r8->f0x8_64) = v62->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 16);
        r8 = (struct s_1416cd4d0_2 *)__clobbered_r8;
        goto continue_b192;
    L_b126:
        sub_140b88850(v4);
        if (__builtin_expect(!!(v3 != 0), 1)) {
            if (a1 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
            }
            return;
        }
        r8 = (struct s_1416cd4d0_2 *)__clobbered_r8;
    continue_b192:
        if (v2 == NULL) {
            if (__builtin_expect(!!(a1 == NULL), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078))); return;
            }
            return;
        }
    }
}
