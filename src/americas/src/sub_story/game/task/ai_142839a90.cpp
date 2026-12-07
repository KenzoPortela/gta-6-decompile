#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142839a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/animation/animation_142b7bcf0.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/stats/stats_143b786f0.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142839a90(struct s_142839a90_0 *a1)
{
    struct s_142839a90_32 *v1;
    uint32_t v2, v7, v8;
    struct s_142839a90_33 *v3;
    struct s_142839a90_35 *v4;
    struct s_142839a90_36 *v5;
    struct s_142839a90_34 *v6;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = (struct s_142839a90_32 *)a1->f0x268_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142839a90_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v4 = (struct s_142839a90_35 *)sub_144e63d10(v2);
        if ((v4->f0xb79_8 & 8) != 0) {
            v3 = (struct s_142839a90_33 *)sub_1450021b0(v4->f0x688_64);
            if (v3 != NULL && v3->f0x30_8 == 2) goto L_b1;
        }
        v5 = (struct s_142839a90_36 *)sub_144eda820(v2);
        if (v5 != NULL) {
            if ((v5->f0x15_8 & 0x40) == 0) {
                return;
            }
            sub_142839c00(v1); return;
        }
        if ((*(uint8_t *)(sub_144e63d10(v2) + 564) & 0x40) == 0) {
            if ((uint8_t)sub_144e72540(v2) == 0) {
                return;
            }
        }
        sub_142839c10(a1); return;
    }
L_b1:
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
    *(uint32_u *)&local_48[8] = v8 | v7;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142839ba0;
    *(ptr_u *)&local_38[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_142839ba0(struct s_142839ba0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142839ba0_32 *v2;
    void *v5;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_142839e80(((void *)(*(uint64_u *)(a1->f0x0_64 + 616))), ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_142839c00(struct s_140d2ff80_0 *a1)
{
    sub_140d2ff80(a1, 1, 1, 2); return;
}

void sub_142839c10(struct s_142839c10_0 *a1)
{
    uint8_t v1, v3;
    float v2;
    uint32_t v4, v5, v12;
    struct s_142839c10_34 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15;
    struct class_146216120 *v16;
    uint128_t v17;
    uint8_t local_70[60];

    v1 = a1->f0xf6a_8 & 4;
    if (v1 != 0) {
        v2 = a1->f0xc0c_f32 - *(float_u *)&g_14abbef4c;
        a1->f0xc0c_f32 = v2;
        if (!(0.0f >= v2)) {
            return;
        }
        a1->f0xc0c_32 = *(uint32_u *)&g_14a9ada98;
    }
    v3 = v1 >> 2;
    v4 = *(uint32_u *)(a1->f0x268_64 + 156);
    if (((uint8_t)sub_144e72540(v4) | v3) != 0) {
        v5 = v4;
    } else {
        sub_143b786f0();
        if (__builtin_expect(!!(*(uint8_t *)&g_14a95159c != 0), 0)) {
            return;
        }
        v5 = *(uint32_u *)(a1->f0x268_64 + 156);
    }
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v15))->ctor(256, 0);
            v16 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                VCALL(v15, 0)(v15, 1); return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v17 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v17;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v16))->ctor(3, ((struct s_1400016d0_33 *)(v15)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(*(uint32_u *)(a1->f0x268_64 + 156), v16);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_142839e80(void *a1, struct s_142839e80_1 *a2)
{
    uint32_t v1, v41;
    struct s_142839e80_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36;
    float v6, v17;
    uint64_t v24, v35, v38, v39, v40, v42;
    struct s_14479eb00_0 *v37;
    uint128_t local_1b08;
    uint128_t local_1af8;
    uint128_t local_1ae8;
    uint8_t local_1ad8[12];
    uint8_t local_1ac8[12];
    uint8_t local_1ab8[16];
    uint8_t local_1aa8[512];
    uint8_t local_18a8[16];
    uint8_t local_2a8[548];

    __chkstk();
    v1 = a2->f0x9c_32;
    v2 = (struct s_142839e80_33 *)sub_144dd0a10(v1);
    if (v2 == NULL) {
        v3 = a2->f0xfa_8;
        if ((uint8_t)(v3 - 9) <= 2) {
            if ((uint8_t)sub_14525ef70(v1) == 0) goto L_b22;
            v4 = *(uint128_t *)&g_149e24f30;
            v5 = *(uint128_t *)&g_149e24f40;
            v6 = *(float_u *)&g_149e24f34;
            local_1af8 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_1af8, local_18a8);
            v7 = *(uint128_t *)local_18a8;
            *(uint32_u *)&local_18a8[8] = 0;
            v8 = v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 0, 1, 6, 3), v7);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v5))) {
                if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > as_f32((uint32_t)v7))), 1)) {
                    v13 = 0;
                    goto L_b16;
                }
                v14 = v_fsub32x4(v7, v4);
            } else {
                v14 = v_fsub32x4(v7, v5);
            }
            v13 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
        L_b16:
            v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v16 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v17 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            if (!(as_f32((uint32_t)v16) > v17)) {
                if (!(v6 > as_f32((uint32_t)v16))) goto L_b21;
                v18 = insert128(v16, as_u32(as_f32((uint32_t)v16) - v6), 0, 32);
            } else {
                v18 = insert128(v16, as_u32(as_f32((uint32_t)v16) - v17), 0, 32);
            }
            v13 = v_shuffle32x4(v13, v18, 0, 4, 2, 3);
        L_b21:
            v19 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmul32x4(v21, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
            v24 = sub_1450bb780(v1) + 8;
            v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v23, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)v24,   &v26);
            v27 = (uint32_t)v26;
            local_1ae8 = v_fmul32x4(v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v15);
            sub_14084f010(*(uint64_u *)v24, &local_1ae8);
            v28 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            ((uint64_t (*)(FD_ANYARGS))sub_140577660)(*(uint64_u *)v24, local_1ab8);
            v34 = *(uint32_u *)&local_1ab8[8];
            v35 = *(uint64_u *)v24;
            local_1b08 = v_fmul32x4(v_fmul32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7))));
            sub_14084f1f0(v35, &local_1b08);
            goto L_b22;
        }
        if ((uint32_t)((uint64_t)v3 - 5) < 2) goto L_b22;
        if (v3 == 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(a2,   &v36);
            if (!(1e-6f >= as_f32((uint32_t)v36))) goto L_b22;
            sub_143828070(a2);
            goto L_b22;
        }
    } else {
        if ((uint8_t)sub_14525ef70(v1) == 0) goto L_b22;
        v2->f0x1578_8 = v2->f0x1578_8 | 1;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_142b86770(a2, 64, 0, ((struct s_140001830_35 *)(&g_14ab767a0)));
L_b22:
    v37 = (struct s_14479eb00_0 *)sub_14006e7f0(a2->f0x9c_32, 0x1324c9da);
    if (v37 == NULL) {
        return;
    }
    *(ptr_u *)&local_1ab8[8] = local_1aa8;
    *(uint64_u *)local_1ab8 = 64;
    sub_14479eb00(v37, ((struct s_140003fc0_0 *)(local_1ab8)));
    sub_14053f620(((struct s_1404b6850_0 *)(local_18a8)));
    *(uint64_u *)local_2a8 = 1000;
    *(uint64_u *)&local_2a8[8] = 123;
    *(uint32_u *)&local_2a8[508] = 0x1ffff;
    *(uint64_u *)&local_2a8[512] = 0;
    *(uint64_u *)&local_2a8[520] = 0x100000000;
    *(uint32_u *)&local_2a8[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v39 = *(uint64_u *)v38;
    if (v39 == 0) {
        *(uint32_u *)&local_2a8[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(uint64_u *)v38;
    }
    if (v39 == 0) {
        *(uint32_u *)&local_2a8[536] = 0;
    }
    *(uint8_t *)&local_2a8[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(uint64_u *)v38;
    }
    if (v39 == 0) {
        *(uint32_u *)&local_2a8[544] = 0;
    }
    *(uint8_t *)&local_2a8[532] = *(uint8_t *)&local_2a8[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_2a8)), 10.0f);
    v40 = *(uint64_u *)&local_1ab8[8];
    v41 = *(uint32_u *)&local_1ab8[4];
    *(uint8_t *)&local_2a8[532] = *(uint8_t *)&local_2a8[532] & 0xfe;
    *(uint64_u *)local_1ac8 = v40;
    *(uint32_u *)&local_1ac8[8] = v41;
    sub_142b7bcf0(((struct s_140006c10_32 *)(local_2a8)), ((struct s_140004ce0_1 *)(local_1ac8)));
    *(uint32_u *)&local_1ad8[8] = 0xffffffff;
    sub_140dd7330(a2, ((struct s_1404b6850_0 *)(local_18a8)), ((struct s_140014c20_0 *)(local_1ad8)), 0, 0);
    *(uint64_u *)&local_2a8[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_18a8)));
    *(uint32_u *)&local_1ab8[4] = 0;
    v42 = *(uint64_u *)&local_1ab8[8];
    if (__builtin_expect(!!((uint64_t)local_1aa8 != v42 && v42 != 0), 0)) {
        sub_144d9c130(v42);
    }
    return;
}
