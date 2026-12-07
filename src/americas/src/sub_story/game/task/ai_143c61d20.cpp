#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c61d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/camera/camera_14159e220.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/system/system_1416f5230.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_1417b2430.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/streaming/streaming_141c69be0.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cea70.h"

__regs_t sub_143c61d20(struct class_146538838 *a1)
{
    struct s_143c61d20_32 *v1;
    uint128_t v2, v10;
    uint64_t v3, v4, v12, v14;
    struct s_143c61d20_33 *v5;
    float v6, v11, v13;
    uint32_t v7, v8, v9;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = (struct s_143c61d20_32 *)((int32_t (*)(FD_ANYARGS))sub_1416f4fc0)(a1,   &v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        if (*(uint8_t *)&g_146dd58af != 1) {
            return __regs(  (uint64_t)v1,   v2);
        }
        if ((uint8_t)sub_1417b2430(a1) == 0) {
            v3 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
            return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v3));
        }
        if (a1->f0xa0_64 == 0) {
            v4 = a1->f0x48_64;
            v5 = (struct s_143c61d20_33 *)sub_1416f5150(v4, a1->f0xa8_32);
            sub_1416f5230(a1, local_58);
            v6 = *(float_u *)&local_58[8];
            v7 = v5->f0x1a8_32;
            if (v7 == 1) {
                v8 = 2;
            } else if (v7 != 0) {
                v6 = v6 + 1.0f;
                v8 = 0;
            } else {
                sub_1416f5230(a1, &local_68);
                v9 = v5->f0x264_32;
                local_88 = local_68;
                ((void (*)(FD_ANYARGS))sub_140483de0)(v9, &local_88, __noarg, __noarg,   &v10);
                v11 = *(float_u *)&g_14a02df58;
                v12 = *(uint64_u *)&g_146df5b88;
                v13 = (*(float_u *)&g_14a02df5c - v11) * 3.051851e-5f;
                v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                *(uint64_u *)&g_146df5b88 = v14;
                v6 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), v13, v11 + as_f32((uint32_t)v10));
                v8 = 1;
            }
            sub_1416f5230(a1, local_78);
            *(float_u *)&local_78[8] = v6;
            ((void (*)(FD_ANYARGS))sub_14159e220)(((char *)((void *)a1)) + 160, sub_14159df90(v4, local_78, a1->f0xac_32, v8, 1, 0, 0),   &v2);
            a1->f0xcc_32 = 0;
            v1 = (struct s_143c61d20_32 *)a1->f0xa0_64;
            if (v1 == NULL) {
                a1->f0xd0_8 = 1;
            } else {
                v1->f0xa1_8 = 1;
                v1->f0xa5_8 = 1;
                v1->f0xcd_8 = 1;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_143c622f0)(a1,   &v2);
            v1 = (struct s_143c61d20_32 *)a1->f0xa0_64;
            if (v1->f0x18_32 == 3) {
                v3 = (__clobbered_rdx & 0xffffffffffff0000) | 5;
                return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v3));
            }
        }
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = (__clobbered_rdx & 0xffffffffffff0000) | 8;
    return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v3));
}

__regs_t sub_143c61f30(struct class_146538838 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v7, v8;
    uint64_t v2, v3, v9, v12;
    struct s_143c61f30_33 *v4;
    struct s_143c61f30_32 *v5;
    uint128_t v10;
    struct s_143c61f30_34 *v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_143c634d0(a1, __noarg, __noarg, a4);
    if ((uint8_t)sub_143c62870(a1) == 0) {
        v1 = a1->f0x40_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = __clobbered_r8;
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v3 = (uint64_t)g_14abbe7c0;
                v4 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
                v8 = (v7 & v6) ^ v6;
                v4 = (struct s_143c61f30_33 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0);
                v3 = v8;
            }
        }
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_38, &local_28);
        local_48 = local_28;
        v9 = ((int8_t (*)(FD_ANYARGS))sub_145254e00)(&g_14aad3e50, &local_48, (v3 & 0xffffffffffff0000) | 1, 0,   &v10);
        if ((uint8_t)v9 == 0) {
            return __regs(  v9,   v10);
        }
        v11 = (struct s_143c61f30_34 *)sub_1450f21c0(v4->f0x9c_32);
        if (v11 != NULL) {
            v9 = sub_144ead4e0(v11->f0x8_64, ((void *)(v11->f0x28_64)));
            if ((uint8_t)v9 != 0) {
                return __regs(  v9,   v10);
            }
        }
        v9 = ((uint64_t (*)(FD_ANYARGS))sub_14526ac00)(a1->f0x18_64,   &v10);
        if ((uint8_t)v9 != 0) {
            v9 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v4, 1);
            if ((uint8_t)v9 == 0) {
                sub_143c63500(a1);
                v12 = (__clobbered_rdx & 0xffffffffffff0000) | 4;
                return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v12));
            }
        }
        return __regs(  v9,   v10);
    }
    sub_1457ceb30(a1);
    v12 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
    return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v12));
}

__regs_t sub_143c62070(struct class_146538838 *a1)
{
    uint64_t v1;
    uint128_t v2;
    float v3;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_143c62870)(a1,   &v2);
    if ((uint8_t)v1 != 0) {
        v3 = a1->f0x8_f32;
        if (v3 > 2.0f) {
            sub_143c62960(a1);
            return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), 2));
        }
        v2 = (uint128_t)as_u32(v3);
    }
    return __regs(  v1,   v2);
}

uint64_t sub_143c620b0(struct class_146538838 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    if (a1->f0x48_64 == 0) {
        v1 = (rdx & 0xffffffffffff0000) | 8;
    } else {
        sub_143c622f0(a1);
        v1 = (__clobbered_rdx & 0xffffffffffff0000) | 6;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140813660)(((struct class_1463da560 *)(a1)), v1)));
}

__regs_t sub_143c620e0(struct class_146538838 *a1)
{
    uint64_t v1, v2;
    uint128_t v3;

    if (a1->f0xd0_8 == 0) {
        if ((uint8_t)sub_1416f4fc0(a1) != 0) {
            v1 = (__clobbered_rdx & 0xffffffffffff0000) | 8;
            return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v1));
        }
    }
    v2 = ((int8_t (*)(FD_ANYARGS))sub_143c62180)(a1->f0x40_32, a1->f0xb0_32,   &v3);
    if ((uint8_t)v2 != 0) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_143c621c0)(a1,   &v3);
        if ((uint8_t)v2 != 0) {
            a1->f0xcc_32 = 0;
            v1 = (__clobbered_rdx & 0xffffffffffff0000) | 5;
            return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v1));
        }
    }
    return __regs(  v2,   v3);
}

__regs_t sub_143c62150(struct class_146538838 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_1416f51a0)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), 8));
}

int8_t sub_143c62180(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != 0x1ffff) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a2);
        v1 = (uint32_t)v2 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02df68 * 1000.0f);
    }
    return v1;
}

int32_t sub_143c621c0(struct class_146538838 *a1)
{
    void *v1, *v10, *v11;
    uint32_t v2, v5, v8, v9;
    uint8_t v3;
    uint64_t v4, v6;
    struct s_143c621c0_32 *v7;
    struct s_143c621c0_33 *v12;
    uint128_t local_78;
    uint8_t local_68[76];

    a1->f0xb0_32 = *(uint32_u *)&g_14abbef40;
    v1 = ((char *)((void *)a1)) + 48;
    local_78 = *(uint128_t *)v1;
    sub_14185ed40(((struct s_14185ed40_0 *)(local_68)), &local_78, 5.0f);
    v2 = *(uint32_u *)&g_14a02df48;
    *(uint32_u *)&local_68[60] = *(uint32_u *)&g_14a02df4c;
    v3 = *(uint8_t *)&g_14a02df70;
    *(uint32_u *)&local_68[52] = v2;
    *(uint8_t *)&local_68[72] = 1;
    *(uint8_t *)&local_68[75] = v3;
    v4 = sub_142653ed0(((struct s_142653ed0_0 *)(local_68)));
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    *(uint128_t *)v1 = *(uint128_t *)local_68;
    v5 = *(uint32_u *)&local_68[16];
    a1->f0x40_32 = v5;
    a1->f0xd1_8 = 0;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return v4;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return v4;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return v4;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return v4;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
            v12 = (struct s_143c621c0_33 *)sub_1450f21c0(*(uint32_u *)(((char *)(v11)) + 156));
            v4 = (uint32_t)v4;
            if (v12 != NULL) {
                v12->f0x4b0_32 = *(uint32_u *)&g_14a02df6c;
            }
        }
    }
    return v4;
}

void sub_143c622f0(struct class_146538838 *a1)
{
    struct s_143c622f0_33 *v1;
    uint64_t v2;
    struct s_143c622f0_34 *v3;
    uint32_t v4, v5, v7;
    struct s_143c622f0_35 *v6;
    struct s_143c622f0_36 *v8;
    struct class_146216120 *v9;
    uint128_t v10;
    uint128_t local_a8;
    uint8_t local_98[60];
    uint8_t local_58[24];

    v1 = (struct s_143c622f0_33 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x54_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)(v1->f0x58_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b15;
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v4) == 0) {
            v5 = v4;
        } else if ((int64_t)v2 < (int32_t)a1->f0xcc_32) {
            v5 = v4;
        } else {
            v6 = (struct s_143c622f0_35 *)sub_144e591d0(v4);
            if (v6 == NULL) {
                v7 = v4;
            } else {
                v6->f0x40_32 = *(uint32_u *)&g_14a02df54;
                v7 = v3->f0x9c_32;
            }
            sub_1416f5230(a1, local_58);
            local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v8 = (struct s_143c622f0_36 *)sub_143c62520(a1, &local_a8, v7, local_58);
            v9 = (struct class_146216120 *)sub_140871a00();
            if (v9 == NULL) {
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                }
            } else {
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v10 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_98[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_98[32] = v10;
                *(ptr_u *)local_98 = local_98;
                *(uint32_u *)&local_98[8] = 0;
                *(uint32_u *)&local_98[24] = 0;
                *(uint8_t *)&local_98[28] = 0;
                *(uint64_u *)&local_98[16] = 0xffffffff00000000;
                *(uint32_u *)&local_98[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_98)));
                ((struct class_146216120 *)(v9))->ctor(3, v8, 0, 405, ((uint64_t)(local_98)), 0, 0, 0);
                sub_140871790(v3->f0x9c_32, v9);
            }
            a1->f0xcc_32 = a1->f0xcc_32 + 1;
            v5 = v3->f0x9c_32;
        }
        *(uint8_t *)(((char *)(sub_144e371c0(v5))) + 98) = 1;
        v1 = (struct s_143c622f0_33 *)a1->f0xa0_64;
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v1->f0x54_32);
    return;
}

void *sub_143c62520(struct class_146538838 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    struct s_14044cb70_0 *v2;
    struct s_1406b8d70_0 *v3;
    struct s_143c62520_32 *v4;
    uint32_t v5, v6, v8, v9, v18, v22, v24, v26, v28, v29, v31, v39, v42, v44, v46;
    struct s_143c62520_35 *v7;
    void *v10, *v11, *v20, *v21, *v30, *v33, *v41;
    struct s_143c62520_36 *v12;
    uint64_t v13, v14, v15, v16, v19, v23, v34, v35, v36, v37, v40, v43;
    bool v17, v38;
    struct s_143c62520_38 *v25;
    struct s_143c62520_33 *v27;
    struct s_143c62520_34 *v32;
    struct s_143c62520_37 *v45;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14044cb70_0 *)sub_144da10f0(a3);
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(a3);
    if (v3 == NULL) {
        return sub_14044cb70(v2);
    }
    v4 = (struct s_143c62520_32 *)sub_1406b8d70(v3);
    v5 = a1->f0x40_32;
    v6 = v5 & 0x1ffff;
    if (v4->f0x280_32 != 1) {
        if (v6 == 0x1ffff) {
            return sub_14044cb70(v2);
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            return sub_14044cb70(v2);
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
            return sub_14044cb70(v2);
        }
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) {
            return sub_14044cb70(v2);
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            return sub_14044cb70(v2);
        }
        v11 = ((char *)(v10)) + v7->f0x8_32 * v6;
        if (*(uint8_t *)(((char *)(v11)) + 48) != 3) {
            return sub_14044cb70(v2);
        }
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_1466c97f0 *)((struct class_1466c97f0 *)v21))->ctor(((struct s_1400016d0_33 *)(v11)));
                v22 = a1->f0xbc_32;
                if (a1->f0x98_32 <= v22) {
                    return v21;
                }
                v23 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v22 << 3) + 88);
                if (v23 == 0) {
                    v24 = 0x1ffff;
                } else {
                    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                    v26 = (uint32_t)((v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                    v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                }
                *(uint32_u *)(((char *)(v21)) + 288) = v24;
                a1->f0xbc_32 = a1->f0xbc_32 + 1;
                return v21;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
    if (v6 != 0x1ffff) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v27 != NULL) {
            v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v6 << 2));
            if (((v28 >> 17) & 0x3ff) == v5 >> 22) {
                v29 = v27->f0x30_32;
                if ((v28 & v29) == v29) {
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        v31 = v27->f0x8_32;
                        a1->f0xb8_32 = a1->f0xb8_32 + 1;
                        v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v33 = ((char *)(v30)) + v31 * v6;
                        v34 = v32->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v34 == 0x1fffe) break;
                            v35 = (uint64_t)(uint32_t)v34 << 2;
                            v36 = (*(uint32_u *)(v32->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
                            v37 = atomic_cas64((uint64_t)&v32->f0x20_64, v34, v36);
                            v38 = v34 == v37;
                            if (v34 == v37) {
                                v39 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                                v40 = v32->f0x28_64 + v35;
                                *(uint32_u *)v40 = *(uint32_u *)v40 | v32->f0x30_32;
                                v41 = (void *)v32->f0x0_64;
                                if (v41 == NULL) break;
                                v21 = ((char *)(v41)) + v32->f0x8_32 * (uint32_t)v34;
                                if (v32->f0x18_64 != 0) {
                                    sub_14004c030(v32, v21);
                                }
                                ((struct class_1466c9c30 *)((struct class_1466c9c30 *)v21))->ctor(((struct s_1400016d0_33 *)(v33)), 0);
                                v42 = a1->f0xbc_32;
                                if (a1->f0x98_32 <= v42) {
                                    return v21;
                                }
                                v43 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v42 << 3) + 88);
                                if (v43 == 0) {
                                    v44 = 0x1ffff;
                                } else {
                                    v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                                    v46 = (uint32_t)((v43 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
                                    v44 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                                }
                                *(uint32_u *)(((char *)(v21)) + 264) = v44;
                                a1->f0xbc_32 = a1->f0xbc_32 + 1;
                                return v21;
                            }
                            v34 = v38 ? v34 : v37;
                        }
                        __trap("bp");
                    }
                }
            }
        }
    }
    local_58 = *(uint128_t *)a4;
    local_48 = v1;
    v21 = (void *)sub_144a45ee0(&local_48, &local_58);
    return v21;
}

int8_t sub_143c62870(struct class_146538838 *a1)
{
    struct s_143c62870_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3;
    uint128_t v4;
    struct s_143c62870_33 *v5;
    void *v8;
    struct s_143c62870_34 *v9;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (struct s_143c62870_32 *)sub_1416f5150(a1->f0x48_64, a1->f0xa8_32);
    if (v1 != NULL && v1->f0x1a8_32 < 2) {
        return 1;
    }
    v2 = a1->f0x40_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x3f800000;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x3f800000;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0x3f800000;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0x3f800000;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = 0x3f800000;
                    } else {
                        v9 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 32)));
                        if (v9 == NULL) {
                            v4 = 0x3f800000;
                        } else {
                            v4 = v9->f0x2c_32;
                        }
                    }
                }
            }
        }
    }
    sub_1416f5230(a1, local_38);
    v10 = *(uint32_u *)local_38;
    local_48 = *(uint64_u *)&local_38[4];
    v1 = (struct s_143c62870_32 *)sub_144e3bf50(v10, &local_48, v4);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 0;
    }
    return 1;
}

void sub_143c62960(struct class_146538838 *a1)
{
    struct s_143c62960_32 *v1;
    uint16_t v2, v25;
    uint128_t v3, v11, v12, v13, v31, v32;
    struct class_146538838 *v4;
    void *v5, *v14, *v16, *v17, *v21, *v28, *v30;
    uint32_t v6, v15;
    uint64_t v7, v9, v24, v26, v36;
    struct s_143c62960_34 *v8;
    struct s_143c62960_35 *v10;
    v256_t v18, v19, v20, v22, v23;
    struct s_143c62960_39 *v27, *v29;
    struct s_143c62960_38 *v33;
    struct class_146538838 *v34;
    int32_t v35;
    uint64_t local_1248;
    uint64_t local_1240;
    uint64_t local_1238;
    uint64_t local_1230;
    uint64_t local_1228;
    uint8_t local_121c[4];
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint8_t local_11e8[64];
    uint8_t local_11a8[40];
    uint8_t local_1180[8];
    uint8_t local_1178[1008];
    uint8_t local_d80[120];
    uint8_t local_d08[896];
    uint8_t local_978[80];
    uint8_t local_928[40];
    uint8_t local_900[1024];
    uint8_t local_500[80];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    __chkstk();
    sub_143c632e0(a1->f0x40_32, ((struct s_140066da0_32 *)(local_11e8)));
    v1 = (struct s_143c62960_32 *)a1->f0x50_64;
    local_1248 = (uint64_t)a1;
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)&local_11e8[48];
    local_1240 = (uint64_t)local_488;
    v4 = (struct class_146538838 *)local_1248;
    local_1228 = (uint64_t)local_500;
    local_1230 = (uint64_t)local_d80;
    local_1238 = (uint64_t)local_d08;
    v5 = (void *)v1->f0x8_64;
    v6 = *(uint32_u *)(v4->f0x48_64 + 8);
    v7 = 0;
    for (;;) {
        v8 = ((struct s_143c62960_34 *)(*(ptr_u *)(((char *)(v5)) + (v7 << 3))));
        if (v8->f0x0_32 == v6) break;
        v7 = v7 + 1;
        if (v2 == v7) {
            return;
        }
    }
    if (v8->f0x18_16 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = ((struct s_143c62960_35 *)(*(ptr_u *)(v8->f0x10_64 + (v9 << 3))));
        v11 = v10->f0x8_32;
        v12 = v10->f0x4_32;
        *(uint32_u *)&local_488[368] = 0;
        *(uint128_u *)&local_488[376] = 0;
        *(ptr_u *)&local_488[392] = local_2f8;
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_2f8[568] = 0;
        v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_11e8, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_11e8[16], v3));
        sub_1451ae520(((struct s_14010a590_0 *)(local_11a8)));
        if (*(uint8_t *)(*(uint64_u *)local_11a8 + 30) != 3) {
            memcpy(local_928, local_11a8, 1264);
            v14 = (void *)local_1240;
        } else {
            v15 = *(uint32_u *)&local_11a8[36];
            *(v256_u *)local_928 = *(v256_u *)local_11a8;
            *(uint64_u *)&local_928[32] = 256;
            if (v15 != 0) {
                if (v15 >= 257) {
                    *(uint32_u *)&local_928[32] = v15;
                }
                memcpy(local_900, local_1180, (uint64_t)v15 << 2);
                *(uint32_u *)&local_928[36] = v15;
            }
            v16 = (void *)local_1230;
            v17 = (void *)local_1238;
            v18 = *(v256_u *)v16;
            v19 = *(v256_u *)(((char *)(v16)) + 32);
            v20 = *(v256_u *)(((char *)(v16)) + 64);
            v21 = (void *)local_1228;
            *(v256_u *)(((char *)(v21)) + 77) = *(v256_u *)(((char *)(v16)) + 77);
            *(v256_u *)(((char *)(v21)) + 64) = v20;
            *(v256_u *)(((char *)(v21)) + 32) = v19;
            *(v256_u *)v21 = v18;
            v22 = *(v256_u *)v17;
            v23 = *(v256_u *)(((char *)(v17)) + 32);
            v14 = (void *)local_1240;
            *(v256_u *)(((char *)(v14)) + 48) = *(v256_u *)(((char *)(v17)) + 48);
            *(v256_u *)(((char *)(v14)) + 32) = v23;
            *(v256_u *)v14 = v22;
        }
        *(ptr_u *)local_928 = v14;
        *(ptr_u *)&local_488[376] = local_11a8;
        *(ptr_u *)local_11a8 = local_1178;
        *(uint128_u *)&local_11a8[8] = 0;
        *(uint64_u *)&local_11a8[24] = 0x20ffffffff;
        *(uint32_u *)&local_11a8[32] = 0;
        *(uint8_t *)&local_11a8[36] = 0;
        *(v256_u *)&local_1178[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1178 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[40] = 0xffff;
        *(v256_u *)&local_1178[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[104] = 0xffff;
        *(v256_u *)&local_1178[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[168] = 0xffff;
        *(v256_u *)&local_1178[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[232] = 0xffff;
        *(v256_u *)&local_1178[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[296] = 0xffff;
        *(v256_u *)&local_1178[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[360] = 0xffff;
        *(v256_u *)&local_1178[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[424] = 0xffff;
        *(v256_u *)&local_1178[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[488] = 0xffff;
        *(v256_u *)&local_1178[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[552] = 0xffff;
        *(v256_u *)&local_1178[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[616] = 0xffff;
        *(v256_u *)&local_1178[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[680] = 0xffff;
        *(v256_u *)&local_1178[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[744] = 0xffff;
        *(v256_u *)&local_1178[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[808] = 0xffff;
        *(v256_u *)&local_1178[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[872] = 0xffff;
        *(v256_u *)&local_1178[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[936] = 0xffff;
        *(v256_u *)&local_1178[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1178[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1178[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1178[1000] = 0xffff;
        *(v256_u *)&local_d80[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d80[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d80[40] = 0xffffffff00000000;
        *(uint16_u *)&local_d80[48] = 0xffff;
        *(v256_u *)&local_d80[88] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d80[72] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d80[104] = 0xffffffff00000000;
        *(uint16_u *)&local_d80[112] = 0xffff;
        *(v256_u *)&local_d08[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[48] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[56] = 0xffff;
        *(v256_u *)&local_d08[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[112] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[120] = 0xffff;
        *(v256_u *)&local_d08[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[144] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[176] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[184] = 0xffff;
        *(v256_u *)&local_d08[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[208] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[240] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[248] = 0xffff;
        *(v256_u *)&local_d08[288] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[272] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[304] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[312] = 0xffff;
        *(v256_u *)&local_d08[352] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[336] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[368] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[376] = 0xffff;
        *(v256_u *)&local_d08[416] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[400] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[432] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[440] = 0xffff;
        *(v256_u *)&local_d08[480] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[464] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[496] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[504] = 0xffff;
        *(v256_u *)&local_d08[544] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[528] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[560] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[568] = 0xffff;
        *(v256_u *)&local_d08[608] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[592] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[624] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[632] = 0xffff;
        *(v256_u *)&local_d08[672] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[656] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[688] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[696] = 0xffff;
        *(v256_u *)&local_d08[736] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[720] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[752] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[760] = 0xffff;
        *(v256_u *)&local_d08[800] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[784] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[816] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[824] = 0xffff;
        *(v256_u *)&local_d08[864] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d08[848] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d08[880] = 0xffffffff00000000;
        *(uint16_u *)&local_d08[888] = 0xffff;
        v24 = *(uint64_u *)local_11a8;
        if (v24 == 0) {
            sub_144ec6720();
            v25 = *(uint16_u *)&local_11a8[28];
            v26 = (uint32_t)v25 << 6;
            v27 = (struct s_143c62960_39 *)sub_144f97130(v26);
            if (v25 != 0 && v27 != NULL) {
                v28 = ((char *)((void *)v27)) + v26;
                v29 = v27;
                do {
                    *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v29 = v256(0, 0, 0, 0);
                    v29->f0x20_64 = 0xffffffff00000000;
                    v29->f0x28_16 = 0xffff;
                    v29 = ((struct s_143c62960_39 *)(((char *)((void *)v29)) + 64));
                } while (v29 != v28);
            }
            *(ptr_u *)local_11a8 = v27;
            sub_144ec6670();
            *(uint8_t *)&local_11a8[36] = 1;
            v24 = *(uint64_u *)local_11a8;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(v24)), *(uint16_u *)&local_11a8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_11a8;
        v30 = (void *)sub_144febb80(local_928);
        local_1218 = v_fadd32x4(v13, u128(0xbfc00000, 0x0));
        local_1208 = v_fadd32x4(v13, u128(0x3f800000, 0x0));
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v30, &local_1208, &local_1218, 0);
        *(uint64_u *)&local_500[72] = 0x20020c4;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0) {
            v31 = v_fsub32x4(v3, v13);
            v32 = v_shuffle32x4(v13, *(uint128_u *)*(uint64_u *)local_11a8, 0, 1, 6, 7);
            local_11f8 = v_shuffle32x4(v32, as_u128(atan2f(as_f32((uint32_t)v13) - as_f32((uint32_t)v3), v_shuffle32x4(v31, v31, 1, 1, 3, 3))), 0, 1, 2, 4);
            sub_1433e71f0(((struct s_1400f8e20_33 *)(local_978)), v10->f0x0_32, &local_11f8);
            v33 = (struct s_143c62960_38 *)sub_1433e4730(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140036d30_16 *)(local_978)), 7, local_121c);
            if (v33 != NULL) {
                v34 = (struct class_146538838 *)local_1248;
                v33->f0x53_8 = v33->f0x53_8 | 0xa;
                v35 = v34->f0x98_32;
                v34->f0x98_32 = v35 + 1;
                *(ptr_u *)(((char *)((void *)v34)) + ((int64_t)v35 << 3) + 88) = v33;
            }
            sub_1416a9910(((struct s_1416a9910_0 *)(local_978)));
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_11a8)));
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_488[388] = 0;
        v36 = *(uint64_u *)&local_488[392];
        if ((uint64_t)local_2f8 != v36 && v36 != 0) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_488[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_928)));
        v9 = v9 + 1;
    } while (v9 < v8->f0x18_16);
    return;
}

void sub_143c632e0(uint32_t a1, struct s_140a8d6a0_2 *a2)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_143c632e0_32 *v2;
    void *v5, *v6;
    struct s_143c632e0_33 *v8;
    uint64_t v10;
    struct s_143c632e0_34 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 3) {
        return;
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_143c632e0_33 *)sub_144e63d10(v7);
    if (v8 == NULL) {
        v9 = 0x1d869d3d;
        v10 = 16;
    } else {
        v11 = (struct s_143c632e0_34 *)v8->f0x928_64;
        if (v11 == NULL) {
            v9 = 0x1d869d3d;
            v10 = 16;
        } else if ((uint8_t)(v11->f0xc_8 - 1) > 1) {
            v9 = 0x1d869d3d;
            v10 = 16;
        } else {
            v9 = 0x6686685c;
            v10 = 32;
        }
    }
    sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v7))) + 8), v9, a2);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + v10);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_fneg32x4(v14);
    v16 = v_fmuladd32x4(v15, 0x3f80000000000000, v_fmul32x4(v13, 0x3f800000));
    v17 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v14));
    v18 = v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v13));
    v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v18);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v12);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v17);
    return;
}

void sub_143c634d0(struct class_146538838 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24)), *(uint32_u *)a1->f0x50_64, 5, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}

void sub_143c63500(struct class_146538838 *a1)
{
    uint32_t v1, v4, v5, v15, v21, v22, v23, v25, v27;
    uint64_t v2, v10, v11, v12, v13, v16, v24, v26, v28;
    struct s_143c63500_33 *v3;
    void *v6, *v7, *v8, *v17, *v18;
    struct s_143c63500_34 *v9;
    bool v14, v29;
    struct class_146216120 *v19;
    struct s_143c63500_37 *v20;
    uint128_t v30;
    struct s_143c63500_36 *v31;
    uint8_t local_78[60];

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    a1->f0xd1_8 = 1;
    v8 = ((char *)(v7)) + 156;
    sub_141cc8640(((struct s_141cc8640_0 *)(sub_144e63d10(*(uint32_u *)v8))), 10.0f, 1, 1, 0);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v8) != 0) {
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v18))->ctor(258, 0);
                v19 = (struct class_146216120 *)sub_140871a00();
                if (v19 == NULL) {
                    sub_141aed920(((struct s_141120aa0_48 *)(v18)));
                    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v21 = ((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32;
                    v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                    v23 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
                    v24 = v20->f0x20_64;
                    v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                    v26 = v23 & 0x1ffff;
                    v27 = v23 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v24 & 0x1ffff) | v27;
                        v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v24, (v24 & 0xffffffff00000000) + v26 + 0x100000000);
                        v29 = v24 == v28;
                        if (v24 != v28) {
                            v24 = v29 ? v24 : v28;
                        } else {
                            break;
                        }
                    }
                    if (v20->f0x18_64 == 0) goto L_b17;
                    sub_140189080(v20, v18);
                    goto L_b17;
                }
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v30 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_78[32] = v30;
                *(ptr_u *)local_78 = local_78;
                *(uint32_u *)&local_78[8] = 0;
                *(uint32_u *)&local_78[24] = 0;
                *(uint8_t *)&local_78[28] = 0;
                *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                *(uint32_u *)&local_78[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                ((struct class_146216120 *)(v19))->ctor(0, ((struct s_1400016d0_33 *)(v18)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 473, ((uint64_t)(local_78)), 0, 0, 0);
                sub_140871790(*(uint32_u *)v8, v19);
                goto L_b17;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
L_b17:
    v31 = (struct s_143c63500_36 *)sub_144e371c0(*(uint32_u *)v8);
    if (v31 != NULL) {
        v31->f0x62_8 = 1;
    }
    return;
}
