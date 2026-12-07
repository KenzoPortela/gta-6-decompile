#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140436fa0.h"
#include "americas/src/sub_story/game/peds/peds_140437100.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/game/audio/audio_141162710.h"
#include "americas/src/sub_story/game/audio/audio_141162930.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_14124d990.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c21d0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141801700.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/script/script_1419feed0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_141b976b0.h"
#include "americas/src/sub_story/game/peds/peds_141bae480.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd35e0.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa89b0.h"
#include "americas/src/sub_story/game/audio/audio_141fefd00.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019eb0.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/task/ai_14201ef00.h"
#include "americas/src/sub_story/game/audio/audio_14201f0b0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"
#include "americas/src/sub_story/game/peds/peds_142d9da00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf4000.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1440cff70.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/network/network_1454925a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1433ec150(struct s_1433ec150_0 *a1, struct s_1433ec150_1 *a2, struct s_1406f8b80_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141317520_0 *v1;
    uint32_t v2, v9, v13;
    struct s_1433ec150_33 *v3;
    uint8_t v4, v6;
    struct s_1433ec150_36 *v5;
    uint64_t v7;
    struct s_1433ec150_35 *v8;
    struct s_1433ec150_37 *v10;
    struct s_1433ec150_38 *v11;
    void *v12;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = (struct s_141317520_0 *)sub_140890620(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1406f8b80(v1, local_58, a3);
        v2 = *(uint32_u *)local_58;
        if (((v2 == a4) & (v2 != 0)) == 1) {
            sub_141317520(v1, a4, 4);
            goto L_b12;
        }
    }
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v4 = v3->f0x8_8;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = v5->f0x8_8;
    } else {
        v6 = v4;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v8 = ((struct s_140065f80_16 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        v9 = 4;
    } else {
        if (__builtin_expect(!!(v6 == 0), 0)) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = ((struct s_140065f80_16 *)(*(ptr_u *)v7));
            v6 = v10->f0x8_8;
        }
        if (v8->f0x88_64 == 0) {
            v9 = 4;
        } else {
            if (__builtin_expect(!!(v6 == 0), 0)) {
                sub_1455db994();
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6 = v11->f0x8_8;
            }
            v9 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    v12 = (void *)a5;
    *(ptr_u *)local_70 = a2;
    *(ptr_u *)&local_70[8] = a3;
    *(uint32_u *)&local_70[16] = a4;
    if (v6 == 0) {
        sub_1455db994();
    }
    v13 = *(uint32_u *)v12;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_1433ec810;
    *(ptr_u *)&local_58[16] = (void *)sub_1433ec860;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint32_u *)&local_70[20] = v13;
    sub_1402e5b80(v9, ((struct s_140007b80_0 *)(local_58)));
L_b12:
    a1->f0x120_32 = a4;
    sub_14114a130(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    return;
}

void sub_1433ec330(struct s_1433ec330_0 *a1, uint32_t a2)
{
    struct s_140d302c0_0 *v1;
    struct s_1433ec330_33 *v2;
    void *v3;
    uint32_t v4;
    uint8_t local_4c[4];
    uint8_t local_48[52];

    if ((uint8_t)sub_144e238f0(a2) == 0 || a1->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_140d302c0_0 *)sub_1404dd470(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1433ec330_33 *)sub_140d302c0(v1, 0, &g_14abb6900, 0xa1212100);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x38_64;
        v4 = *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0);
        *(uint64_u *)&local_48[8] = 0;
        *(uint32_u *)&local_48[16] = 0x518e5c1c;
        *(uint8_t *)&local_48[20] = 0;
        *(ptr_u *)local_48 = (void *)&g_1466e4b30;
        *(uint128_u *)&local_48[24] = *(uint128_u *)(((char *)((void *)v2)) + 32);
        *(uint64_u *)&local_48[40] = 1;
        *(uint32_u *)&local_48[48] = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14114a590(v1, local_4c, ((struct s_14114a5a0_2 *)(local_48)), 0);
    }
    return;
}

void sub_1433ec420(struct s_1433ec420_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v15, v18, v22, v24, v26, v33, v35, v36, v40, v42;
    bool v3, v14, v23, v28, v32;
    void *v5, *v6, *v17, *v20, *v37, *v38;
    uint64_t v7, v10, v11, v12, v13, v16, v19, v21;
    struct s_1433ec420_32 *v8;
    struct s_1433ec420_33 *v9;
    uint64_t v25, v27, v29, v30, v31;
    struct s_1433ec420_34 *v34;
    struct s_1433ec420_35 *v39;
    struct s_1433ec420_36 *v41;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x78_32;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x54_32;
            v5 = *(ptr_u *)&local_50[8];
            if (v4 != 0) {
                v6 = (void *)a1->f0x58_64;
                v7 = 0;
                do {
                    v8 = ((struct s_140117760_1 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
                    if (v8->f0x0_64 == a3) goto break_b30;
                    v7 = v7 + 1;
                } while (v4 != v7);
            }
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8e0));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0xfffffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0xffffff) | (v10 & 0xffffffff00000000);
                v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                v14 = v10 == v13;
                if (__builtin_expect(!!(v10 == v13), 0)) {
                    v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                    v16 = v9->f0x28_64 + v11;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                    v17 = (void *)v9->f0x0_64;
                    if (v17 == NULL) break;
                    v8 = ((struct s_140117760_1 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v8);
                    }
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                    *(v256_u *)&v8->f0x10_64 = v256(0, 0, 0, 0);
                    v8->f0x8_32 = 0x1ffff;
                    *(uint128_u *)(((char *)((void *)v8)) + 24) = 0;
                    v18 = a1->f0x54_32;
                    if (__builtin_expect(!!(v18 == a1->f0x50_32), 0)) {
                        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 80)), (v18 > 1 ? v18 >> 1 : 1) + v18);
                        v19 = a1->f0x54_32;
                    } else {
                        v19 = v18;
                    }
                    v20 = (void *)a1->f0x58_64;
                    a1->f0x54_32 = v19 + 1;
                    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v8;
                    v8->f0x0_64 = a3;
                    *(uint32_u *)(((char *)((void *)v8)) + 40) = 0xffffffff;
                    goto break_b30;
                }
                v10 = v14 ? v10 : v13;
            }
            __trap("bp");
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 0x10000);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        v25 = a1->f0x88_64;
        v26 = v24;
        while (v26 != 0) {
            if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                pause();
                v25 = a1->f0x88_64;
            } else {
                v27 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v28 = v25 == v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) {
                    v1 = v21;
                    goto continue_b1;
                }
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = a1->f0x88_64;
        do {
            *(uint64_u *)local_50 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, local_50) != 0) {
                    v1 = v21;
                    goto continue_b1;
                }
            }
            v31 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_50 != (uint64_t)v30);
        v1 = v21;
    }
break_b30:
    v33 = v8->f0x8_32;
    if (v33 != 0x1ffff) {
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v35 = v33 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v34->f0x30_32) == 0) {
            if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                v37 = (void *)v34->f0x0_64;
                if (v37 != NULL) {
                    v38 = ((char *)(v37)) + v35 * v34->f0x8_32;
                    if (v38 != v5) {
                        v39 = (struct s_1433ec420_35 *)sub_144fc0920(*(uint32_u *)(((char *)(v38)) + 156));
                        if (v39 == NULL) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v38))->class_14633e180__vf79_off1();
                        } else if (sub_140113b30(v39->f0x14_32, ((void *)(v39->f0x18_64))) == 0) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v38))->class_14633e180__vf79_off1();
                        }
                    }
                }
            }
        }
    }
    if (v5 == NULL) {
        v40 = 0x1ffff;
    } else {
        v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v42 = (uint32_t)(((uint64_t)v5 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
        v40 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    }
    v8->f0x8_32 = v40;
    v8->f0x10_64 = 0;
    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120))); return;
}

void sub_1433ec6f0(struct s_1433ec6f0_0 *a1, struct s_1401ef860_0 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    void *v2;
    uint64_t v3, v10;
    struct s_1433ec6f0_33 *v7;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = *(uint32_u *)(a1->f0x10_64 + 12);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if ((a1->f0xfc_8 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(a1) == 0) {
                return;
            }
        }
        v2 = (void *)a1->f0x18_64;
        if (v2 == NULL) {
            sub_1403696c0(a1, local_24);
            v3 = (uint64_t)local_24;
        } else {
            v3 = (uint64_t)v2 + 32;
        }
        v4 = *(uint32_u *)v3;
        if ((uint8_t)sub_141315fd0(v4) != 0) {
            v5 = 0x2c0f5144;
        } else {
            if ((uint8_t)sub_140dcf0f0(v4) == 0) {
                return;
            }
            v5 = 0x3d68f3f7;
        }
    } else {
        v5 = v1;
    }
    local_28 = v5;
    if (sub_1401ef860(a2, &local_28) != 0) {
        sub_140665a50(a2, &local_28);
    }
    v6 = a1->f0xc0_32;
    if (v6 == 0x1ffff) {
        sub_140a88d10(a2, v5, 1); return;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = v7->f0x0_64;
            if (v10 != 0) {
                sub_141bae480(a2, ((void *)(v10 + v8 * v7->f0x8_32)), v5); return;
            }
        }
    }
    sub_140a88d10(a2, v5, 1); return;
}

int8_t sub_1433ec810(struct s_1433ec810_0 *a1)
{
    uint8_t local_78[96];

    sub_1419feed0(((struct s_1419feed0_0 *)(local_78)));
    *(uint32_u *)&local_78[92] = a1->f0x14_32;
    return sub_1419fefb0(((struct class_1462e68f0 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x10_32, 4, ((uint64_t)(local_78)));
}

void sub_1433ec860(struct s_1433ec860_0 *a1, struct s_1433ec860_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x14_32 = a2->f0x14_32;
    return;
}

void sub_1433ec8d0(struct s_1433ec8d0_0 *a1)
{
    sub_14176b3c0(((struct class_1462e6510 *)(a1->f0x8_64)), ((void *)(a1->f0x0_64)), a1->f0x10_16); return;
}

uint64_t sub_1433ec8f0(struct s_1433ec8f0_0 *a1)
{
    struct s_1433ec8f0_32 *v1;

    v1 = (struct s_1433ec8f0_32 *)a1->f0x0_64;
    sub_14114a230(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    return VCALL(v1, 2)(v1);
}

int8_t sub_1433ec920(struct s_1433ec920_0 *a1, struct s_1450caf90_0 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_b8[16];
    uint64_t local_60;

    v1 = a1->f0xc4_32;
    if (v1 == 1) {
        return v1 != 1;
    }
    sub_14201ee30(((struct s_14201ee30_0 *)(local_b8)), a2);
    v2 = *(uint32_u *)&local_b8[8];
    v3 = a3;
    v4 = (v2 & 0xfffffffc) + ((uint64_t)a3 << 1);
    *(uint32_u *)&local_b8[8] = (((-v3 ^ v2) & 4) ^ ((((v3 - 1) ^ v2) & 8) ^ v4)) + 1;
    *(uint32_u *)&local_b8[12] = 0;
    ((void (*)(FD_ANYARGS))sub_1433ec9e0)(a1, local_b8, (uint8_t)v4);
    sub_14197a730(a1);
    sub_1411625e0(a1);
    v5 = (struct s_1450cb0e0_0 *)local_60;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_60);
    }
    local_60 = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_b8);
    }
    return v1 != 1;
}

void sub_1433ec9e0(struct s_141801700_0 *a1, struct s_141801700_1 *a2)
{
    sub_141801700(a1, a2); return;
}

int32_t sub_1433ec9f0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 4) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146400e28 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1433eca10(struct s_140437100_0 *a1, uint32_t a2, struct s_1433eca10_2 *a3)
{
    struct s_1433eca10_32 *v1;
    struct s_1433eca10_33 *v2;
    uint64_t v3, v7, v8;
    struct s_1433eca10_34 *v4;
    uint32_t v5, v76;
    void *v6;
    struct s_1433eca10_35 *v9;
    struct s_1433eca10_36 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    struct s_140047dc0_0 *v97;
    uint32_t local_15c;
    uint8_t local_158[136];

    if ((a3->f0xb4_32 & 0x3e) != 44) {
        return 2;
    }
    v1 = (struct s_1433eca10_32 *)sub_14176a9f0(a2);
    if (v1 == NULL) {
        return 2;
    }
    v2 = (struct s_1433eca10_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
    if (v2 == NULL) {
        return 2;
    }
    v3 = ((uint64_t)(sub_140d23460(v2->f0x9c_32)));
    if (v3 == 0) {
        return 2;
    }
    v4 = (struct s_1433eca10_34 *)sub_140420340(((void *)(v3)));
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return 2;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_1433eca10_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (v9->f0xf8_64 == (uint64_t)a3) break;
        v8 = v8 + 8;
        if (v7 == v8) {
            return 2;
        }
    }
    v10 = (struct s_1433eca10_36 *)sub_143bf4000(v9->f0x40_32, v9->f0x88_8);
    sub_1415c21d0(a1, a3, 4);
    if (v10 == NULL) {
        v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v13 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v14 = *(uint128_t *)&a3->f0x40_32;
        v15 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v16 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        v17 = a3->f0x68_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = *(uint128_t *)&v2->f0x40_32;
        v21 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v22, v22, 1, 3), v_fneg32x4(v21)));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v23, v12), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v23, v13), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
        v31 = v_fadd32x4(v30, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
        v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
        v35 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
        v37 = v_fadd32x4(v34, v36);
        v38 = v_fsub32x4(v34, v36);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
        v41 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
        v42 = (uint32_t)v39;
        v43 = a3->f0x40_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = a3->f0x54_32;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v2->f0x54_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = (uint32_t)v_fcmp_olt32x4(0, v31);
        v50 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v18) & v_fcmp_olt32x4(v46, v18), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v46), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v41, v41, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
        v51 = v_shuffle32x4(v13, v_shuffle32x4(v20, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
        v53 = v_fadd32x4(v52, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
        v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = (uint32_t)v_fcmp_olt32x4(0, v53);
        v56 = rsqrtps(v54);
        v57 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v58 = v_shuffle32x4(v_shuffle32x4(v20, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
        v60 = v_fadd32x4(v57, v59);
        v61 = v_fsub32x4(v57, v59);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
        v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
        v65 = (uint32_t)v62;
        v66 = v2->f0x68_32;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v2->f0x40_32;
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v69, v67) & v_fcmp_olt32x4(v48, v67), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v69, v48), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v54, 0, 5, 2, 3), v_shuffle32x4(v62, v62, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v54, 4, 1, 2, 3)))));
        v71 = (uint32_t)v70;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        v74 = v_shuffle32x4(v73, v50, 0, 5, 2, 7);
        v75 = v_shuffle32x4(v73, v50, 4, 1, 2, 7);
        v76 = 0;
        v77 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6)), v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle64x2(v50, v73, 1, 2), v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v50, v_shuffle32x4(v70, v70, 3, 3, 7, 7)))))));
    } else {
        v79 = *(uint128_t *)(((char *)((void *)v10)) + 16);
        v80 = v_fmul32x4(v79, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v81 = (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v82 = v_ftosi_rtz32x4(v_fadd32x4(v80, v81));
        v83 = v_sitof32x4(v82);
        v84 = v_fmuladd32x4(v83, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v83, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v79, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v87 = v82 & u128(0x100000001, 0x100000001);
        v88 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v89 = v_select32x4(v_eq32x4(v87, 0), v86, v88);
        v90 = v_select32x4(v_sub32x4(0, v87), v86, v88);
        v91 = v_select32x4(v_eq32x4(v_sub32x4(v82, v_eq32x4(v81, v81)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
        v92 = v_select32x4(v_eq32x4(v82 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000));
        v93 = (uint32_t)v91;
        v94 = (uint32_t)v92;
        v72 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v91, v92, 1, 1, 5, 5));
        v95 = v_shuffle32x4(v92, v91, 2, 2, 6, 6);
        v96 = v_shuffle32x4(v91, v92, 2, 2, 6, 6);
        v76 = v10->f0x20_32;
        v77 = *(uint128_t *)v10;
        v78 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v92, v91, 1, 1, 5, 5), v_shuffle32x4(v93, v93, 0, 0, 0, 0)), v_shuffle32x4(v95, v95, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v72, v_shuffle32x4(v96, v96, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    }
    *(uint32_u *)&local_158[100] = 0;
    *(uint8_t *)&local_158[106] = 0;
    *(ptr_u *)local_158 = v2;
    *(uint64_u *)&local_158[8] = 0xffffffff00000000;
    *(uint64_u *)&local_158[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_158[64] = 0;
    *(uint64_u *)&local_158[80] = 0;
    *(uint64_u *)&local_158[88] = 0x3f80000000000000;
    *(uint16_u *)&local_158[104] = 0;
    *(uint64_u *)&local_158[128] = 0xbf800000;
    *(uint64_u *)&local_158[112] = 0xbf80000000000000;
    *(uint64_u *)&local_158[120] = 0x3e80000000000000;
    if (v76 != 0) {
        v97 = (struct s_140047dc0_0 *)VCALL(v2, 82)(v2, u128(0x3e80000000000000, 0xbf80000000000000), u128(0x3f80000000000000, 0x0), v72);
        if (v97 != NULL) {
            local_15c = 0;
            if ((uint8_t)sub_140047dc0(v97, v76, &local_15c) != 0) {
                *(uint32_u *)&local_158[16] = local_15c;
            }
        }
    }
    *(uint128_t *)&local_158[32] = v77;
    *(uint128_t *)&local_158[48] = v78;
    *(uint32_u *)&local_158[96] = 1024;
    sub_140adf130(a3, local_158);
    return 0;
}

int32_t sub_1433ed110(struct s_1433ed110_0 *a1, uint32_t a2, struct s_1433ed110_2 *a3, uint8_t a4)
{
    struct s_141dffd00_0 *v1;
    uint32_t v2;

    v1 = (struct s_141dffd00_0 *)sub_14176a9f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 2;
    }
    if ((uint8_t)sub_144e3f9a0(a3->f0x9c_32) != 0) {
        v2 = 2;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1402ea870(((void *)(sub_144d9fa40(a1->f0x9c_32))), 0xb75fba3a) == 0), 1)) {
            if ((uint8_t)sub_1433ee130(((struct s_14176aa50_0 *)(*(uint64_u *)&g_149df7ad8)), v1, a2, a3, a4) != 0) {
                return 0;
            }
        }
        v2 = (uint32_t)((uint8_t)sub_1433ee480(((struct s_14176aa50_0 *)(*(uint64_u *)&g_149df7ad8)), v1, a2, a3, a4) ^ 1) << 1;
    }
    return v2;
}

int32_t sub_1433ed1c0(struct s_1433ed1c0_0 *a1, struct s_1433ed1c0_1 *a2, struct s_1433ed1c0_2 *a3, uint64_t a4)
{
    struct s_1433ed1c0_33 *v1;
    struct s_1433ed1c0_35 *v2;
    uint128_t v3, v8;
    float v4;
    uint32_t v5, v15, v21, v23;
    struct s_1433ed1c0_36 *v6;
    uint64_t v7, v10, v11, v12, v13, v16, v22, v25;
    struct s_1433ed1c0_37 *v9;
    bool v14;
    void *v17, *v18, *v26;
    uint8_t v19;
    struct s_1433ed1c0_40 *v20;
    struct s_1433ed1c0_41 *v24;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[40];

    v1 = (struct s_1433ed1c0_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = ((struct s_140005a50_0 *)(*(ptr_u *)(a1->f0x10_64 + 64)));
    if (v2 == NULL) {
        v3 = v1->f0x2c_32;
    } else {
        if (v1->f0x24_32 == 0) {
            v1->f0x24_32 = v2->f0x0_32;
            v1 = (struct s_1433ed1c0_33 *)a1->f0x28_64;
        }
        if (v1->f0x28_32 == 0) {
            if ((uint32_t)a4 == 0) {
                a4 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 4);
            }
            v1->f0x28_32 = a4;
            v1 = (struct s_1433ed1c0_33 *)a1->f0x28_64;
        }
        v4 = v1->f0x2c_f32;
        if (!(0.0f > v4)) {
            v3 = (uint128_t)as_u32(v4);
        } else {
            v5 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 64) + 8);
            v1->f0x2c_32 = v5;
            v3 = v5;
        }
    }
    v6 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v7 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x8_64)), v6->f0x10_16, v1->f0x24_32)));
    local_74 = v1->f0x28_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return 2;
    }
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v3)), u128(0x3e8000003e800000, 0x3e8000003e800000), v3);
    sub_1433edd90(a1, a2, a3, &local_74, 1);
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
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v18))->ctor(((void *)(v7)));
            local_78 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_78 = 0;
            }
            sub_141675010(((struct s_1408fe640_0 *)(v18)), a2, local_74, 0, 0, 0, 0, ((uint64_t)(&local_78)), 1, 0);
            sub_143042900(((struct class_1463ba0c0 *)(v18)));
            sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v18)));
            sub_141ff0bb0(a3, v8, 0);
            sub_1415c21d0(a1, ((struct class_1462e68f0 *)(a3)), 4);
            sub_1416753d0(a3, 1);
            sub_141fefd00(a2->f0x9c_32, 1);
            *(uint8_t *)local_70 = 0;
            v19 = a3->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)a3 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_70[4] = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            *(uint64_u *)&local_70[16] = v7;
            *(uint32_u *)&local_70[8] = 0x1ffff;
            *(uint64_u *)&local_70[24] = 0;
            *(uint64_u *)&local_70[32] = 0xffffffff00000000;
            sub_1440b73e0(((struct s_140e432b0_32 *)(local_70)), 60);
            sub_141bd35e0(a2, ((struct s_140a36cc0_32 *)(local_70)));
            v22 = sub_144ef6280(a2->f0x9c_32);
            if (v22 == 0 || ((*(uint8_t *)(v22 + 132) & 2) == 0 && (*(uint8_t *)(v22 + 272) & 2) == 0)) {
                sub_141162450(((char *)((void *)a1)) + 360, 4000);
                return 0;
            }
            v23 = a3->f0x9c_32;
            if ((uint8_t)sub_1451a3820(v23) == 0) {
                v24 = (struct s_1433ed1c0_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 34, 0, 1, 5);
                if (v24 == NULL) {
                    sub_141162450(((char *)((void *)a1)) + 360, 4000);
                    return 0;
                }
                v25 = v24->f0x70_64;
                v26 = (void *)(((uint64_t)v24 + 31) & 0xfffffffffffffff0);
                if (v25 != 0) {
                    ((fn_t)v25)(v26);
                }
                if (v26 != NULL) {
                    *(ptr_u *)(((char *)(v26)) + 8) = a3;
                }
                v24->f0x60_64 = (uint64_t)sub_1433ee0f0;
                v24->f0x68_64 = (uint64_t)sub_1408d04c0;
                v24->f0x70_64 = (uint64_t)sub_140004380;
            } else {
                sub_141500bb0(((struct s_141312a20_38 *)(sub_140a0aa60(v23))), 2, 1, 1, 0);
            }
            sub_141162450(((char *)((void *)a1)) + 360, 4000);
            return 0;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

int32_t sub_1433ed5a0(struct s_1433ed5a0_0 *a1, struct s_1433ed5a0_1 *a2, struct s_1433ed5a0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_1433ed5a0_32 *v1, *v37, *v53;
    uint32_t v2, v3, v6, v9, v10, v11, v18, v19, v20, v22, v23, v25, v31, v34, v36, v41, v46, v47, v55,
        v59, v60, v61, v63, v65, v68, v71;
    struct s_1433ed5a0_33 *v4;
    struct s_1433ed5a0_34 *v5;
    uint64_t v7, v14, v16, v21, v28, v35, v39, v42, v44, v49, v50, v56, v57, v62, v64, v66;
    struct s_1433ed5a0_35 *v8;
    uint16_t v12, v38;
    struct s_1433ed5a0_36 *v13, *v15;
    void *v17, *v29, *v45, *v48, *v69;
    int8_t v24;
    struct s_140651480_0 *v26;
    struct s_1433ed5a0_38 *v27;
    struct s_1433ed5a0_37 *v30;
    struct s_1433ed5a0_39 *v32;
    struct s_1433ed5a0_40 *v33;
    struct s_1433ed5a0_41 *v40, *v43;
    struct class_1463c0040 *v51, *v52;
    struct s_1433ed5a0_42 *v54;
    struct s_1433ed5a0_44 *v58;
    bool v67;
    struct s_1433ed5a0_43 *v70;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[12];
    uint8_t local_180[20];
    uint8_t local_168[32];
    uint8_t local_148[232];

    *(uint32_u *)local_18c = a4;
    v1 = (struct s_1433ed5a0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
    } else {
        v4 = (struct s_1433ed5a0_33 *)a1->f0x10_64;
        if (v4->f0x34_32 == 0) {
            return 2;
        }
        a4 = (uint32_t)a4;
        v5 = (struct s_1433ed5a0_34 *)sub_14169c3e0(v4, a2);
        if (v5 == NULL) {
            v1 = (struct s_1433ed5a0_32 *)a1->f0x28_64;
        } else {
            v6 = a1->f0xc0_32;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
                }
            }
            sub_141801af0(local_148, a2, v5->f0x8_32, ((void *)(v7)));
            *(uint32_u *)(a1->f0x28_64 + 16) = *(uint32_u *)local_148;
            v1 = (struct s_1433ed5a0_32 *)a1->f0x28_64;
            if (0.0f > v1->f0x1c_f32) {
                v1->f0x1c_32 = v5->f0x18_32;
            }
            if (v1->f0x20_32 == 0) {
                v1->f0x20_32 = v5->f0x14_32;
            }
        }
        v11 = v1->f0x10_32;
        if (v11 == 0) {
            return 2;
        }
        v3 = v11;
        rbp = a4;
    }
    v12 = *(uint16_u *)&g_14ab72ec0;
    if (v12 == 0) {
        return 2;
    }
    v13 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v14 = v12;
    v15 = v13;
    do {
        v16 = v14 >> 1;
        v17 = ((char *)((void *)v15)) + (v16 << 4);
        v18 = *(uint32_u *)v17;
        v14 = v18 >= v3 ? v16 : ~v16 + v14;
        v15 = (struct s_1433ed5a0_36 *)(v18 < v3 ? (uint64_t)v17 + 16 : (uint64_t)v15);
    } while ((int64_t)v14 > 0);
    if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != v3) {
        return 2;
    }
    if (v15->f0x8_64 == 0) {
        return 2;
    }
    v19 = v1->f0x14_32;
    local_190 = a4;
    if (v19 != 0) {
        v20 = v19;
    } else {
        v20 = *(uint32_u *)a1->f0x10_64;
    }
    local_194 = v20;
    v21 = sub_14059ee00(a3);
    v22 = *(uint32_u *)(a1->f0x28_64 + 32);
    if (((v22 != 0) | (uint8_t)v21) == 1) {
        v23 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52860(v23) != 0) {
            v24 = 1;
        } else {
            v24 = (uint8_t)sub_144e725b0(v23);
        }
        v25 = a3->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v25) == 0) {
            v26 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            *(uint64_u *)&local_18c[4] = v22;
            v27 = (struct s_1433ed5a0_38 *)sub_140651480(v26, a3, 34, 0, 1, 5);
            if (v27 != NULL) {
                v28 = v27->f0x70_64;
                v29 = (void *)(((uint64_t)v27 + 31) & 0xfffffffffffffff0);
                if (v28 != 0) {
                    ((fn_t)v28)(v29);
                }
                if (v29 != NULL) {
                    *(uint64_u *)v29 = ((uint32_t)(uint8_t)v21 << 8) | (v24 | (*(uint64_u *)&local_18c[4] << 32));
                    *(ptr_u *)(((char *)(v29)) + 8) = a3;
                }
                v27->f0x60_64 = (uint64_t)sub_1433edd40;
                v27->f0x68_64 = (uint64_t)sub_1408d04c0;
                v27->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v30 = (struct s_1433ed5a0_37 *)sub_140a0aa60(v25);
            if (v30->f0x2a8_8 != (uint8_t)v21) {
                v30->f0x2a8_8 = v21;
            }
            sub_1440cff70(v30, v22);
            if (v24 != 0) {
                v30->f0x2b0_8 = 1;
            }
        }
    }
    v31 = a2->f0x9c_32;
    v32 = (struct s_1433ed5a0_39 *)sub_144da10f0(v31);
    if (v32 == NULL) {
        return 2;
    }
    if (v32->f0xdb1_8 != 0) {
        return 2;
    }
    v33 = (struct s_1433ed5a0_40 *)sub_140d6b730(v31, 0, 0);
    v34 = local_190;
    if (v33 != NULL) {
        if (v33->f0x770_32 == 10) {
            if ((uint8_t)sub_14306e3a0(((struct s_1401f16c0_32 *)(v33)), a2, a3, local_194, 0, 0, 1, 1) == 0) {
                return 2;
            }
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                return 0;
            }
            v35 = v33->f0x530_64;
            if (((uint8_t)v35 & 8) != 0) {
                return 0;
            }
            v33->f0x530_64 = v35 | 8;
            return 0;
        }
        if (((uint32_t)v33->f0xd1_16 & 0x3c0) == 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_141315fd0(v34) != 0) {
        v36 = 1;
    } else {
        v36 = (uint32_t)(uint8_t)sub_140dcf0f0(local_190) << 1;
    }
    v37 = (struct s_1433ed5a0_32 *)a1->f0x28_64;
    v38 = *(uint16_u *)&g_14ab72ec0;
    if (v38 == 0) {
        v39 = 0;
    } else {
        v40 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
        v41 = v37->f0x10_32;
        v42 = v38;
        v43 = v40;
        do {
            v44 = v42 >> 1;
            v45 = ((char *)((void *)v43)) + (v44 << 4);
            v46 = *(uint32_u *)v45;
            v42 = v46 >= v41 ? v44 : ~v44 + v42;
            v43 = (struct s_1433ed5a0_41 *)(v46 < v41 ? (uint64_t)v45 + 16 : (uint64_t)v43);
        } while ((int64_t)v42 > 0);
        if ((uint64_t)v43 == (uint64_t)v40 + ((uint32_t)v38 << 4)) {
            v39 = 0;
        } else if (v43->f0x0_32 != v41) {
            v39 = 0;
        } else {
            v39 = v43->f0x8_64;
        }
    }
    v47 = a1->f0x15c_32;
    if (v47 != 0) {
        v48 = (void *)a1->f0x160_64;
        v49 = (uint64_t)v47 << 4;
        v50 = 0;
        v51 = NULL;
        do {
            v52 = ((struct class_1463c0040 *)(*(ptr_u *)(((char *)(v48)) + v50 + 8)));
            if (v52->f0x18_64 == v39 && v52->f0x460_32 == v36) {
                v51 = v52->f0x90_32 == v37->f0x18_32 ? v52 : v51;
            }
            v50 = v50 + 16;
        } while (v49 != v50);
        if (v51 != NULL) goto L_b63;
    }
    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[40] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[56] = 0x100ffffffff;
    *(uint8_t *)&local_148[64] = 1;
    *(uint64_u *)&local_148[68] = 0xbf800000;
    *(uint64_u *)&local_148[16] = v39;
    *(ptr_u *)&local_148[32] = a3;
    *(uint32_u *)&local_148[48] = v36;
    *(uint32_u *)&local_148[52] = (uint32_t)sub_14201ef00(a2, a3->f0x9c_32);
    v51 = (struct class_1463c0040 *)sub_144f97130(1664);
    ((struct class_1463c0040 *)(v51))->ctor(a2, ((struct s_1413e6540_2 *)(local_148)));
    v51->f0x5a6_8 = v51->f0x5a6_8 | 1;
L_b63:
    ((struct class_1463c0040 *)(v51))->sub_141dab110();
    v53 = (struct s_1433ed5a0_32 *)a1->f0x28_64;
    v51->f0x5a0_32 = v53->f0x1c_32;
    sub_1418d8d50(((struct s_140c13470_0 *)(local_148)), v53->f0x10_32, 10);
    *(ptr_u *)local_148 = v51;
    *(uint8_t *)&local_148[91] = 1;
    *(uint32_u *)&local_148[208] = *(uint32_u *)(a1->f0x28_64 + 24);
    *(uint8_t *)&local_148[80] = 0;
    *(uint8_t *)&local_148[73] = 1;
    *(uint8_t *)&local_148[121] = *(uint8_t *)&local_148[121] | 6;
    v54 = (struct s_1433ed5a0_42 *)sub_1418fd3f0(a2, ((struct s_140d93a80_1 *)(local_148)));
    if (v54 == NULL) {
        v55 = 2;
    } else {
        sub_1418d8dd0(v54, a2);
        v56 = v54->f0x518_64;
        if (!((v56 >> 32) & 1)) {
            v54->f0x518_64 = v56 | 0x100000000;
        }
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
            v57 = v54->f0x530_64;
            if (((uint8_t)v57 & 8) == 0) {
                v54->f0x530_64 = v57 | 8;
            }
        }
        if ((uint8_t)sub_14306e3a0(v54, a2, a3, local_194, 0, 0, 1, 0) == 0) {
            sub_1454925a0(v54);
            v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v59 = ((uint64_t)v54 - v58->f0x0_64) / v58->f0x8_32;
            v60 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
            v61 = v60 < 0xfffe0000 ? v60 + 0x20000 : (v59 & 0x1ffff) | 0x20000;
            v62 = v58->f0x20_64;
            v63 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
            v64 = v61 & 0x1ffff;
            v65 = v61 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v58->f0x28_64 + (v64 << 2)) = ((uint32_t)v62 & 0x1ffff) | v65;
                v66 = atomic_cas64((uint64_t)&v58->f0x20_64, v62, ((v62 & 0xffffffff00000000) + 0x100000000) | v64);
                v67 = v62 == v66;
                if (v62 != v66) {
                    v62 = v67 ? v62 : v66;
                } else {
                    break;
                }
            }
            if (v58->f0x18_64 == 0) {
                v55 = 2;
            } else {
                sub_140189080(v58, v54);
                v55 = 2;
            }
        } else {
            sub_1433edd90(a1, a2, a3, local_18c, 3);
            sub_1415c21d0(a1, ((struct class_1462e68f0 *)(a3)), (a3->f0xb4_32 >> 1) & 0x1f);
            v68 = *(uint32_u *)&local_148[228];
            v69 = (void *)v32->f0x658_64;
            if (*(uint64_u *)(((char *)(v69)) + ((uint64_t)v68 << 3) + 32) == 0) {
                VCALL(v69, 8)(v69, v54, v68);
                VCALL(&v32->f0x640_64, 5)(((char *)((void *)v32)) + 1600);
                v55 = 0;
            } else {
                v70 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v71 = (uint32_t)(((uint64_t)a2 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_180 = (*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
                *(ptr_u *)&local_180[8] = v54;
                *(uint32_u *)&local_180[16] = v68;
                *(ptr_u *)local_168 = local_180;
                *(ptr_u *)&local_168[8] = (void *)sub_1433edf30;
                *(ptr_u *)&local_168[16] = (void *)sub_142e32440;
                *(ptr_u *)&local_168[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
                v55 = 0;
            }
        }
    }
    sub_141162530(v51);
    sub_1411624d0(a1);
    return v55;
}

uint64_t sub_1433edd40(struct s_1433edd40_0 *a1)
{
    struct s_1433edd40_33 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1433edd40_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x1_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (v1->f0x2a8_8 != v2) {
        v1->f0x2a8_8 = v2;
    }
    sub_1440cff70(v1, a1->f0x4_32);
    if (a1->f0x0_8 != 1) {
        v1 = (struct s_1433edd40_33 *)v3;
    } else {
        v1->f0x2b0_8 = 1;
        v1 = (struct s_1433edd40_33 *)v3;
    }
    return (uint64_t)v1;
}

void sub_1433edd90(struct s_1433edd90_0 *a1, struct s_1433edd90_1 *a2, struct s_1406f8b80_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_141317520_0 *v2;
    uint64_t v4;
    struct s_1433edd90_35 *v5;
    int64_t v6;
    uint8_t local_70[32];
    uint8_t local_50[24];

    a1->f0x120_32 = 0;
    a1->f0xfc_8 = a1->f0xfc_8 & 0xfe;
    v1 = a5;
    v2 = (struct s_141317520_0 *)sub_140890620(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_1406f8b80(v2, local_70, a3);
        v3 = *(uint32_u *)local_70;
        if (v3 != 0) {
            sub_141317520(v2, v3, (uint8_t)v1);
            *(uint32_u *)a4 = v3;
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v5 = ((struct s_140065f80_16 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v5 = ((struct s_140065f80_16 *)(*(ptr_u *)v4));
        }
        if (v5->f0x88_64 == 0) {
            v6 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_50 = a2;
    *(ptr_u *)&local_50[8] = a3;
    *(uint32_u *)&local_50[20] = v1;
    *(uint32_u *)&local_50[16] = *(uint32_u *)a4;
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_70[8] = (void *)sub_1433ee0b0;
    *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1402e5b80(v6, ((struct s_140007b80_0 *)(local_70)));
    return;
}

void sub_1433edf30(struct s_1433edf30_0 *a1)
{
    uint32_t v1, v3, v4, v10, v11, v12, v14, v16;
    struct s_1433edf30_32 *v2;
    void *v5, *v7;
    struct s_1433edf30_33 *v6;
    struct s_1454925a0_0 *v8;
    struct s_1433edf30_34 *v9;
    uint64_t v13, v15, v17;
    bool v18;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1433edf30_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v7 = (void *)v6->f0x658_64;
                        VCALL(v7, 8)(v7, a1->f0x8_64, a1->f0x10_32);
                        VCALL(&v6->f0x640_64, 5)(((char *)((void *)v6)) + 1600); return;
                    }
                }
            }
        }
    }
    v8 = (struct s_1454925a0_0 *)a1->f0x8_64;
    if (v8 == NULL) {
        return;
    }
    sub_1454925a0(v8);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        if (v13 != v17) {
            v13 = v18 ? v13 : v17;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, v8); return;
    }
    return;
}

int8_t sub_1433ee0b0(struct s_1433ee0b0_0 *a1)
{
    uint8_t local_78[104];

    sub_1419feed0(((struct s_1419feed0_0 *)(local_78)));
    return sub_1419fefb0(((struct class_1462e68f0 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x10_32, a1->f0x14_32, ((uint64_t)(local_78)));
}

void sub_1433ee0f0(struct s_1433ee0f0_0 *a1)
{
    struct s_141500bb0_0 *v1;

    v1 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_141500bb0(v1, 2, 1, 1, 0);
    }
    return;
}

int32_t sub_1433ee130(struct s_1433ee130_0 *a1, struct s_141dffd00_0 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    int32_t v1;
    uint32_t v2, v3, v5, v7, v9, v11;
    bool v4, v8, v13, v17;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint8_t local_160[24];
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[6];

    *(ptr_u *)&local_160[16] = a4;
    *(uint32_u *)&local_160[12] = a3;
    local_148 = 0;
    sub_140bbff60(local_140);
    *(uint16_u *)&local_140[4] = 255;
    *(uint8_t *)&local_140[1] = 1;
    *(uint64_u *)&local_140[8] = 0;
    sub_140bbff60(local_130);
    *(uint16_u *)&local_130[4] = 255;
    *(uint8_t *)&local_130[1] = 1;
    *(uint64_u *)&local_130[8] = 0;
    sub_140bbff60(local_120);
    *(uint16_u *)&local_120[4] = 255;
    *(uint8_t *)&local_120[1] = 1;
    *(uint64_u *)&local_120[8] = 0;
    sub_140bbff60(local_110);
    *(uint16_u *)&local_110[4] = 255;
    *(uint8_t *)&local_110[1] = 1;
    *(uint64_u *)&local_110[8] = 0;
    sub_140bbff60(local_100);
    *(uint16_u *)&local_100[4] = 255;
    *(uint8_t *)&local_100[1] = 1;
    *(uint64_u *)&local_100[8] = 0;
    sub_140bbff60(local_f0);
    *(uint16_u *)&local_f0[4] = 255;
    *(uint8_t *)&local_f0[1] = 1;
    *(uint64_u *)&local_f0[8] = 0;
    sub_140bbff60(local_e0);
    *(uint16_u *)&local_e0[4] = 255;
    *(uint8_t *)&local_e0[1] = 1;
    *(uint64_u *)&local_e0[8] = 0;
    sub_140bbff60(local_d0);
    *(uint16_u *)&local_d0[4] = 255;
    *(uint8_t *)&local_d0[1] = 1;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140bbff60(local_c0);
    *(uint16_u *)&local_c0[4] = 255;
    *(uint8_t *)&local_c0[1] = 1;
    *(uint64_u *)&local_c0[8] = 0;
    sub_140bbff60(local_b0);
    *(uint16_u *)&local_b0[4] = 255;
    *(uint8_t *)&local_b0[1] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    sub_140bbff60(local_a0);
    *(uint16_u *)&local_a0[4] = 255;
    *(uint8_t *)&local_a0[1] = 1;
    *(uint64_u *)&local_a0[8] = 0;
    sub_140bbff60(local_90);
    *(uint16_u *)&local_90[4] = 255;
    *(uint8_t *)&local_90[1] = 1;
    *(uint64_u *)&local_90[8] = 0;
    sub_140bbff60(local_80);
    *(uint16_u *)&local_80[4] = 255;
    *(uint8_t *)&local_80[1] = 1;
    *(uint64_u *)&local_80[8] = 0;
    sub_140bbff60(local_70);
    *(uint16_u *)&local_70[4] = 255;
    *(uint8_t *)&local_70[1] = 1;
    *(uint64_u *)&local_70[8] = 0;
    sub_140bbff60(local_60);
    *(uint16_u *)&local_60[4] = 255;
    *(uint8_t *)&local_60[1] = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_140bbff60(local_50);
    *(uint16_u *)&local_50[4] = 255;
    *(uint8_t *)&local_50[1] = 1;
    v1 = (uint32_t)sub_141dffd00(a2, ((uint64_t)(&local_148)), 16, 2, 0xffffffff);
    v2 = a1->f0x78_32;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (v1 >= 1) {
                if ((uint8_t)sub_1433ee5b0(((struct s_1433ee5b0_0 *)(a1)), ((struct s_140090fb0_0 *)(local_148)), *(uint32_u *)&local_160[12], *(uint64_u *)&local_160[16], a5) != 0) {
                    v5 = 1;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                    return v5;
                }
            }
            v5 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
            return v5;
        }
        v6 = v2;
        v7 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 + 0x10000);
        v8 = v2 == v7;
        if (v2 != v7) {
            v2 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = a1->f0x88_64;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = a1->f0x88_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = a1->f0x88_64;
        do {
            *(uint64_u *)local_160 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_160) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, local_160) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_160 != (uint64_t)v15);
    L_b17:
        v2 = v6;
    }
}

int32_t sub_1433ee480(struct s_1433ee480_0 *a1, struct s_1433ee5b0_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint32_t v1, v3, v6, v8, v10;
    uint64_t v2, v5;
    bool v4, v7, v12, v16;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_58[24];

    *(ptr_u *)&local_58[16] = a4;
    *(uint32_u *)&local_58[12] = a3;
    v1 = a1->f0x78_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 == v3) {
                v5 = sub_1433ee5b0(((struct s_1433ee5b0_0 *)(a1)), a2, *(uint32_u *)&local_58[12], *(uint64_u *)&local_58[16], a5);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v5;
            }
            v1 = v4 ? v2 : (uint64_t)v3;
        } else {
            v6 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v2 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
            v9 = a1->f0x88_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x88_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x88_64;
            do {
                *(uint64_u *)local_58 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, local_58) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_58 != (uint64_t)v14);
        L_b16:
            v1 = v2;
        }
    }
}

int32_t sub_1433ee5b0(struct s_1433ee5b0_0 *a1, struct s_1433ee5b0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v13, v18, v21, v27, v29, v30, v31, v33, v36, v38, v39, v45, v47, v48, v49, v51, v54;
    void *v2, *v15, *v16, *v20, *v22, *v37, *v40, *v55;
    uint64_t v3, v7, v8, v9, v10, v11, v14, v17, v19, v23, v24, v28, v32, v34, v41, v42, v46, v50, v52;
    struct s_1433ee5b0_32 *v4;
    struct s_1433ee5b0_33 *v5;
    uint8_t v6;
    bool v12, v35, v53;
    struct s_1433ee5b0_34 *v25;
    struct s_1433ee5b0_35 *v26;
    struct s_1433ee5b0_36 *v43;
    struct s_1433ee5b0_37 *v44;
    uint8_t local_78[17];
    uint8_t local_60[32];

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        do {
            v4 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4->f0x0_64 == (uint64_t)a2 && v4->f0xc_32 == a3) {
                return 0;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (__builtin_expect(!!(a4 == 0 || (a2->f0x70_8 & 0x20) == 0), 1)) {
        return 0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d0));
    v6 = a5;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    v8 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v5->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v5->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v14 = v5->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v5->f0x30_32;
            v15 = (void *)v5->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v5->f0x8_32 * (uint32_t)v8;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v16);
            }
            v17 = sub_144f1fce0(a2->f0x4c_16, 0);
            sub_1418ec060(((struct s_1418ec060_0 *)(v16)), a2, (uint16_t)v17, a3, a4, 0x7f7fffff, v6, 1);
            v18 = a1->f0x34_32;
            if (__builtin_expect(!!(v18 == a1->f0x30_32), 0)) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 48)), (v18 > 1 ? v18 >> 1 : 1) + v18);
                v19 = a1->f0x34_32;
            } else {
                v19 = v18;
            }
            v20 = (void *)a1->f0x38_64;
            a1->f0x34_32 = v19 + 1;
            *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v16;
            *(ptr_u *)local_78 = a2;
            *(uint64_u *)&local_78[8] = a4;
            *(ptr_u *)local_60 = local_78;
            *(uint8_t *)&local_78[16] = v6;
            *(ptr_u *)&local_60[8] = (void *)sub_1433ee970;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v21 = a1->f0x24_32;
            if (v21 != 0) {
                v22 = (void *)a1->f0x28_64;
                v23 = 0;
                for (;;) {
                    v24 = v23 << 3;
                    v25 = ((struct s_1400c6d90_32 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                    if (v25->f0x0_64 == (uint64_t)a2 && v25->f0xc_32 == a3) break;
                    v23 = v23 + 1;
                    if (v21 == v23) goto L_b30;
                }
                *(float_u *)(((char *)(v16)) + 20) = v25->f0x34_f32 * 1.44f;
                sub_1414dce60(v25);
                v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
                v27 = ((uint64_t)v25 - v26->f0x0_64) / v26->f0x8_32;
                v28 = v26->f0x20_64;
                v29 = ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0x7f000000) | v27) + 0x1000000;
                v30 = (v29 & 0x7f000000) != 0 ? v29 : (v27 & 0xffffff) | 0x1000000;
                v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                v33 = v30 & 0x7f000000;
                v32 = v30 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v28 & 0xffffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v32);
                    v35 = v28 == v34;
                    if (v28 != v34) {
                        v28 = v35 ? v28 : v34;
                    } else {
                        break;
                    }
                }
                if (v26->f0x18_64 != 0) {
                    sub_140189080(v26, v25);
                }
                v36 = a1->f0x24_32 - 1;
                if (v36 != (uint32_t)v23) {
                    v37 = (void *)a1->f0x28_64;
                    *(uint64_u *)(((char *)(v37)) + v24) = *(uint64_u *)(((char *)(v37)) + ((uint64_t)v36 << 3));
                    v23 = a1->f0x24_32 - 1;
                }
                a1->f0x24_32 = v23;
                v7 = 0x100000000;
            }
        L_b30:
            v38 = a1->f0x14_32;
            v39 = (v7 & 0xffffffffffffff00) | 1;
            if (v38 == 0) {
                return v39;
            }
            v40 = (void *)a1->f0x18_64;
            v41 = 0;
            for (;;) {
                v42 = v41 << 3;
                v43 = ((struct s_1400c6d90_32 *)(*(ptr_u *)(((char *)(v40)) + v42)));
                if (v43->f0x0_64 == (uint64_t)a2 && v43->f0xc_32 == a3) break;
                v41 = v41 + 1;
                if (v38 == v41) {
                    return v39;
                }
            }
            sub_1414dce60(v43);
            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8c8));
            v45 = ((uint64_t)v43 - v44->f0x0_64) / v44->f0x8_32;
            v46 = v44->f0x20_64;
            v47 = ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0x7f000000) | v45) + 0x1000000;
            v48 = (v47 & 0x7f000000) != 0 ? v47 : (v45 & 0xffffff) | 0x1000000;
            v49 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
            v51 = v48 & 0x7f000000;
            v50 = v48 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v44->f0x28_64 + (v50 << 2)) = ((uint32_t)v46 & 0xffffff) | v51;
                v52 = atomic_cas64((uint64_t)&v44->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v50);
                v53 = v46 == v52;
                if (v46 != v52) {
                    v46 = v53 ? v46 : v52;
                } else {
                    break;
                }
            }
            if (v44->f0x18_64 != 0) {
                sub_140189080(v44, v43);
            }
            v54 = a1->f0x14_32 - 1;
            if (v54 != (uint32_t)v41) {
                v55 = (void *)a1->f0x18_64;
                *(uint64_u *)(((char *)(v55)) + v42) = *(uint64_u *)(((char *)(v55)) + ((uint64_t)v54 << 3));
                v41 = a1->f0x14_32 - 1;
            }
            a1->f0x14_32 = v41;
            return v39;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_1433ee970(struct s_1433ee970_0 *a1)
{
    struct s_140454c40_0 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62;
    struct s_1433ee970_32 *v5;
    uint64_t v38;
    uint32_t v63;
    struct s_1433ee970_33 *v64;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = (struct s_140454c40_0 *)a1->f0x0_64;
    if (((v1 == NULL) | (a1->f0x8_64 == 0)) != 0) {
        return;
    }
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    sub_140454c40(v1, local_f8);
    v2 = *(uint128_t *)local_f8;
    v3 = *(uint128_t *)&local_f8[16];
    v4 = *(uint128_t *)&local_f8[32];
    v5 = (struct s_1433ee970_32 *)a1->f0x8_64;
    v6 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    v7 = *(uint128_t *)(((char *)((void *)v5)) + 64);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
    v15 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v10, v13));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v11, v12));
    v17 = v_shuffle32x4(v_fmul32x4(v14, v4), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v20);
    v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
    v23 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
    v24 = *(uint32_u *)&local_f8[56];
    v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v22);
    v26 = *(uint32_u *)&local_f8[48];
    v27 = v_fmul32x4(v_shuffle32x4(v23, v18, 0, 4, 1, 5), v22);
    v28 = v_fmul32x4(v_shuffle32x4(v23, v18, 2, 6, 3, 7), v22);
    v29 = *(uint32_u *)&local_f8[52];
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27)));
    v32 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
    v33 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
    v35 = v_fround_rtz32x4(v_fmul32x4(v34, v33));
    v36 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v39 = ((uint128_t)v38 << 64) | v38;
    v40 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v31)), 4, 5, 2, 3), v39, 0, 1, 2, 4);
    v41 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v6);
    v42 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = (uint32_t)v41;
    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
    v48 = rcpps(v47);
    v49 = v_select32x4(v_fcmp_oeq32x4(v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
    v50 = v_fmul32x4(v49, *(uint128_u *)(((char *)((void *)v5)) + 96));
    v51 = v_fmul32x4(v7, v49);
    v52 = v_fmul32x4(v49, *(uint128_u *)(((char *)((void *)v5)) + 80));
    v53 = (uint32_t)v51;
    v54 = (uint32_t)v52;
    *(uint128_t *)local_138 = v_fmuladd32x4(v32, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v27)));
    v55 = (uint32_t)v50;
    v56 = v_fadd32x4(v47, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v57 = v_fmuladd32x4(v32, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v40)));
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fmuladd32x4(v32, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v27))), v56, 0, 1, 2, 4);
    v58 = v_shuffle32x4(v57, v39, 0, 1, 2, 4);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v_fmuladd32x4(v32, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v27))), v56, 0, 1, 2, 6);
    v59 = v_fround_rtz32x4(v_fmul32x4(v58, v34));
    v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
    v61 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40), 0, 1, 2, 7);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v61);
    sub_1418ec710(((struct s_140090fb0_0 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v5)), ((struct s_14029a420_1 *)(local_138)));
    if (a1->f0x10_8 == 1) {
        sub_141215fe0(((struct class_1462e68f0 *)(a1->f0x8_64)), 22);
    }
    v63 = *(uint32_u *)(a1->f0x8_64 + 156);
    v64 = (struct s_1433ee970_33 *)sub_144dd11e0(v63);
    if (v64 != NULL) {
        if ((uint8_t)sub_144dd11b0(v63) == 0) {
            ((struct class_146535450 *)((struct class_146535450 *)v64))->vf48(*(uint8_t *)&g_149fedda8);
        }
        v64->f0x305_8 = v64->f0x305_8 & 0xf7;
    }
    return;
}

int32_t sub_1433eeda0(uint32_t a1, void *a2)
{
    struct s_1433eeda0_32 *v1;
    uint32_t v2;
    struct s_1433eeda0_33 *v3;

    v1 = (struct s_1433eeda0_32 *)sub_14176a9f0(a1);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_1433eeda0_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
        if (v3 == NULL || v3->f0x30_8 != 4) {
            v2 = 2;
        } else {
            *(ptr_u *)a2 = v3;
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1433eede0(uint32_t a1, struct s_1433ef070_0 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_1433ef070(a2, 0, a1, &local_11);
    if (v1 == 0) {
        v2 = 2 - (uint32_t)local_11;
    } else {
        *(uint64_u *)a3 = v1;
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1433eee20(struct s_1433eee20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_1433eee20_32 *v2;
    void *v3;
    uint32_t local_1c;

    if (a3 != 0) {
        v1 = a3;
    } else {
        v2 = (struct s_1433eee20_32 *)a1->f0x28_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_140e29250(v2->f0x8_32, &local_1c);
            v1 = local_1c;
        }
    }
    v3 = (void *)a1->f0x40_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v3;
    }
    return sub_1433eee80(a2, a1->f0x4_32, v4, v1);
}

uint64_t sub_1433eee80(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1433eee80_32 *v1;
    struct s_1433eee80_33 *v2;
    uint64_t v3, v6, v9;
    struct s_1433eefd0_1 *v4;
    uint32_t v5, v8, v11, v12;
    struct s_1433eefd0_0 *v7;
    struct s_1433eee80_35 *v10;
    void *v13, *v14;
    uint8_t local_98[48];
    uint8_t local_68[56];

    v1 = (struct s_1433eee80_32 *)sub_144f3f020(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fc0770(((struct s_1400010f0_32 *)(v1)), 0) == 0) {
        return 0;
    }
    v2 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x8_64)), v2->f0x10_16, a3)));
    v4 = (struct s_1433eefd0_1 *)sub_140e308e0(a2);
    if (a4 == 0) {
        v5 = (uint32_t)sub_14522d140(((struct s_1400010f0_32 *)(v1)), local_68, 6, 0, 0);
        if (v5 == 0) {
            return 0;
        }
        v6 = 0;
        for (;;) {
            v7 = ((struct class_1462e6510 *)(*(ptr_u *)(local_98 + (v6 << 3) + 48)));
            if (v7 != NULL) {
                if ((uint8_t)sub_1433eefd0(v7, v4, v3) != 0) {
                    return (uint64_t)v7;
                }
            }
            v6 = v6 + 1;
            if (v5 == v6) {
                return 0;
            }
        }
    }
    v8 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), a4))) + 8);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
    return *(uint8_t *)(((char *)(v14)) + 48) == 4 ? (uint64_t)v14 : 0;
}

int8_t sub_1433eefd0(struct s_1433eefd0_0 *a1, struct s_1433eefd0_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint16_t v1;
    struct s_1433eefd0_32 *v2;
    struct s_1400bf7d0_0 *v3;
    uint64_t v4, v5, v6;
    uint64_t local_40;

    if (a1->f0x30_8 != 4) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = a2->f0x18_16;
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_1433eefd0_32 *)a1->f0x20_64;
        v3 = (struct s_1400bf7d0_0 *)a2->f0x10_64;
        v4 = v1;
        for (;;) {
            if (v2 == NULL) {
                v5 = 0;
            } else {
                v5 = v2->f0x60_64;
            }
            rax = sub_1400bf7d0(v3, &local_40);
            if (v5 == local_40) break;
            if (v4 == 1) {
                return 0;
            }
            v3 = ((struct s_1400bf7d0_0 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 1;
        }
    }
    if (a3 == 0) {
        return 1;
    }
    v6 = ((uint64_t)(sub_141314260(a1)));
    return (v6 == a3) | (v6 == 0);
}

uint64_t sub_1433ef070(struct s_1433ef070_0 *a1, struct s_1433ef070_1 *a2, uint32_t a3, void *a4)
{
    struct s_1433ef070_32 *v1;
    struct s_1433ef070_33 *v2;
    struct s_1404a2380_0 *v3;
    struct s_1433ef070_34 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8, v11, v12;
    struct s_1433ef070_36 *v9;
    struct s_1433ef070_37 *v10;

    if (a2 == NULL) {
        if (a1 == NULL) {
            *(uint8_t *)a4 = 0;
            return 0;
        }
        a2 = (struct s_1433ef070_1 *)sub_14176a9f0(a1->f0x9c_32);
        if (a2 == NULL) {
            *(uint8_t *)a4 = 0;
            return 0;
        }
        a1 = (struct s_1433ef070_0 *)__clobbered_rcx;
    }
    v1 = (struct s_1433ef070_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64);
    *(uint8_t *)a4 = 0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1433ef070_33 *)sub_140d23460(v1->f0x9c_32);
    if (v2 == NULL) {
        if (v1->f0x30_8 != 4 || v1->f0xc0_16 != 10) {
            return 0;
        }
    } else {
        v3 = (struct s_1404a2380_0 *)sub_140e308e0(a3);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1433ef070_34 *)sub_140420340(v2);
        v5 = v4->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1433ef070_36 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v6)) + v8) + 248)));
                if (v9 == NULL || v9->f0x30_8 != 4 || (v9->f0xb4_32 & 0x3e) != 8) goto continue_b13;
                v10 = (struct s_1433ef070_37 *)v9->f0x20_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x60_64;
                }
                if ((uint8_t)sub_1404a2380(v3, v11, 0) != 0) {
                    v12 = (uint8_t)sub_144e3f9a0(v9->f0x9c_32) == 0 ? (uint64_t)v9 : 0;
                    return v12;
                }
            continue_b13:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        if ((v2->f0x2b8_8 & 2) != 0 && (v2->f0x2c1_8 & 0x20) == 0) {
            if ((uint8_t)sub_141745bf0(((struct s_141745bf0_0 *)(v2))) == 0) {
                return 0;
            }
        }
    }
    *(uint8_t *)a4 = 1;
    return 0;
}

int32_t sub_1433ef1c0(struct s_1433ef1c0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141dffd00_0 *v1;
    uint32_t v2, v3, v6, v14, v16, v18;
    bool v4, v15, v20, v24;
    int32_t v5;
    void *v7;
    int64_t v8, v9, v10, v12, v13;
    struct s_1414dd630_1 *v11;
    uint64_t v17, v19, v21, v22, v23;
    uint8_t local_198[56];
    uint8_t local_160[24];
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[6];

    *(uint64_u *)&local_160[16] = a4;
    *(ptr_u *)&local_160[8] = a2;
    local_148 = 0;
    sub_140bbff60(local_140);
    *(uint16_u *)&local_140[4] = 255;
    *(uint8_t *)&local_140[1] = 1;
    *(uint64_u *)&local_140[8] = 0;
    sub_140bbff60(local_130);
    *(uint16_u *)&local_130[4] = 255;
    *(uint8_t *)&local_130[1] = 1;
    *(uint64_u *)&local_130[8] = 0;
    sub_140bbff60(local_120);
    *(uint16_u *)&local_120[4] = 255;
    *(uint8_t *)&local_120[1] = 1;
    *(uint64_u *)&local_120[8] = 0;
    sub_140bbff60(local_110);
    *(uint16_u *)&local_110[4] = 255;
    *(uint8_t *)&local_110[1] = 1;
    *(uint64_u *)&local_110[8] = 0;
    sub_140bbff60(local_100);
    *(uint16_u *)&local_100[4] = 255;
    *(uint8_t *)&local_100[1] = 1;
    *(uint64_u *)&local_100[8] = 0;
    sub_140bbff60(local_f0);
    *(uint16_u *)&local_f0[4] = 255;
    *(uint8_t *)&local_f0[1] = 1;
    *(uint64_u *)&local_f0[8] = 0;
    sub_140bbff60(local_e0);
    *(uint16_u *)&local_e0[4] = 255;
    *(uint8_t *)&local_e0[1] = 1;
    *(uint64_u *)&local_e0[8] = 0;
    sub_140bbff60(local_d0);
    *(uint16_u *)&local_d0[4] = 255;
    *(uint8_t *)&local_d0[1] = 1;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140bbff60(local_c0);
    *(uint16_u *)&local_c0[4] = 255;
    *(uint8_t *)&local_c0[1] = 1;
    *(uint64_u *)&local_c0[8] = 0;
    sub_140bbff60(local_b0);
    *(uint16_u *)&local_b0[4] = 255;
    *(uint8_t *)&local_b0[1] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    sub_140bbff60(local_a0);
    *(uint16_u *)&local_a0[4] = 255;
    *(uint8_t *)&local_a0[1] = 1;
    *(uint64_u *)&local_a0[8] = 0;
    sub_140bbff60(local_90);
    *(uint16_u *)&local_90[4] = 255;
    *(uint8_t *)&local_90[1] = 1;
    *(uint64_u *)&local_90[8] = 0;
    sub_140bbff60(local_80);
    *(uint16_u *)&local_80[4] = 255;
    *(uint8_t *)&local_80[1] = 1;
    *(uint64_u *)&local_80[8] = 0;
    sub_140bbff60(local_70);
    *(uint16_u *)&local_70[4] = 255;
    *(uint8_t *)&local_70[1] = 1;
    *(uint64_u *)&local_70[8] = 0;
    sub_140bbff60(local_60);
    *(uint16_u *)&local_60[4] = 255;
    *(uint8_t *)&local_60[1] = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_140bbff60(local_50);
    v1 = ((struct s_140090fb0_0 *)(*(ptr_u *)&local_160[8]));
    *(uint16_u *)&local_50[4] = 255;
    *(uint8_t *)&local_50[1] = 1;
    *(uint32_u *)&local_160[8] = (uint32_t)sub_141dffd00(v1, ((uint64_t)(&local_148)), 16, 2, 0xffffffff);
    v2 = a1->f0x78_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&local_160[8];
            if (v5 < 1) {
                v6 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v6;
            }
            v7 = *(ptr_u *)&local_160[16];
            v8 = (uint64_t)(uint32_t)v5 << 4;
            v9 = 0;
            do {
                v10 = a5;
                v11 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_198 + v9 + 80)));
                *(uint8_t *)local_160 = 0;
                v12 = sub_1433ef560(((struct s_1400c6d90_0 *)(a1)), v11, a3, v7, v10, ((uint64_t)(local_160)));
                v6 = v12;
                if (__builtin_expect(!!((uint8_t)v12 != 0), 1)) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                    return v6;
                }
                if (*(uint8_t *)local_160 != 1) goto continue_1433ef516;
                if (a6 == 0) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                    return v6;
                }
                *(uint8_t *)a6 = 1;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v6;
            continue_1433ef516:
                v9 = v9 + 16;
            } while (v8 != v9);
            v6 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
            return v6;
        }
        v13 = v2;
        v14 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 + 0x10000);
        v15 = v2 == v14;
        if (v2 != v14) {
            v2 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x88_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = a1->f0x88_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x88_64;
        do {
            *(uint64_u *)local_160 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_160) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, local_160) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_160 != (uint64_t)v22);
    L_b17:
        v2 = v13;
    }
}

int8_t sub_1433ef560(struct s_1433ef560_0 *a1, struct s_1414dd630_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v5, *v36, *v38;
    bool v2, v33;
    uint32_t v3, v10, v12, v13, v18, v21, v22, v25, v27, v28, v29, v31, v34, v37;
    struct s_1433ef560_32 *v6;
    uint64_t v7, v8, v15, v26, v30, v32, v35, v39;
    struct s_1433ef560_33 *v9;
    struct s_140d10620_0 *v11;
    struct s_1433ef560_35 *v14;
    struct s_1433ef560_36 *v16;
    struct s_1433ef560_37 *v17;
    struct s_140d10620_0 *v19, *v23;
    struct s_1433ef560_38 *v20;
    struct s_1433ef560_39 *v24;
    struct s_1433ef560_34 *v40;
    uint32_t local_44;

    v1 = (void *)a6;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint8_t *)v1 = 0;
    }
    v3 = a1->f0x34_32;
    if (v3 != 0) {
        v4 = (void *)a5;
        v5 = (void *)a1->f0x38_64;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = 0;
        do {
            v8 = v7 << 3;
            v9 = ((struct s_14132c260_38 *)(*(ptr_u *)(((char *)(v5)) + v8)));
            v10 = v9->f0x10_32;
            if (v10 == 0x1ffff) {
                v11 = NULL;
            } else {
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v6->f0x30_32) != 0) {
                    v11 = NULL;
                } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_140d10620_0 *)(v12 * v6->f0x8_32 + v6->f0x0_64);
                }
            }
            if (v9->f0x0_64 != (uint64_t)a2 || v9->f0xc_32 != a3) goto continue_1433ef602;
            if ((uint8_t)sub_1433ef850(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2, a3) != 0) {
                if (v2) {
                    return 0;
                }
                *(uint8_t *)v1 = 1;
                return 0;
            }
            if (*(uint64_u *)a4 == 0) {
                *(ptr_u *)a4 = v11;
                *(uint8_t *)v4 = v9->f0x18_8;
            }
            v14 = (struct s_1433ef560_35 *)sub_141b976b0(v9, ((uint64_t)(&local_44)));
            if (v14 != NULL) {
                if ((v14->f0x50_8 & 0x10) != 0) {
                    sub_140d10620(v11);
                    if (a1->f0x34_32 != 0) {
                        v15 = 0;
                        do {
                            v16 = ((struct s_14132c260_38 *)(*(ptr_u *)(a1->f0x38_64 + (v15 << 3))));
                            if (v16->f0x0_64 != (uint64_t)a2) goto continue_b30;
                            v17 = (struct s_1433ef560_37 *)sub_141b976b0(v16, 0);
                            if (v17 == NULL || (v17->f0x50_8 & 0x10) != 0) goto continue_b30;
                            v18 = v16->f0x10_32;
                            if (v18 == 0x1ffff) {
                                v19 = NULL;
                                sub_140d10620(v19);
                            } else {
                                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v21 = v18 & 0x1ffff;
                                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                                if ((~v22 & v20->f0x30_32) != 0) {
                                    v23 = NULL;
                                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                                    v23 = NULL;
                                } else {
                                    v23 = (struct s_140d10620_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                                }
                                sub_140d10620(v23);
                            }
                        continue_b30:
                            v15 = v15 + 1;
                        } while (v15 < a1->f0x34_32);
                    }
                }
                if ((int8_t)v14->f0x50_8 <= -1) {
                    sub_1414dd630(a1, a2, v9->f0x8_16, v14, local_44, 0, 0);
                }
            }
            if (v11 != NULL) {
                sub_142019eb0(v11, 0);
            }
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8d0));
            v25 = ((uint64_t)v9 - v24->f0x0_64) / v24->f0x8_32;
            v26 = v24->f0x20_64;
            v27 = ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0x7f000000) | v25) + 0x1000000;
            v28 = (v27 & 0x7f000000) != 0 ? v27 : (v25 & 0xffffff) | 0x1000000;
            v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
            v31 = v28 & 0x7f000000;
            v30 = v28 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v26 & 0xffffff) | v31;
                v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v26, ((v26 & 0xffffffff00000000) | v30) + 0x100000000);
                v33 = v26 == v32;
                if (v26 != v32) {
                    v26 = v33 ? v26 : v32;
                } else {
                    break;
                }
            }
            if (v24->f0x18_64 != 0) {
                sub_140189080(v24, v9);
            }
            v34 = a1->f0x34_32 - 1;
            if (v34 == (uint32_t)v7) {
                v35 = v34;
            } else {
                v36 = (void *)a1->f0x38_64;
                v35 = *(uint64_u *)(((char *)(v36)) + ((uint64_t)v34 << 3));
                *(uint64_u *)(((char *)(v36)) + v8) = v35;
                v7 = a1->f0x34_32 - 1;
            }
            a1->f0x34_32 = v7;
            return 1;
        continue_1433ef602:
            v7 = v7 + 1;
        } while (v3 != v7);
    }
    if (v2) {
        return 0;
    }
    v37 = a1->f0x24_32;
    if (v37 == 0) {
        return 0;
    }
    v38 = (void *)a1->f0x28_64;
    v39 = 0;
    for (;;) {
        v40 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v38)) + (v39 << 3))));
        if (v40->f0x0_64 == (uint64_t)a2 && v40->f0xc_32 == a3) {
            *(uint8_t *)v1 = 1;
            return 0;
        }
        v39 = v39 + 1;
        if (v37 == v39) {
            return 0;
        }
    }
}

int8_t sub_1433ef850(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v9;
    struct s_1433ef850_32 *v4;
    struct s_1433ef850_33 *v5;
    uint32_t v6;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = 0;
        v1 = 1;
        do {
            v4 = ((struct s_1433ef850_32 *)(*(ptr_u *)(((char *)(a2)) + (v3 << 3))));
            if (v4->f0x0_64 != (uint64_t)a3) goto continue_1433ef866;
            v5 = (struct s_1433ef850_33 *)v4->f0x28_64;
            if (v5 == NULL) goto continue_1433ef866;
            v6 = v5->f0x1c_32;
            if (v6 == 0) goto continue_1433ef866;
            v7 = (void *)v5->f0x20_64;
            v8 = (uint64_t)v6 << 6;
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)(v7)) + v9 + 4) == a4) {
                    return v1 & 1;
                }
                v9 = v9 + 64;
            } while (v8 != v9);
        continue_1433ef866:
            v3 = v3 + 1;
            v1 = v3 < v2;
        } while (v3 != v2);
    }
    return v1 & 1;
}

void sub_1433ef8b0(struct s_1433ef8b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_1433ef8b0_32 *v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                sub_1433ef980(((struct s_140001440_32 *)(v4 * v3->f0x8_32 + v3->f0x0_64)), v2, a2); return;
            }
        }
    }
    sub_1433ef980(0, v2, a2); return;
}

void sub_1433ef910(void *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    sub_14201f0b0(((struct s_14201f0b0_0 *)(*(uint64_u *)a1)), a3); return;
}

int8_t sub_1433ef920(void *a1)
{
    struct s_1433ef920_33 *v1;
    uint32_t v2, v4;
    struct s_1433ef920_34 *v3;

    v1 = ((struct s_14030b770_1 *)(*(ptr_u *)(*(uint64_u *)a1 + 24)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
            return 0;
        }
    }
    return v1->f0x18_32 == 0;
}

void sub_1433ef980(struct s_1433ef980_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1433ef980_32 *v1;
    struct s_1433ef980_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1433ef980_32 *)sub_144fbf8e0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1433ef980_33 *)sub_142d9cba0(v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
        if (v2 != NULL) {
            if (v2->f0xc8_32 == a3) {
                v2->f0xc8_32 = 0xffffffff;
                sub_141162930(((struct s_14001cf20_0 *)(v2))); return;
            }
        }
    }
    return;
}

uint64_t sub_1433ef9e0(void *a1)
{
    struct s_1433ef9e0_32 *v1;
    void *v2, *v14;
    struct s_1450cb0e0_0 *v3;
    struct s_1433ef9e0_34 *v4;
    int32_t v5, v6, v7, v9, v11, v17, v18, v19, v21, v23;
    uint64_t v8, v10, v12, v20, v22, v24;
    bool v13, v25;
    struct s_1450cb0e0_0 *v15;
    struct s_1433ef9e0_33 *v16;

    v1 = ((struct class_146400770 *)(*(ptr_u *)a1));
    if (v1->f0x28_64 == 0) {
        return VCALL(v1, 2)(v1);
    }
    sub_14197a730(v1);
    sub_141162710(v1);
    v2 = (void *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v5 = ((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v7 & 0x1ffff;
        v11 = v7 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v10);
            v13 = v8 == v12;
            if (v8 != v12) {
                v8 = v13 ? v8 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v4, v2, 0, 0x100000000);
        }
    }
    v1->f0x20_64 = 0;
    sub_1411625e0(v1);
    v14 = (void *)v1->f0x30_64;
    if (v14 == NULL) {
        v1->f0x30_64 = 0;
        return VCALL(v1, 2)(v1);
    }
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
    if (v15 != NULL) {
        sub_1450cb0e0(v15, v14);
    }
    *(uint64_u *)v14 = 0;
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
    v17 = ((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32;
    v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
    v20 = v16->f0x20_64;
    v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
    v22 = v19 & 0x1ffff;
    v23 = v19 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
        v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) + 0x100000000) | v22);
        v25 = v20 == v24;
        if (v20 != v24) {
            v20 = v25 ? v20 : v24;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v16->f0x18_64 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v16, v14, 0, 0x100000000);
    }
    v1->f0x30_64 = 0;
    return VCALL(v1, 2)(v1);
}

uint64_t sub_1433efbf0(void *a1)
{
    struct s_1433efbf0_32 *v1;
    void *v2, *v3, *v15;
    struct s_14114a2c0_1 *v4;
    struct s_1433efbf0_34 *v5;
    int32_t v6, v7, v8, v10, v12, v18, v19, v20, v22, v24;
    uint64_t v9, v11, v13, v21, v23, v25;
    bool v14, v26;
    struct s_1450cb0e0_0 *v16;
    struct s_1433efbf0_33 *v17;

    v1 = ((struct class_146400770 *)(*(ptr_u *)a1));
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        return VCALL(v1, 2)(v1);
    }
    sub_140436fa0(v1, ((struct s_1400016d0_33 *)(*(uint64_u *)v2)));
    sub_141162710(v1);
    v3 = (void *)v1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v3);
        }
        *(uint64_u *)v3 = 0;
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
        v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v9 = v5->f0x20_64;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v8 & 0x1ffff;
        v12 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
            v14 = v9 == v13;
            if (v9 != v13) {
                v9 = v14 ? v9 : v13;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v5, v3, 0, 0x100000000);
        }
    }
    v1->f0x20_64 = 0;
    sub_1411625e0(v1);
    v15 = (void *)v1->f0x30_64;
    if (v15 == NULL) {
        v1->f0x30_64 = 0;
        return VCALL(v1, 2)(v1);
    }
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, v15);
    }
    *(uint64_u *)v15 = 0;
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e728));
    v18 = ((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32;
    v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
    v21 = v17->f0x20_64;
    v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
    v23 = v20 & 0x1ffff;
    v24 = v20 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
        v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) + 0x100000000) | v23);
        v26 = v21 == v25;
        if (v21 != v25) {
            v21 = v26 ? v21 : v25;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v17->f0x18_64 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v17, v15, 0, 0x100000000);
    }
    v1->f0x30_64 = 0;
    return VCALL(v1, 2)(v1);
}

int32_t sub_1433efe00(struct s_1433efe00_0 *a1, struct s_1433efe00_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11;
    struct s_1433efe00_32 *v3;
    struct s_1433efe00_34 *v5;
    struct s_1433efe00_33 *v10;
    struct s_141dffd00_0 *v12;
    struct s_140e34860_0 *v13;
    uint8_t local_19;

    v1 = sub_140e309d0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1433efe00_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = v3->f0x8_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                v7 = v3->f0x18_32;
                goto L_b6;
            }
        }
    }
    v8 = v3->f0x18_32;
    if (v8 == 0) {
        return 0;
    }
    v7 = v8;
L_b6:
    if (v7 != 2) {
        return 0;
    }
    v9 = a1->f0xc0_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    v12 = (struct s_141dffd00_0 *)sub_14176a9f0(a2->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = ((struct s_140a22ab0_1 *)(*(ptr_u *)&g_149df7ad8));
    local_19 = 0;
    if (sub_140e34860(v13, v12, *(uint32_u *)a1->f0x10_64, ((uint64_t)(&local_19))) != 0) {
        return 0;
    }
    if (local_19 != 0) {
        return v2;
    }
    if (sub_1433eff60(((struct s_140a22ab0_1 *)(*(uint64_u *)&g_149df7ad8)), v12, *(uint32_u *)a1->f0x10_64, ((uint64_t)(&local_19))) == 0 && local_19 != 0) {
        return v2;
    }
    return 0;
}

uint64_t sub_1433eff60(struct s_1433eff60_0 *a1, struct s_141dffd00_0 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v11, v13, v15;
    bool v3, v12, v17, v21;
    int32_t v4;
    uint64_t v5, v6, v7, v8, v10;
    void *v9;
    int64_t v14, v16, v18, v19, v20;
    uint8_t local_188[40];
    uint8_t local_160[24];
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[6];

    *(uint64_u *)&local_160[16] = a4;
    local_148 = 0;
    sub_140bbff60(local_140);
    *(uint16_u *)&local_140[4] = 255;
    *(uint8_t *)&local_140[1] = 1;
    *(uint64_u *)&local_140[8] = 0;
    sub_140bbff60(local_130);
    *(uint16_u *)&local_130[4] = 255;
    *(uint8_t *)&local_130[1] = 1;
    *(uint64_u *)&local_130[8] = 0;
    sub_140bbff60(local_120);
    *(uint16_u *)&local_120[4] = 255;
    *(uint8_t *)&local_120[1] = 1;
    *(uint64_u *)&local_120[8] = 0;
    sub_140bbff60(local_110);
    *(uint16_u *)&local_110[4] = 255;
    *(uint8_t *)&local_110[1] = 1;
    *(uint64_u *)&local_110[8] = 0;
    sub_140bbff60(local_100);
    *(uint16_u *)&local_100[4] = 255;
    *(uint8_t *)&local_100[1] = 1;
    *(uint64_u *)&local_100[8] = 0;
    sub_140bbff60(local_f0);
    *(uint16_u *)&local_f0[4] = 255;
    *(uint8_t *)&local_f0[1] = 1;
    *(uint64_u *)&local_f0[8] = 0;
    sub_140bbff60(local_e0);
    *(uint16_u *)&local_e0[4] = 255;
    *(uint8_t *)&local_e0[1] = 1;
    *(uint64_u *)&local_e0[8] = 0;
    sub_140bbff60(local_d0);
    *(uint16_u *)&local_d0[4] = 255;
    *(uint8_t *)&local_d0[1] = 1;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140bbff60(local_c0);
    *(uint16_u *)&local_c0[4] = 255;
    *(uint8_t *)&local_c0[1] = 1;
    *(uint64_u *)&local_c0[8] = 0;
    sub_140bbff60(local_b0);
    *(uint16_u *)&local_b0[4] = 255;
    *(uint8_t *)&local_b0[1] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    sub_140bbff60(local_a0);
    *(uint16_u *)&local_a0[4] = 255;
    *(uint8_t *)&local_a0[1] = 1;
    *(uint64_u *)&local_a0[8] = 0;
    sub_140bbff60(local_90);
    *(uint16_u *)&local_90[4] = 255;
    *(uint8_t *)&local_90[1] = 1;
    *(uint64_u *)&local_90[8] = 0;
    sub_140bbff60(local_80);
    *(uint16_u *)&local_80[4] = 255;
    *(uint8_t *)&local_80[1] = 1;
    *(uint64_u *)&local_80[8] = 0;
    sub_140bbff60(local_70);
    *(uint16_u *)&local_70[4] = 255;
    *(uint8_t *)&local_70[1] = 1;
    *(uint64_u *)&local_70[8] = 0;
    sub_140bbff60(local_60);
    *(uint16_u *)&local_60[4] = 255;
    *(uint8_t *)&local_60[1] = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_140bbff60(local_50);
    *(uint16_u *)&local_50[4] = 255;
    *(uint8_t *)&local_50[1] = 1;
    *(uint32_u *)&local_160[12] = (uint32_t)sub_141dffd00(a2, ((uint64_t)(&local_148)), 16, 2, 0xffffffff);
    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 1)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&local_160[12];
            if (v4 < 1) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v5;
            }
            v6 = (uint64_t)(uint32_t)v4 << 4;
            v7 = 0;
            for (;;) {
                v8 = *(uint64_u *)(local_188 + v7 + 64);
                *(uint8_t *)local_160 = 0;
                v5 = sub_1433f02c0(((struct s_141fa89b0_1 *)(a1)), v8, a3, local_160);
                if (v5 != 0) break;
                if (*(uint8_t *)local_160 != 1) goto continue_1433f027a;
                v9 = *(ptr_u *)&local_160[16];
                if (v9 == NULL) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                    return v5;
                }
                *(uint8_t *)v9 = 1;
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v5;
            continue_1433f027a:
                v7 = v7 + 16;
                if (v6 == v7) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                    return v5;
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
            return v5;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (__builtin_expect(!!(v1 != v11), 1)) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x80_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x80_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x80_64;
        do {
            *(uint64_u *)local_160 = v19;
            for (; v19 <= 4294967295; v19 = *(uint64_u *)local_160) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 128, 1, local_160) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (*(uint64_u *)local_160 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

uint64_t sub_1433f02c0(struct s_1433f02c0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    bool v1;
    uint32_t v2, v6, v8, v9, v10;
    void *v3, *v11;
    uint64_t v4, v12;
    struct s_1433f02c0_32 *v5;
    struct s_1433f02c0_34 *v7;
    struct s_1433f02c0_33 *v13;
    uint8_t v14;
    struct s_1433f02c0_35 *v15;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint8_t *)a4 = 0;
    }
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x38_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400076c0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5->f0x0_64 != a2 || v5->f0xc_32 != a3) goto continue_1433f02e8;
            v6 = v5->f0x10_32;
            if (v6 == 0x1ffff) {
                return 0;
            }
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                return 0;
            }
            return v8 * v7->f0x8_32 + v7->f0x0_64;
        continue_1433f02e8:
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    if (v1) {
        return 0;
    }
    v10 = a1->f0x24_32;
    if (v10 == 0) {
        return 0;
    }
    v11 = (void *)a1->f0x28_64;
    v12 = 0;
    for (;;) {
        v13 = ((struct s_1433f02c0_33 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
        if (v13->f0x0_64 == a2 && v13->f0xc_32 == a3) break;
        v12 = v12 + 1;
        if (v10 == v12) {
            return 0;
        }
    }
    if (v13->f0x30_8 != 1) {
        v14 = 0;
    } else {
        v15 = (struct s_1433f02c0_35 *)v13->f0x50_64;
        if (v15 == NULL) {
            v14 = 1;
        } else {
            v14 = v15->f0x10_64 == (uint64_t)v13;
        }
    }
    *(uint8_t *)a4 = v14;
    return 0;
}

int8_t sub_1433f03a0(uint16_t a1, void *a2)
{
    uint8_t v1;

    v1 = 1;
    if (!((a1 >> 13) & 1)) {
        if (a2 == NULL || (*(uint8_t *)a2 & 0x40) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_1433f03c0(struct s_1433f03c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v10, v11, v12;
    struct s_1433f03c0_32 *v2;
    uint64_t v5, v6, v7;
    struct s_1433f03c0_33 *v8;
    struct s_1433f03c0_34 *v9;
    struct s_1433f03c0_35 *v13;
    uint8_t local_58[20];
    uint8_t local_40[32];

    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = v3 * v2->f0x8_32;
                    if ((a1->f0xfc_8 & 1) == 0 || a1->f0x120_32 != (uint32_t)a3) {
                        v7 = v5 + v6;
                        VCALL(a1, 1)(a1, a2, a3, v2);
                        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v10 = (uint32_t)((a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                        v11 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
                        *(uint32_u *)local_58 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                        *(ptr_u *)local_40 = local_58;
                        *(uint32_u *)&local_58[4] = v12 | v11;
                        *(ptr_u *)&local_58[8] = a1;
                        *(uint32_u *)&local_58[16] = a3;
                        *(ptr_u *)&local_40[8] = (void *)sub_1433f0510;
                        *(ptr_u *)&local_40[16] = (void *)sub_142784d80;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                    }
                    return;
                }
            }
        }
    }
    v13 = (struct s_1433f03c0_35 *)a1->f0x18_64;
    if (v13 == NULL) {
        return;
    }
    v13->f0x20_32 = a3;
    return;
}

uint64_t sub_1433f0510(struct s_1433f0510_0 *a1)
{
    struct s_1433f0510_33 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    struct s_1433f0510_34 *v3;
    void *v6, *v11, *v14, *v15;
    struct s_1433f0510_35 *v8;
    uint64_t v12, v13;
    uint32_t local_34;

    v1 = (struct s_1433f0510_33 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return VCALL(v1, 2)(v1);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return VCALL(v1, 2)(v1);
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return VCALL(v1, 2)(v1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return VCALL(v1, 2)(v1);
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return VCALL(v1, 2)(v1);
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return VCALL(v1, 2)(v1);
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return VCALL(v1, 2)(v1);
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return VCALL(v1, 2)(v1);
    }
    v12 = v4 * v3->f0x8_32;
    v13 = v9 * v8->f0x8_32;
    local_34 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = ((char *)(v6)) + v12;
    v15 = ((char *)(v11)) + v13;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_34 = 0;
    }
    sub_1433ec150(v1, ((struct s_1400016d0_33 *)(v14)), ((struct s_1400016d0_33 *)(v15)), a1->f0x10_32, ((uint64_t)(&local_34)));
    return VCALL(v1, 2)(v1);
}
