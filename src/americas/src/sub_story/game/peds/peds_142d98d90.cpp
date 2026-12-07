#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da270.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_1408aa3e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/camera/camera_140b286e0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/peds/peds_140f51b10.h"
#include "americas/src/sub_story/game/task/ai_140fd61a0.h"
#include "americas/src/sub_story/game/task/ai_140fd6200.h"
#include "americas/src/sub_story/game/scene/scene_141013030.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/peds/peds_14130ddd0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14183b510.h"
#include "americas/src/sub_story/game/animation/animation_1418e6ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/animation/animation_141bc97f0.h"
#include "americas/src/sub_story/game/animation/animation_141bc9810.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf8d0.h"
#include "americas/src/sub_story/game/peds/peds_141c3cee0.h"
#include "americas/src/sub_story/game/scene/scene_141fd9230.h"
#include "americas/src/sub_story/game/scene/scene_141fd92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff79f0.h"
#include "americas/src/sub_story/game/audio/audio_14201e490.h"
#include "americas/src/sub_story/game/task/ai_14201f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5920.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b6e70.h"
#include "americas/src/sub_story/game/animation/animation_1426f3f10.h"
#include "americas/src/sub_story/game/task/ai_142d02d20.h"
#include "americas/src/sub_story/game/peds/peds_143bfe720.h"
#include "americas/src/sub_story/game/peds/peds_143bfe740.h"
#include "americas/src/sub_story/game/scene/scene_144116910.h"
#include "americas/src/sub_story/game/network/network_1441c04e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/audio/audio_145579520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142d98d90(struct s_142d98d90_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x228_64;
    if (v1 != 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142d98df0;
        local_30 = v1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
    }
    a1->f0x228_64 = 0;
    return v1;
}

void sub_142d98df0(void *a1)
{
    struct s_141013050_0 *v1;
    struct s_142d98df0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = ((struct s_140196350_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_141013030(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1); return;
    }
    return;
}

int8_t sub_142d98ed0(uint32_t a1)
{
    return (a1 & 0x3ff) != 0;
}

void sub_142d98ee0(struct s_142d98ee0_0 *a1, uint32_t a2, struct s_142d98ee0_2 *a3, uint64_t a4)
{
    uint64_t v1, v11, v16, v18, v36, v38, v52, v59, v60;
    uint8_t v2, v37, v46;
    int32_t v3, v8, v9, v10, v17, v21, v22, v25, v26, v27, v30, v33, v41, v47;
    void *v4, *v5, *v6, *v31, *v32, *v39, *v42, *v43;
    struct s_140310ff0_0 *v7;
    struct s_140bb91d0_0 *v12, *v29, *v50, *v61;
    struct s_142d98ee0_44 *v13;
    struct s_142d98ee0_45 *v14;
    struct s_140fd61a0_0 *v15;
    struct s_142d98ee0_33 *v19;
    struct s_142d98ee0_34 *v20;
    struct s_142d98ee0_36 *v23;
    struct s_142d98ee0_37 *v24;
    struct s_1408aa3e0_2 *v28;
    struct s_142d98ee0_39 *v34;
    struct s_142d98ee0_40 *v35;
    struct s_142d98ee0_41 *v40;
    struct s_140310ff0_0 *v44;
    struct s_142d98ee0_43 *v45;
    uint16_t v48, v53, v54, v56;
    uint128_t v49;
    struct s_142d98ee0_46 *v51;
    struct s_142d98ee0_48 *v55;
    struct s_142d98ee0_49 *v57;
    struct s_142d98ee0_50 *v58;
    uint8_t local_98[36];
    uint8_t local_68[36];

    v1 = a1->f0x8_64;
    if ((uint16_t)a2 > 31) {
        if ((uint16_t)a2 >= 128) {
            if ((uint16_t)a2 != 128 && (uint16_t)a2 != 256) {
                if ((uint16_t)a2 != 512) {
                    return;
                }
                v2 = a1->f0x10_32;
                if ((v2 & 2) != 0) {
                    sub_1418e6ab0(a1, ((struct s_1418e6ab0_1 *)(sub_144f91750(a3->f0x10_32)))); return;
                }
                if ((v2 & 1) == 0) {
                    return;
                }
                sub_142d999e0(a1, a3, 0); return;
            }
            v3 = a1->f0x10_32;
            a1->f0x10_32 = v3 & 0xe0e2f180;
            sub_1406da270(a1);
            v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if ((uint16_t)a2 != 256) {
                sub_140fd61a0(((struct s_1400016d0_33 *)(v4)), 0);
                v5 = ((char *)(v4)) + 156;
                sub_141bc97f0(*(uint32_u *)v5);
                sub_141bc9810(*(uint32_u *)v5);
            }
            v6 = ((char *)(v4)) + 156;
            sub_144116910(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 4272))), *(uint32_u *)v6);
            v7 = (struct s_140310ff0_0 *)sub_144e59150(*(uint32_u *)v6);
            if (v7 != NULL) {
                sub_140310ff0(v7);
            }
            a1->f0x176_16 = 0;
            a1->f0x17c_32 = 0xffffffff;
            if (v1 >= 16) {
                sub_140a122c0(((struct s_140a122c0_0 *)(((char *)((void *)a1)) + 64)));
            }
            sub_142d9a070(a1, a3, (uint8_t)v3 & 1);
            a1->f0x1c8_8 = 0;
            sub_140b9dac0(a1);
            if ((a1->f0x14_8 & 0x10) == 0) {
                sub_142d9a290(a1->f0x8_64);
            }
            sub_140b286e0(((struct s_140b286e0_0 *)(a1)));
            sub_142d98d90(((struct s_1401f7500_143 *)(a1)));
            v8 = a1->f0x10_32 & 0xffffbfff;
            a1->f0x10_32 = v8;
            v9 = *(uint32_u *)v6;
            if ((uint8_t)sub_144eacc20(v9) != 0) {
                v10 = v8;
            } else {
                v11 = ((uint64_t)(sub_144fbf8e0(v9)));
                if (v11 == 0) {
                    v10 = v8;
                } else {
                    sub_14098c830(((struct s_140369480_0 *)(v11)));
                    v10 = a1->f0x10_32;
                }
            }
            a1->f0x10_32 = v10 & 0xff7fffff;
            v12 = (struct s_140bb91d0_0 *)a1->f0x2c8_64;
            if (v12 != NULL) {
                sub_140bb91d0(v12, ((struct s_140bb91d0_1 *)(v4)));
            }
            (void)(atomic_xchg32((uint64_t)&a1->f0x1d8_32, 0));
            a1->f0x1d0_64 = 0;
            a1->f0x234_32 = 0x1ffff;
            if (a1->f0x68_32 != 0) {
                a1->f0x68_32 = 0;
            }
            a1->f0x2d8_8 = 0;
            return;
        }
        if ((uint16_t)a2 != 32) {
            if ((uint16_t)a2 != 64) {
                return;
            }
            a1->f0x10_8 = a1->f0x10_8 | 4;
            return;
        }
        a1->f0x10_8 = a1->f0x10_8 & 0xf7;
        v13 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v14 = (struct s_142d98ee0_45 *)sub_144f1ba00(v13->f0xc_32, ((void *)(v13->f0x10_64)), a3->f0x0_16);
        if (__builtin_expect(!!(v14 == NULL || (v14->f0x3a_8 & 0x20) == 0), 1)) {
            return;
        }
        v15 = (struct s_140fd61a0_0 *)(v1 & 0xfffffffffffffff0);
        v16 = 1;
    } else {
        v17 = (uint64_t)(uint16_t)a2 - 1;
        if (v17 <= 7) {
            switch ((uint64_t)v17) {
            case 0:
                a1->f0x10_32 = (a1->f0x10_32 & 0xffdf7fff) | 0x200000;
                v18 = ((uint64_t)(sub_144f91750(a3->f0x10_32)));
                if (v18 != 0) {
                    sub_142d997d0(a1, ((void *)(v18)));
                }
                v19 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v20 = (struct s_142d98ee0_34 *)sub_144f1ba00(v19->f0xc_32, ((void *)(v19->f0x10_64)), a3->f0x0_16);
                if (v20 == NULL || (v20->f0x36_8 & 1) == 0) {
                    return;
                }
                a1->f0x10_8 = a1->f0x10_8 | 0x40;
                return;
            case 1:
                v21 = a1->f0x10_32;
                v22 = v21 | 2;
                a1->f0x10_32 = v22;
                v23 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v24 = (struct s_142d98ee0_37 *)sub_144f1ba00(v23->f0xc_32, ((void *)(v23->f0x10_64)), a3->f0x0_16);
                if (v24 != NULL) {
                    if ((v24->f0x3d_8 & 4) == 0) {
                        v25 = v22;
                    } else {
                        v26 = v21 | 0x202;
                        a1->f0x10_32 = v26;
                        v25 = v26;
                    }
                    if (v24->f0x84_32 != 0) {
                        a1->f0x10_32 = v25 | 0x20;
                    }
                    v27 = (uint32_t)sub_140a875d0(a1);
                    if (v27 >= v24->f0x78_16) {
                        v28 = NULL;
                    } else {
                        v28 = ((struct s_140013be0_32 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)v27 << 3))));
                    }
                    sub_1408aa3e0(a1, v24->f0x38_32, v28);
                }
                if ((a3->f0x8_64 & 0x2000000400000) != 0) {
                    a1->f0x13_8 = a1->f0x13_8 | 8;
                }
                sub_1418e6ab0(a1, ((struct s_1418e6ab0_1 *)(sub_144f91750(a3->f0x10_32))));
                v29 = (struct s_140bb91d0_0 *)a1->f0x2c8_64;
                if (v29 == NULL) {
                    return;
                }
                sub_140d8b880(v29, ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a3); return;
            case 2: case 4: case 5: case 6:
                return;
            case 3:
                v30 = a1->f0x10_32;
                v31 = (void *)(v1 & 0xfffffffffffffff0);
                a1->f0x10_32 = (v30 & 0xfffffdfc) + 1;
                a1->f0x214_32 = 5;
                v32 = ((char *)(v31)) + 156;
                v33 = *(uint32_u *)v32;
                if ((uint8_t)sub_144eacc20(v33) != 0) {
                    v34 = (struct s_142d98ee0_39 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v33) + 1616))), 114);
                    if (v34 != NULL) {
                        if ((uint8_t)sub_144e238f0(v33) != 0) {
                            v35 = (struct s_142d98ee0_40 *)v34->f0x18_64;
                            v36 = sub_1424b6e70(v34);
                            if (__builtin_expect(!!(((v35 == NULL) | (v36 != 0)) != 0), 1)) {
                                v37 = v36 == 0;
                            } else {
                                do {
                                    v38 = sub_1424b6e70(v35);
                                    v37 = v38 == 0;
                                    if (v38 != 0) break;
                                    v35 = (struct s_142d98ee0_40 *)v35->f0x18_64;
                                } while (v35 != NULL);
                            }
                            if (v37 != 0) goto L_b55;
                        }
                        v39 = (void *)sub_144e3bfa0(v31);
                        v40 = (struct s_142d98ee0_41 *)sub_144e8f430(v39, *(uint32_u *)&g_14aae383c);
                        if (v40 == NULL) {
                            v41 = 0;
                        } else if (VCALL(&v40->f0x8_64, 4)(((char *)((void *)v40)) + 8)   == 0) {
                            v41 = 0;
                        } else {
                            v42 = (void *)VCALL(&v40->f0x8_64, 4)(((char *)((void *)v40)) + 8);
                            v43 = (void *)VCALL(v42, 1)(v42);
                            VCALL(v43, 3)(v43, local_98);
                            v41 = *(uint32_u *)local_98;
                        }
                        if (a1->f0x68_32 != v41) {
                            a1->f0x68_32 = v41;
                        }
                    }
                }
            L_b55:
                sub_144116910(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 4272))), *(uint32_u *)v32);
                v44 = (struct s_140310ff0_0 *)sub_144e59150(*(uint32_u *)v32);
                if (v44 != NULL) {
                    sub_140310ff0(v44);
                    v45 = (struct s_142d98ee0_43 *)sub_144f91750(a3->f0x10_32);
                    if (v45 == NULL) {
                        v46 = 0;
                    } else {
                        v47 = v45->f0x50_32;
                        v46 = (uint8_t)(v47 >> 21) & 1;
                    }
                    *(ptr_u *)local_68 = v31;
                    *(ptr_u *)local_98 = local_68;
                    *(ptr_u *)&local_98[8] = (void *)sub_142d99990;
                    *(uint8_t *)&local_68[8] = v46;
                    *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
                }
                v48 = a3->f0x0_16;
                a1->f0x176_16 = v48;
                if (v1 >= 16) {
                    a1->f0x52_8 = 1;
                    ((uint128_t (*)(FD_ANYARGS))sub_14075e430)(a3,   &v49);
                    a1->f0x48_32 = v49;
                    a1->f0x50_16 = v48;
                }
                sub_142d999e0(a1, a3, ((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1));
                v50 = (struct s_140bb91d0_0 *)a1->f0x2c8_64;
                if (v50 != NULL) {
                    sub_140d8b880(v50, ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a3);
                }
                v51 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v52 = ((uint64_t)(((char *)(sub_144f1ba00(v51->f0xc_32, ((void *)(v51->f0x10_64)), v48))) + 120));
                v53 = *(uint16_u *)v52;
                if (v53 != 0) {
                    v54 = v53;
                } else {
                    sub_140b9d730(a1, a3->f0x0_16, 0xffffffff);
                    v54 = *(uint16_u *)v52;
                }
                if (v54 <= (uint32_t)a4) {
                    return;
                }
                a4 = (uint32_t)a4;
                break;
            case 7:
                break;
            default:
                __unreachable();
            }
            if (a1->f0x17c_32 == (uint32_t)a4) {
                return;
            }
            if ((int32_t)a4 >= 0) {
                v55 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v56 = a3->f0x0_16;
                v57 = (struct s_142d98ee0_49 *)sub_144f1ba00(v55->f0xc_32, ((void *)(v55->f0x10_64)), v56);
                if (v57 != NULL) {
                    if (v57->f0x78_16 > (uint32_t)a4) {
                        v58 = ((struct s_140006c10_32 *)(*(ptr_u *)(v57->f0x70_64 + ((uint64_t)(uint32_t)a4 << 3))));
                        if (v58 != NULL) {
                            a1->f0x17c_32 = a4;
                            if (v1 >= 16) {
                                a1->f0x4c_32 = a4;
                            }
                            sub_140b9d730(a1, v56, (uint32_t)a4);
                            a1->f0x10_32 = (a1->f0x10_32 & 0xfffff7ff) | ((v58->f0xc_32 & 8) << 8);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                            v60 = *(uint64_u *)v59;
                            if (v60 == 0) {
                                *(uint32_u *)&local_98[32] = 0;
                                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v60 = *(uint64_u *)v59;
                            }
                            if (v60 == 0) {
                                *(uint32_u *)&local_68[32] = 0;
                                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                            }
                            sub_142d02d20(((struct s_142d02d20_0 *)(v58)), ((struct s_14003aff0_32 *)(local_98)), ((struct s_14003aff0_32 *)(local_68)));
                            *(v256_u *)(((char *)((void *)a1)) + 384) = *(v256_u *)local_98;
                            a1->f0x1a0_32 = *(uint32_u *)&local_98[32];
                            *(v256_u *)(((char *)((void *)a1)) + 420) = *(v256_u *)local_68;
                            a1->f0x1c4_32 = *(uint32_u *)&local_68[32];
                            a1->f0x1c8_8 = 1;
                            sub_1408aa3e0(a1, v57->f0x38_32, ((struct s_140013be0_32 *)(v58)));
                            a1->f0x10_32 = ((v58->f0xc_32 << 10) & 0x4000000) | (a1->f0x10_32 & 0xfbffffff);
                            v61 = (struct s_140bb91d0_0 *)a1->f0x2c8_64;
                            if (v61 == NULL) {
                                return;
                            }
                            sub_14201f2a0(v61, v58);
                            return;
                        }
                    }
                }
            }
            a1->f0x17c_32 = 0xffffffff;
            if (v1 >= 16) {
                a1->f0x4c_32 = 0xffffffff;
            }
            sub_140b9dac0(a1);
            a1->f0x11_8 = a1->f0x11_8 & 0xf7;
            a1->f0x1c8_8 = 0;
            return;
        }
        if ((uint16_t)a2 != 16) {
            return;
        }
        a1->f0x10_32 = (a1->f0x10_32 & 0xfffffff3) | 8;
        v15 = (struct s_140fd61a0_0 *)(v1 & 0xfffffffffffffff0);
        v16 = 0;
    }
    sub_140fd61a0(v15, v16); return;
}

int8_t sub_142d996f0(uint32_t a1)
{
    return (a1 & 0x186) != 0;
}

int8_t sub_142d99700(uint8_t a1)
{
    return (a1 & 0x86) != 0;
}

void sub_142d99710(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        local_28 = v1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142d99760;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_142d99760(void *a1)
{
    struct s_141137480_0 *v1;
    uint8_t local_30[48];

    v1 = (struct s_141137480_0 *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        *(uint32_u *)&local_30[8] = 0;
        *(uint8_t *)&local_30[12] = 0;
        *(uint16_u *)&local_30[13] = 257;
        *(uint32_u *)&local_30[15] = 0;
        *(uint16_u *)&local_30[19] = 0;
        *(uint128_u *)&local_30[24] = 0;
        *(uint64_u *)&local_30[40] = 0;
        *(uint8_t *)&local_30[8] = 1;
        *(uint64_u *)local_30 = 0x300000000;
        v1 = (struct s_141137480_0 *)sub_141137480(v1, ((struct s_141138980_2 *)(local_30)));
    }
    return (uint64_t)v1;
}

void sub_142d997d0(struct s_142d997d0_0 *a1, void *a2)
{
    struct s_142d997d0_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v13, v17, v19, v21;
    bool v4, v18, v23, v27;
    struct s_145579520_0 *v5;
    void *v7;
    uint64_t v8, v14, v16;
    struct s_142d997d0_33 *v9;
    struct s_142d997d0_34 *v11;
    uint16_t v15;
    uint64_t v20, v22, v24, v25, v26;
    uint8_t local_58[16];

    a1->f0x240_32 = 0;
    v1 = ((struct s_140a22ab0_1 *)(*(ptr_u *)&g_149df7ad8));
    v2 = v1->f0x78_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x78_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = ((struct s_14031c590_0 *)(*(ptr_u *)&g_149df7ad8));
            *(uint128_t *)local_58 = 0;
            sub_145579520(v5, ((uint64_t)(a2)), ((struct s_140003fc0_0 *)(local_58)));
            v6 = *(uint32_u *)&local_58[4];
            v7 = *(ptr_u *)&local_58[8];
            if (v6 == 0) {
                if (v7 == NULL) {
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 120))); return;
                }
            } else {
                v8 = 0;
                do {
                    v9 = ((struct s_142d997d0_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                    v10 = v9->f0x10_32;
                    if (v10 == 0x1ffff) goto continue_b24;
                    v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v12 = v10 & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v11->f0x30_32) != 0) goto continue_b24;
                    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b24;
                    v14 = v11->f0x0_64;
                    if (v14 == 0) goto continue_b24;
                    v15 = v9->f0x8_16;
                    if (v15 != 0) {
                        sub_142d9aa50(a1, v15, v14 + v12 * v11->f0x8_32, v9->f0xc_32);
                    }
                continue_b24:
                    v8 = v8 + 1;
                } while (v8 < v6);
            }
            sub_144d9c130(((uint64_t)(v7)));
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 120))); return;
        }
        v16 = v2;
        v17 = atomic_cas32((uint64_t)&v1->f0x78_32, v2, v2 + 256);
        v18 = v2 == v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)v1->f0x80_64 >> 7) & 0xffffff;
        v20 = v1->f0x80_64;
        v21 = v19;
        while (v21 != 0) {
            if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                pause();
                v20 = v1->f0x80_64;
            } else {
                v22 = atomic_cas64((uint64_t)&v1->f0x80_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b16;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = v1->f0x80_64;
        do {
            *(uint64_u *)local_58 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 128, 1, local_58) != 0) goto L_b16;
            }
            v26 = atomic_cas64((uint64_t)&v1->f0x80_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_58 != (uint64_t)v25);
    L_b16:
        v2 = v16;
    }
}

int32_t sub_142d99990(struct s_142d99990_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142d99990_33 *v3;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_142d99990_33 *)sub_140bb8540(v2);
    v3->f0x68_32 = (uint32_t)(uint8_t)sub_141c3cee0(v2, a1->f0x8_8) << 3;
    return sub_14044d8f0(*(uint32_u *)v1);
}

uint64_t sub_142d999e0(struct s_142d999e0_0 *a1, struct s_142d999e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v7, v8, v11, v17, v18, v19, v20, v21, v22, v24, v26, v29, v30, v32, v33, v34, v35, v36,
        v38, v40, v42;
    struct s_142d999e0_32 *v2;
    void *v3;
    struct s_142d999e0_33 *v4;
    struct class_146400e18 *v5;
    struct s_142d999e0_34 *v6;
    struct s_142d999e0_36 *v9;
    uint8_t v10;
    bool v12;
    uint64_t v13, v14, v28, v37, v41;
    struct s_142d999e0_35 *v15;
    struct class_1462b0490 *v16;
    struct s_1408aa3e0_2 *v23;
    struct s_142d999e0_37 *v25;
    struct s_142d999e0_38 *v27;
    struct s_142d999e0_39 *v31;
    struct s_142d999e0_42 *v39;
    struct s_142d999e0_40 *v43;
    struct class_146400e18 *v44;
    struct s_142d999e0_41 *v45;
    uint8_t local_151;
    uint8_t local_150[24];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[32];

    v1 = a2->f0x10_32;
    v2 = (struct s_142d999e0_32 *)sub_144f91750(v1);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (struct s_142d999e0_33 *)sub_1406dd810(v1, a2->f0x14_32);
    v5 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v6 = (struct s_142d999e0_34 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), a2->f0x0_16);
    if (v6 == NULL) {
        v7 = a1->f0x10_32 | 0x40000;
        a1->f0x10_32 = v7;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v8 = v7;
            v9 = ((struct s_142d999e0_36 *)(((char *)((void *)a1)) + 16));
            v10 = a3;
            goto L_b48;
        }
        v11 = v7;
        v9 = ((struct s_142d999e0_36 *)(((char *)((void *)a1)) + 16));
    } else {
        local_151 = a3;
        v12 = v3 == NULL;
        if ((v12 | (uint8_t)a3) == 0) {
            v13 = sub_144ef6280(*(uint32_u *)(((char *)(v3)) + 156));
            if ((v6->f0x40_8 & 0x40) == 0) {
                if (v13 == 0) goto L_b16;
                if ((*(uint8_t *)(v13 + 108) & 1) == 0 && (*(uint8_t *)(v13 + 248) & 1) == 0) goto L_b16;
            }
            *(ptr_u *)&local_150[16] = v4;
            if (v4 == NULL) {
                v14 = 0;
            } else {
                v15 = (struct s_142d999e0_35 *)v4->f0x20_64;
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v14 = v15->f0x60_64;
                }
            }
            v16 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
            v17 = v6->f0x8_32;
            if (v2 == NULL) {
                local_138 = 0;
            } else {
                sub_141b258c0(v2->f0x10_64, ((struct s_140070be0_0 *)(&local_138)));
            }
            ((struct class_146225010 *)((struct class_146225010 *)local_118))->ctor(((struct s_1400016d0_33 *)(v3)), ((struct s_14007c4d0_32 *)(&local_138)), v17, v14, 1);
            v16->vt->vf1(v16, local_118, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
            v4 = ((struct class_1462e6510 *)(*(ptr_u *)&local_150[16]));
        }
    L_b16:
        v18 = v6->f0x34_32;
        if ((v18 >> 28) & 1) {
            a1->f0x11_8 = a1->f0x11_8 | 4;
            v19 = v6->f0x34_32;
        } else {
            v19 = v18;
        }
        if ((v19 >> 30) & 1) {
            a1->f0x10_8 = a1->f0x10_8 | 0x10;
        }
        if ((v6->f0x3b_8 & 1) != 0) {
            a1->f0x13_8 = a1->f0x13_8 | 2;
        }
        if (v6->f0x84_32 != 0) {
            a1->f0x10_8 = a1->f0x10_8 | 0x20;
        }
        if ((v6->f0x36_8 & 1) != 0) {
            a1->f0x10_8 = a1->f0x10_8 | 0x40;
        }
        v20 = v6->f0x38_32;
        if ((v20 >> 26) & 1) {
            a1->f0x13_8 = a1->f0x13_8 | 0x10;
            v21 = v6->f0x38_32;
        } else {
            v21 = v20;
        }
        if ((v21 & 0xe00000) != 0) {
            sub_14055fef0(((struct s_14002aae0_0 *)(local_118)));
            *(uint32_u *)local_118 = (v21 >> 21) & 1;
            *(uint32_u *)&local_118[4] = (v21 >> 22) & 1;
            *(uint32_u *)&local_118[8] = (v21 >> 23) & 1;
            sub_141fd9230(((struct s_1400016d0_33 *)(v3)), ((struct s_14005d3e0_1 *)(local_118)));
            v21 = v6->f0x38_32;
        }
        if ((v21 & 0x75c) != 0) {
            a1->f0x12_8 = a1->f0x12_8 | 1;
        }
        v22 = (uint32_t)sub_140a875d0(a1);
        if (v22 >= v6->f0x78_16) {
            v23 = NULL;
        } else {
            v23 = ((struct s_140013be0_32 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v22 << 3))));
        }
        v6 = (struct s_142d999e0_34 *)sub_1408aa3e0(a1, v6->f0x38_32, v23);
        if (v2 != NULL) {
            if (v4 != NULL) {
                if ((v2->f0x58_32 & 0x40) != 0) {
                    if (v4->f0x30_8 == 2) {
                        if (v12) {
                            v24 = 0x1ffff;
                        } else {
                            v25 = ((struct s_142d999e0_37 *)(*(ptr_u *)&g_14abb6918));
                            v26 = (uint32_t)(((uint64_t)v3 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                        }
                        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
                        v28 = (uint32_t)(((uint64_t)v4 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                        v29 = *(uint32_u *)(v27->f0x28_64 + (v28 << 2));
                        *(ptr_u *)local_118 = local_150;
                        *(ptr_u *)&local_118[8] = (void *)sub_142d9a620;
                        *(ptr_u *)&local_118[16] = (void *)sub_14236c450;
                        *(uint32_u *)local_150 = v24;
                        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                        v21 = v28 + ((v29 << 5) & 0xffc00000) + 0x40000;
                        *(uint32_u *)&local_150[4] = v21;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                        if ((int8_t)v2->f0x58_8 <= -1) {
                            *(uint32_u *)local_150 = v24;
                            *(uint32_u *)&local_150[4] = v21;
                            *(ptr_u *)local_118 = local_150;
                            *(ptr_u *)&local_118[8] = (void *)sub_142d9a7f0;
                            *(ptr_u *)&local_118[16] = (void *)sub_14236c450;
                            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                        }
                    }
                }
            }
            sub_1415da3b0(((struct s_1404fbb70_48 *)(v2)));
            v30 = a1->f0x10_32 | 0x40000;
            v10 = local_151;
            a1->f0x10_32 = v30;
            v8 = v30;
            v9 = ((struct s_142d999e0_36 *)(((char *)((void *)a1)) + 16));
            goto L_b48;
        }
        v11 = a1->f0x10_32 | 0x40000;
        v9 = ((struct s_142d999e0_36 *)(((char *)((void *)a1)) + 16));
    }
    a1->f0x234_32 = 0x1ffff;
    a1->f0x10_32 = v11 & 0xfef7ffff;
    a1->f0x1d0_64 = 0;
    if (v3 != NULL) {
        a1->f0x40_64 = 0;
        goto L_b78;
    L_b48:
        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v32 = (uint32_t)(((uint64_t)v2 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        a1->f0x234_32 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        v33 = (v8 & 0xfff7ffff) | ((v2->f0x58_32 >> 11) & 0x80000);
        a1->f0x10_32 = ((v2->f0x5c_32 << 4) & 0x1000000) | (v33 & 0xfeffffff);
        a1->f0x10_32 = v33;
        v34 = (uint32_t)(((uint64_t)v2 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v35 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000;
        *(ptr_u *)local_118 = local_150;
        *(ptr_u *)&local_118[8] = (void *)sub_142d9a9a0;
        *(uint32_u *)local_150 = v35 | v34;
        *(ptr_u *)&local_118[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
        if ((v2->f0x56_8 & 8) != 0) {
            v9->f0x2_8 = v9->f0x2_8 | 0x40;
        }
        *(uint32_u *)local_150 = 0;
        *(uint64_u *)&local_150[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_150)));
        sub_1453b78a0(v2, ((struct s_1400016d0_33 *)(v3)), 4);
        v2->f0x73_8 = v2->f0x73_8 & 0xf7;
        v36 = v2->f0x48_32;
        if (v36 != 0) {
            v37 = 0;
            do {
                v38 = *(uint32_u *)(((char *)((void *)v2)) + (v37 << 2) + 40);
                if ((v38 & 0x3f8000) != 0x48000) goto continue_142d99e8a;
                v39 = ((struct s_142d999e0_42 *)(*(ptr_u *)&g_14ab7f6d8));
                if ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v38 & 0x7fff) << 2)) & v39->f0x30_32) != 0 || v39->f0x0_64 == 0) break;
                a1->f0x1d8_32 = *(uint32_u *)&g_14abbef40;
                break;
            continue_142d99e8a:
                v37 = v37 + 1;
            } while (v36 != v37);
        }
        v40 = v2->f0x48_32;
        if (v40 != 0) {
            v41 = 0;
            for (;;) {
                v42 = *(uint32_u *)(((char *)((void *)v2)) + (v41 << 2) + 40);
                if ((v42 & 0x3f8000) == 0x50000) break;
                v41 = v41 + 1;
                if (v40 == v41) goto L_b62;
            }
            v43 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f6e0));
            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)(v42 & 0x7fff) << 2)) & v43->f0x30_32) == 0 && v43->f0x0_64 != 0) {
                sub_1454166a0(v2, local_118);
                a1->f0x1d0_64 = *(uint64_u *)local_118;
            }
        }
    L_b62:
        if (v3 != NULL) {
            a1->f0x40_64 = v2->f0x10_64;
        }
        if (((v4 == NULL) | v10) == 0 && v4->f0x30_8 == 4) {
            sub_1410dae50(((struct s_1410dae50_0 *)(a1)), v4);
            if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v4)), ((struct s_140001830_35 *)(&g_1499fee50))) == 0), 1)) {
                v44 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                v45 = (struct s_142d999e0_41 *)sub_144f1ba00(v44->f0xc_32, ((void *)(v44->f0x10_64)), a2->f0x0_16);
                if (v45 != NULL && ((uint32_t)v45->f0x38_16 & 0x75c) != 0) {
                    *(ptr_u *)local_118 = local_128;
                    *(ptr_u *)&local_118[8] = (void *)sub_142d9aa00;
                    *(ptr_u *)local_128 = a1;
                    *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_128[8] = v4;
                    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                }
            }
        }
        if ((uint8_t)sub_144eacc20(*(uint32_u *)(((char *)(v3)) + 156)) == 0) {
            sub_142d997d0(a1, v2);
        }
        v6 = (struct s_142d999e0_34 *)sub_1420b5920();
        if (v6 == v3 && v2->f0x1d_8 == 12) {
            v6 = (struct s_142d999e0_34 *)sub_1441c04e0();
        }
        while (*(uint32_u *)local_150 != 0) {
            v6 = (struct s_142d999e0_34 *)sub_1453b77c0(((struct s_14075cca0_32 *)(local_150)));
        }
    }
L_b78:
    if (v4 == NULL) {
        return (uint64_t)v6;
    }
    if ((v9->f0x2_8 & 2) == 0) {
        v6 = (struct s_142d999e0_34 *)sub_144eb0080(v4->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v6 = (struct s_142d999e0_34 *)sub_143bfe720(((struct s_14013b010_35 *)(v6)));
            if (__builtin_expect(!!((uint8_t)(uint64_t)v6 != 0), 0)) {
                v9->f0x2_8 = v9->f0x2_8 | 2;
            }
        }
    }
    return (uint64_t)v6;
}

void sub_142d9a070(struct s_142d9a070_0 *a1, struct s_142d9a070_1 *a2, uint8_t a3)
{
    struct s_142d9a070_32 *v1;
    uint64_t v2, v8, v9;
    bool v3, v13;
    void *v4;
    struct s_142d9a070_33 *v5;
    struct class_146400e18 *v6;
    struct s_142d9a070_34 *v7;
    struct s_142d9a070_35 *v10;
    struct class_1462b0490 *v11;
    uint32_t v12;
    struct s_143bfe740_0 *v14;
    struct class_146400e18 *v15;
    struct s_142d9a070_36 *v16;
    struct s_142d9a070_37 *v17;
    uint128_t local_128;
    uint8_t local_118[16];

    v1 = (struct s_142d9a070_32 *)sub_144f91750(a2->f0x10_32);
    v2 = a1->f0x8_64;
    v3 = v1 == NULL;
    if (!v3) {
        *(uint32_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_118)));
        sub_1453b7c70(v1, 4);
        v1->f0x73_8 = v1->f0x73_8 & 0xf7;
        sub_14201e490(v1, 1, 0);
        while (*(uint32_u *)local_118 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_118)));
        }
    }
    if (a3 != 0) {
        v4 = (void *)(v2 & 0xfffffffffffffff0);
        v5 = (struct s_142d9a070_33 *)sub_1406dd810(a2->f0x10_32, a2->f0x14_32);
        if (v4 != NULL) {
            v6 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
            v7 = (struct s_142d9a070_34 *)sub_144f1ba00(v6->f0xc_32, ((void *)(v6->f0x10_64)), a2->f0x0_16);
            if (v7 != NULL) {
                v8 = sub_144ef6280(*(uint32_u *)(((char *)(v4)) + 156));
                if ((v7->f0x40_8 & 0x40) == 0) {
                    if (v8 == 0) goto L_b19;
                    if ((*(uint8_t *)(v8 + 108) & 1) == 0 && (*(uint8_t *)(v8 + 248) & 1) == 0) goto L_b19;
                }
                if (v5 == NULL) {
                    v9 = 0;
                } else {
                    v10 = (struct s_142d9a070_35 *)v5->f0x20_64;
                    if (v10 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = v10->f0x60_64;
                    }
                }
                v11 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
                v12 = v7->f0x8_32;
                if (v3) {
                    local_128 = 0;
                } else {
                    sub_141b258c0(v1->f0x10_64, ((struct s_140070be0_0 *)(&local_128)));
                }
                ((struct class_146225010 *)((struct class_146225010 *)local_118))->ctor(((struct s_1400016d0_33 *)(v4)), ((struct s_14007c4d0_32 *)(&local_128)), v12, v9, 0);
                v11->vt->vf1(v11, local_118, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
            }
        }
    L_b19:
        v13 = v5 == NULL;
        if (!v13 && (a1->f0x12_8 & 2) != 0) {
            v14 = (struct s_143bfe740_0 *)sub_144eb0080(v5->f0x9c_32);
            if (v14 != NULL) {
                sub_143bfe740(v14);
            }
        }
        v15 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v16 = (struct s_142d9a070_36 *)sub_144f1ba00(v15->f0xc_32, ((void *)(v15->f0x10_64)), a2->f0x0_16);
        if (!v13 && v16 != NULL && v5->f0x30_8 == 4) {
            if (((uint32_t)v16->f0x38_16 & 0x75c) != 0) {
                v17 = (struct s_142d9a070_37 *)sub_144e258f0(v5);
                if (v17 != NULL) {
                    v17->f0x1bb_8 = v17->f0x1bb_8 & 0x7f;
                    v17->f0x1b8_8 = v17->f0x1b8_8 & 0xfd;
                    sub_140f51b10(((struct s_14002cd70_0 *)(v17)));
                }
            }
        }
    }
    a1->f0x240_32 = 0;
    a1->f0x12_8 = a1->f0x12_8 & 0xfd;
    return;
}

void sub_142d9a290(uint64_t a1)
{
    void *v1;
    uint64_t v2;
    struct s_142d9a290_35 *v3;
    int64_t v4;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140adf0e0(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
        return;
    }
    sub_14130ddd0(((struct s_1400016d0_33 *)(v1)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v3 = ((struct s_140065f80_16 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v4 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v3 = ((struct s_140065f80_16 *)(*(ptr_u *)v2));
        }
        if (v3->f0x88_64 == 0) {
            v4 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_30[8] = (void *)sub_142d9a420;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(v4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_142d9a3d0(struct s_142d9a3d0_0 *a1)
{
    int32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint32_t)v2;
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + (v4 << 3)) + 252) & 2) != 0) {
            v2 = sub_1414d4420(a1, v4, 1, 0);
            v3 = a1->f0x1c_32;
        }
        v5 = (uint32_t)v2 + 1;
        v2 = (uint32_t)v5;
    } while (v5 < v3);
    return;
}

void sub_142d9a420(void *a1)
{
    sub_141bcf8d0(((struct s_140001440_32 *)(*(uint64_u *)a1))); return;
}

void sub_142d9a430(void *a1)
{
    sub_142d9a440(((struct class_1462e6510 *)(*(uint64_u *)a1))); return;
}

void sub_142d9a440(struct s_142d9a440_0 *a1)
{
    uint32_t v1, v7, v10, v11, v12, v13;
    struct s_142d9a440_32 *v2;
    struct s_142d9a440_33 *v3;
    void *v4, *v14;
    struct s_142d9a440_34 *v5;
    struct s_142d9a440_35 *v6;
    uint64_t v8, v15;
    struct s_142d9a440_37 *v9;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_140adf0e0(v1) != 0) {
        return;
    }
    v2 = (struct s_142d9a440_32 *)sub_144de6230(v1);
    if (v2 == NULL) {
        sub_14031ebd0(a1, 0); return;
    }
    sub_14031ebd0(a1, v2->f0x30_8 != 2 ? (uint32_t)0 : 53);
    v3 = (struct s_142d9a440_33 *)sub_141661460(v2);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            return;
        }
        v4 = (void *)v3->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_14a94f960)   != 0) {
            return;
        }
    }
    v5 = (struct s_142d9a440_34 *)sub_14522c450(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142d9a440_35 *)v5->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(VCALL(v6, 22)(v6)   + 64);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v11 = (v10 >> 17) & 0x3ff;
    if (v11 != v7 >> 22) {
        return;
    }
    v12 = v9->f0x30_32;
    v13 = v10 & v12;
    if (v13 != v12) {
        return;
    }
    v14 = (void *)v9->f0x0_64;
    if (v14 != NULL) {
        v15 = (uint64_t)v14 + (uint32_t)v8 * v9->f0x8_32;
        if (*(uint8_t *)(v15 + 48) == 4) {
            VCALL(v6, 23)(v6, 0, v13, v11);
            if (v6->f0x190_64 == v15) {
                sub_141ff79f0(((char *)((void *)v6)) + 320); return;
            }
        }
    }
    return;
}

void *sub_142d9a5b0(struct class_1465a8b10 *a1, struct s_142d9a5b0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140fd6200(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20031, 1, 1, 1, 1, 5);
        return sub_140fd6200(a2->f0x9c_32);
    }
    return v1;
}

void sub_142d9a620(struct s_142d9a620_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v16, v19;
    struct s_142d9a620_33 *v2;
    void *v5, *v11, *v12, *v13;
    uint64_t v7;
    struct s_142d9a620_34 *v8;
    uint8_t v14, v17;
    struct s_142d9a620_35 *v15;
    struct s_142d9a620_36 *v18;
    uint8_t local_24[17];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v13 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    v14 = *(uint8_t *)(((char *)(v12)) + 48);
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
    v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_24 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    v17 = *(uint8_t *)(((char *)(v13)) + 48);
    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
    v19 = (uint32_t)(((uint64_t)v13 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_24[4] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_24[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint8_t *)&local_24[16] = 1;
    *(uint32_u *)&local_24[12] = 0x10102;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_24)));
    return;
}

void sub_142d9a7f0(struct s_142d9a7f0_0 *a1)
{
    uint32_t v1, v3, v4, v9, v12, v13, v18;
    struct s_142d9a7f0_32 *v2;
    void *v5, *v8, *v14, *v15;
    struct s_142d9a7f0_33 *v6;
    struct s_142d9a7f0_34 *v7;
    uint64_t v10;
    struct s_142d9a7f0_35 *v11;
    struct s_1414e4fc0_0 *v16;
    struct s_142d9a7f0_36 *v17;
    uint8_t local_58[57];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142d9a7f0_33 *)sub_144e59150(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142d9a7f0_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x120_64;
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x4_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 != NULL) {
        v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
        v16 = (struct s_1414e4fc0_0 *)sub_14183b510(((struct s_1400016d0_33 *)(v15)));
        if (v16 == NULL) {
            v17 = (struct s_142d9a7f0_36 *)sub_1409f0940(*(uint32_u *)(((char *)(v15)) + 156));
            v17->f0x24_32 = *(uint32_u *)v8;
            v17->f0x28_64 = 0x100000001;
            v17->f0x38_8 = 1;
        } else {
            sub_1414e4890(((struct s_1414e4890_0 *)(local_58)));
            v18 = *(uint32_u *)v8;
            *(uint64_u *)&local_58[8] = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v18, 54)));
            *(uint64_u *)&local_58[32] = 0x100000001;
            *(uint32_u *)&local_58[40] = 6;
            *(uint8_t *)&local_58[56] = *(uint8_t *)&local_58[56] & 0xfe;
            sub_1414e4fc0(v16, ((struct s_1414e4fc0_1 *)(local_58)));
        }
    }
    return;
}

void sub_142d9a9a0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142d9a9a0_32 *v2;
    void *v7;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                sub_14201e490(((struct s_140090fb0_0 *)(((char *)(v7)) + v3 * v2->f0x8_32)), 0, ((uint64_t)v6 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

void sub_142d9aa00(struct s_142d9aa00_0 *a1)
{
    sub_141fd92a0(((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
}

void sub_142d9aa10(struct s_142d9aa10_0 *a1)
{
    struct s_141500bb0_0 *v1;

    v1 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1419cdf80(v1, 1, 4); return;
}

void sub_142d9aa50(struct s_142d9aa50_0 *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    struct s_142d9aa50_32 *v1;
    struct s_142d9aa50_33 *v2;
    uint32_t v3, v8, v12;
    void *v4, *v7, *v9, *v10;
    uint64_t v5, v6;
    struct s_142d9aa50_34 *v11;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_142d9aa50_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0xc8_64;
    v5 = (uint64_t)v3 * 112;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        if ((*(uint8_t *)(((char *)(v7)) + 82) & 1) == 0) goto continue_142d9aaa3;
        if (*(uint32_u *)v7 == a4) {
            v8 = a1->f0x240_32;
            a1->f0x240_32 = v8 + 1;
            v9 = ((char *)((void *)a1)) + ((uint64_t)v8 << 3);
            v10 = ((char *)(v9)) + 580;
            *(uint64_u *)v10 = 0x1ffff;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = (uint32_t)((a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            *(uint32_u *)v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            *(uint32_u *)(((char *)(v9)) + 584) = a4;
            return;
        }
    continue_142d9aaa3:
        v6 = v6 + 112;
    } while (v5 != v6);
    return;
}
