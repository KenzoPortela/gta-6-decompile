#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2880.h"
#include "americas/src/sub_story/game/peds/peds_141fc1a80.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ad0.h"
#include "americas/src/sub_story/game/script/script_141fd6f30.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/audio/audio_1425aef10.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab31f0.h"
#include "americas/src/sub_story/game/script/script_142ab3440.h"
#include "americas/src/sub_story/game/script/script_142ab3980.h"
#include "americas/src/sub_story/game/script/script_142ab3b20.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d52c50.h"
#include "americas/src/sub_story/game/peds/peds_1437ff130.h"
#include "americas/src/sub_story/game/camera/camera_1440f1ce0.h"
#include "americas/src/sub_story/game/peds/peds_144b03dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/scene/scene_14542a040.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_14571b660.h"
#include "americas/src/sub_story/game/network/network_14571b690.h"
#include "americas/src/sub_story/game/network/network_14571b6f0.h"
#include "americas/src/sub_story/game/network/network_14571b760.h"
#include "americas/src/sub_story/game/network/network_14571b7f0.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"
#include "americas/src/sub_story/game/task/ai_145d0d690.h"

void sub_140e62060(struct s_140e62060_0 *a1)
{
    struct s_140e62060_32 *v1;
    uint32_t v2, v4, v25, v27, v28, v31;
    struct s_140e62060_33 *v3;
    struct s_140e62060_34 *v5;
    v256_t v6, v7, v8, v9, v10, v15, v17;
    uint128_t v11, v12, v13, v14, v16;
    uint64_t v18, v23, v24, v30, v35, v37;
    float v19, v20, v21;
    struct s_140e62060_35 *v22;
    struct s_140e62060_36 *v26;
    void *v29;
    struct s_140e62060_37 *v32;
    uint8_t v33;
    struct s_144f3ea40_0 *v34;
    struct s_140e62060_38 *v36;
    uint8_t local_7e8[304];
    uint8_t local_6b8[304];
    uint8_t local_588[24];

    v1 = (struct s_140e62060_32 *)a1->f0x8_64;
    sub_140e62410(a1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e62060_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_140e62060_34 *)v3->f0x898_64;
        if (((v5 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            sub_1451f5530(local_7e8);
            sub_144ee9d60(local_588, v5);
            if (__builtin_expect(!!((uint8_t)sub_144ee9de0(*(uint64_u *)local_588, *(uint32_u *)&local_588[20]) != 0), 0)) {
                sub_140acc3f0(local_588, local_6b8, 0);
                v6 = *(v256_u *)&local_6b8[32];
                v7 = *(v256_u *)&local_6b8[64];
                v8 = *(v256_u *)&local_6b8[96];
                v10 = *(v256_u *)&local_6b8[160];
                v9 = *(v256_u *)&local_6b8[112];
                *(v256_u *)local_7e8 = *(v256_u *)local_6b8;
                *(v256_u *)&local_7e8[32] = v6;
                v11 = *(uint128_t *)&local_6b8[144];
                *(v256_u *)&local_7e8[96] = v8;
                *(v256_u *)&local_7e8[64] = v7;
                *(v256_u *)&local_7e8[112] = v9;
                v13 = *(uint128_t *)&local_6b8[224];
                v12 = *(uint128_t *)&local_6b8[192];
                *(uint128_t *)&local_7e8[144] = v11;
                v14 = *(uint128_t *)&local_6b8[208];
                *(v256_u *)&local_7e8[160] = v10;
                *(uint128_t *)&local_7e8[192] = v12;
                v15 = *(v256_u *)&local_6b8[256];
                *(uint128_t *)&local_7e8[208] = v14;
                v16 = *(uint128_t *)&local_6b8[240];
                *(uint128_t *)&local_7e8[224] = v13;
                *(uint128_t *)&local_7e8[240] = v16;
                v17 = *(v256_u *)&local_6b8[272];
                *(v256_u *)&local_7e8[256] = v15;
                *(v256_u *)&local_7e8[272] = v17;
                sub_1451f5440(local_6b8);
                v18 = *(uint32_u *)&local_7e8[272] == 0 ? 0 : (*(uint32_u *)&local_7e8[276] == 0 ? 0 : (uint64_t)local_7e8);
            } else {
                v18 = 0;
            }
            v19 = a1->f0x130_f32;
            v20 = a1->f0x134_f32;
            v21 = a1->f0x138_f32;
            if (v18 == 0) {
                if (!(v19 > 0.0f) && !(v20 > 0.0f) && !(v21 > 0.0f)) {
                    sub_140e63d00(v5);
                    goto L_140e621a1;
                }
            }
            if (sub_144eb3750(v5->f0x9c_32) == (uint64_t)v1) {
                sub_140e646a0(v5, v18, v19, v20, v21);
                a1->f0x130_64 = 0;
                a1->f0x138_32 = 0;
            }
        L_140e621a1:
            sub_140e63af0(a1, v5);
            sub_1451f5440(local_7e8);
            v4 = v1->f0x9c_32;
        } else {
            v4 = v2;
        }
    }
    v22 = (struct s_140e62060_35 *)sub_144f3aef0(v4);
    if (v22 == NULL) {
        return;
    }
    v23 = sub_1404c2d80(v4, 38);
    v24 = sub_144dc06c0((uint32_t)v23);
    if ((uint32_t)v24 > *(uint32_u *)&g_14a94b114) {
        return;
    }
    v25 = v22->f0xad0_32;
    if (v25 == 0x1ffff) {
        return;
    }
    v26 = *(ptr_u *)&g_14abb6918;
    v27 = v25 & 0x1ffff;
    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
    if ((~v28 & v26->f0x30_32) != 0) {
        return;
    }
    if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
        return;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 == NULL) {
        return;
    }
    v30 = v27 * v26->f0x8_32;
    v31 = v1->f0x9c_32;
    v32 = (struct s_140e62060_37 *)sub_144da10f0(v31);
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = (struct s_144f3ea40_0 *)v32->f0x650_64;
        v35 = sub_144f3ea40(v34, 159);
        v33 = 1;
        if (v35 == 0) {
            if (sub_144f3ea40(v34, 160) == 0) {
                v33 = sub_144f3ea40(v34, 192) != 0;
            }
        }
    }
    v36 = (struct s_140e62060_38 *)sub_1450f21c0(v31);
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v37 = sub_144ead4e0(v36->f0x8_64, v36->f0x28_64);
    }
    if ((v33 | (uint8_t)v37) == 0) {
        sub_142d4efe0(v1, v29 + v30);
    }
    return;
}

void sub_140e62410(struct s_140e62410_0 *a1)
{
    struct s_140e62410_32 *v1, *v18, *v34;
    uint16_t v2, v33;
    uint64_t v3, v9;
    void *v4, *v11;
    uint32_t v5, v7, v8, v23, v24, v29;
    struct s_140e62410_35 *v6;
    struct s_140e62410_33 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v25, v26, v27, v28;
    struct s_140e62410_34 *v30;
    struct s_140ac7e00_0 *v31;
    struct s_140e62a80_1 *v32;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140e62410_32 *)a1->f0x8_64;
    sub_140004b40(&g_1499aa8e8);
    v2 = a1->f0x148_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 - 1;
        for (;;) {
            v4 = (void *)a1->f0x140_64;
            v5 = *(uint32_u *)(v4 + (v3 << 2));
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto L_b17;
                }
            }
            v8 = a1->f0x148_32 - 1;
            a1->f0x148_16 = v8;
            *(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffff) << 2)) = *(uint32_u *)(v4 + ((uint64_t)(v8 & 0xffff) << 2));
        L_b17:
            v9 = v3 - 1;
            if (v3 + 1 < 2) break;
            v3 = v9;
        }
    }
    sub_144d9dab0(&g_1499aa8e8);
    v10 = (struct s_140e62410_33 *)a1->f0x120_64;
    v11 = (void *)a1 + 248;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if (a1->f0x115_8 != 1) {
            sub_145bb0c70(v11, 4, v10);
            v10 = (struct s_140e62410_33 *)a1->f0x120_64;
        } else if (sub_1404e2c40(a1->f0x108_32) != (uint64_t)v10) {
            sub_145bb0c70(v11, 4, v10);
            v10 = (struct s_140e62410_33 *)a1->f0x120_64;
        }
        v12 = *(uint128_t *)((void *)v10 + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        sub_144e40a00(sub_1450bb780(v10->f0x9c_32), &local_98);
        v17 = local_98;
        v18 = (struct s_140e62410_32 *)a1->f0x8_64;
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = a1->f0x12c_32;
        v24 = a1->f0x128_32;
        local_e8 = *(uint128_t *)((void *)v18 + 112);
        sub_144dc3790(&local_e8, &local_a8);
        v25 = *(uint128_t *)(a1->f0x120_64 + 112);
        local_f8 = v25;
        sub_144dc3790(&local_f8, &local_b8);
        v26 = v_fsub32x4(local_b8, local_a8);
        local_108 = v25;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        sub_144dc3790(&local_108, local_c8);
        local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12));
        sub_142aa76d0(v11, v18, &local_d8, local_c8, (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v24, v23);
    } else {
        sub_140e62830(v11);
        a1->f0x128_64 = 0;
    }
    v29 = *(uint32_u *)&g_14abbef40;
    v30 = (struct s_140e62410_34 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v30 == NULL), 0)) {
        v31 = NULL;
        v32 = NULL;
    } else {
        v33 = v30->f0x10_32;
        if ((v33 >> 11) & 1) {
            v32 = (struct s_140e62a80_1 *)v30->f0x8e8_64;
        } else {
            v32 = NULL;
        }
        if (__builtin_expect(!!(((uint8_t)v33 & 0x20) == 0), 0)) {
            v31 = NULL;
        } else {
            v31 = (struct s_140ac7e00_0 *)v30->f0x898_64;
        }
    }
    v34 = (struct s_140e62410_32 *)a1->f0x8_64;
    sub_140e62b50((void *)a1 + 52, v34, v31, v32);
    sub_140e634c0((void *)a1 + 64, v34, v31);
    sub_140e628b0((void *)a1 + 96, v34, v31);
    sub_140e62850((void *)a1 + 140, v34, v31);
    sub_140e62cf0((void *)a1 + 164, v34, v31, v32);
    sub_140e62970((void *)a1 + 188, v34, v31, v32);
    sub_140e63110((void *)a1 + 224, v34, v31, v32, a1->f0x158_64);
    if (v31 != NULL) {
        sub_140e63960(a1, v29, v31);
        sub_140e63e00(a1, v31);
    } else {
        a1->f0x30_8 = 0;
        *(uint128_t *)((void *)a1 + 32) = 0;
    }
    return;
}

void sub_140e62830(struct s_140e62830_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1c_8 == 1), 0)) {
        sub_142a8fc60(a1);
        a1->f0x1c_8 = 0;
    }
    return;
}

void sub_140e62850(struct s_140e62850_0 *a1, struct s_140e64c40_1 *a2, struct s_140e63a50_2 *a3)
{
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((uint8_t)sub_140e644b0(a2, a3) != 0) {
            sub_140e642a0(a1, a2, a3);
            sub_140e63a50(a1, a2, a3); return;
        }
    } else {
        a1->f0x8_8 = 0;
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_140e628b0(struct s_140e63430_0 *a1, struct s_140e637f0_1 *a2, struct s_140ac7e00_0 *a3)
{
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1452e9060(38) != 0) {
        sub_140e64040(a1, a2, a3);
    }
    if ((uint8_t)sub_1452e9060(76) != 0) {
        sub_140e638a0(a1, a2, a3);
    }
    if ((uint8_t)sub_1452e9060(75) != 0) {
        sub_140e637f0(a1, a2, a3);
    }
    if ((uint8_t)sub_1452e9060(77) != 0) {
        sub_140e63430(a1, a2, a3);
    }
    if ((uint8_t)sub_1452e9060(78) != 0) {
        sub_140e64170(a1, a2, a3); return;
    }
    return;
}

void sub_140e62970(struct s_140e62970_0 *a1, struct s_140e63f20_0 *a2, struct s_140e62a80_1 *a3, struct s_140e62a80_1 *a4)
{
    float v1;
    uint32_t v2, v3, v6;
    bool v4, v5;
    uint128_t v7, v8;
    uint64_t v9;

    v1 = a1->f0x10_f32;
    v2 = *(uint32_u *)&g_147bd168c;
    v3 = *(uint32_u *)&g_147bd167c;
    v4 = v1 > 0.5f;
    v5 = 0.5f > v1;
    sub_144ef0d70(a1, 0.5f / *(float_u *)((v4 ? (uint64_t)&g_147bd1670 : (uint64_t)&g_147bd1680) + ((uint64_t)((v4 ? v3 : v2) & 0xff) << 2)), 0.5f / *(float_u *)((v5 ? (uint64_t)&g_147bd1670 : (uint64_t)&g_147bd1680) + ((uint64_t)((v5 ? v3 : v2) & 0xff) << 2)));
    v6 = (uint32_t)sub_140e62a80(a2, a3, a4);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0x3f000000;
    }
    if (v6 == 2) {
        v7 = 0x3f800000;
    }
    ((void (*)(FD_ANYARGS))sub_144e63650)(a1, v7, *(uint32_u *)&g_14abbef4c,   &v8);
    if (0.0f >= as_f32((uint32_t)v8)) {
        v9 = 0;
    } else {
        if (!(as_f32((uint32_t)v8) >= 1.0f)) {
            return;
        }
        v9 = 2;
    }
    sub_142ab3700(a1, a2, v9, a3, a4);
    return;
}

int32_t sub_140e62a80(struct s_140e63f20_0 *a1, struct s_140e62a80_1 *a2, struct s_140e62a80_1 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0;
    local_14 = 0;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (sub_144eb3750(a2->f0x9c_32) == (uint64_t)a1) {
            v1 = sub_140e64660();
            if (!((float)(int64_t)(uint64_t)(uint32_t)v1 >= *(float_u *)(g_147bd1660 + ((uint64_t)*(uint8_t *)&g_147bd166c << 2)))) {
                return 1;
            }
        }
        sub_140e63bf0(a2, &local_14, &local_18);
        return sub_140e63f20(a1, a2, local_14, local_18);
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = *(uint32_u *)(g_147bd1760 + ((uint64_t)*(uint8_t *)&g_147bd176c << 2));
        local_14 = *(uint32_u *)(g_147bd1750 + ((uint64_t)*(uint8_t *)&g_147bd175c << 2));
        local_18 = v2;
        a2 = a3;
        return sub_140e63f20(a1, a2, local_14, local_18);
    }
    return 1;
}

void sub_140e62b50(struct s_140e62b50_0 *a1, struct s_140e62b50_1 *a2, struct s_140e62b50_2 *a3, struct s_140e62b50_3 *a4)
{
    uint8_t v1;
    uint32_t v2, v7;
    uint128_t v3, v4, v5, v10;
    float v6;
    struct s_140e62b50_33 *v8;
    int16_t v9;
    uint64_t v11;
    struct s_140079270_0 *v12;
    uint32_t local_2c;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x30_8;
        v2 = a3->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v1, v2, &local_2c) == 0), 1)) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_2c << 4));
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = *(float_u *)(g_147bd1434 + ((uint64_t)*(uint8_t *)&g_147bd1440 << 2));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v6 * v6) {
            v7 = 0;
            goto L_b6;
        }
        if ((a3->f0xfa_8 & 0xfe) == 10) {
            v8 = (struct s_140e62b50_33 *)sub_14506c3d0(v2);
            if (v8 != NULL) {
                v9 = v8->f0xa2_16;
                if (v9 >= 0) {
                    ((void (*)(FD_ANYARGS))sub_1425aef10)(g_149eddf08 + (int64_t)v9 * 144,   &v10);
                    if (as_f32((uint32_t)v10) >= 1.0f) {
                        v7 = 0;
                        goto L_b6;
                    }
                }
            }
        }
    } else {
        if (a4 != NULL) {
            v11 = a4->f0x9c_32;
        } else {
            v11 = a2->f0x9c_32;
        }
        v12 = (struct s_140079270_0 *)sub_144d9f7c0(v11);
        if (v12 != NULL) {
            if ((uint8_t)sub_144eea730(v12, 1, 0) == 0) {
                v7 = 0;
                goto L_b6;
            }
        }
    }
    if ((uint8_t)sub_140e62f60(a2) != 0) {
        v7 = a1->f0x0_32 + *(uint32_u *)&g_14abbef50;
    } else {
        v7 = 0;
    }
L_b6:
    a1->f0x0_32 = v7;
    if ((uint8_t)sub_140e62cd0(v7) != 0) {
        sub_142ab31f0(a1, a2); return;
    }
    return;
}

uint64_t sub_140e62cd0(uint32_t a1)
{
    return ((uint64_t)g_147bd1424 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)a1 >= *(float_u *)(g_147bd1424 + ((uint64_t)*(uint8_t *)&g_147bd1430 << 2)));
}

void sub_140e62cf0(struct s_140e62cf0_0 *a1, struct s_140e62cf0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v5, v6, v13;
    uint8_t v2, v9, v11;
    struct s_140a60be0_0 *v3;
    struct s_140e62cf0_32 *v4;
    void *v7;
    uint64_t v8, v15, v16;
    struct s_142aa7020_0 *v10;
    struct s_140e62cf0_33 *v12;
    struct s_140e810f0_0 *v14;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    if (__builtin_expect(!!((uint8_t)sub_140e62ef0(a3, a4) == 0), 1)) {
        sub_1450de3c0(a1, 0.0, *(uint32_u *)&g_14abbef40);
        return;
    }
    if (!(a1->f0x4_f32 >= *(float_u *)(g_147bd15d0 + ((uint64_t)*(uint8_t *)&g_147bd15dc << 2)))) {
        sub_1450de3c0(a1, 0.0, *(uint32_u *)&g_14abbef40);
        return;
    }
    if (__builtin_expect(!!(a3 != NULL || a4 == NULL), 0)) {
        sub_1450de3c0(a1, 0.0, *(uint32_u *)&g_14abbef40);
        return;
    }
    local_1fc = 0x64ad24db;
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        sub_140ad67e0(a2);
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            sub_140ad67e0(a2);
            v2 = 0;
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            sub_140ad67e0(a2);
            v2 = 0;
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            v3 = v7 + v5 * v4->f0x8_32;
            v8 = sub_140ad67e0(a2);
            v9 = v7 != NULL;
            if ((v9 & (uint8_t)v8) != 0) {
                v10 = *(ptr_u *)&g_14ab739c0;
                sub_142aa8140(local_1f8, a2, v3, &local_1fc);
                v3 = (struct s_140a60be0_0 *)sub_142aa7020(v10, local_1f8);
                goto L_b20;
            }
            v2 = v9;
        }
    }
    sub_1407d1e30(local_1f8);
    v11 = a2->f0x30_8;
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    if (v2 != 0) {
        v14 = (struct s_140e810f0_0 *)sub_140a60af0(v3, 0);
        if (v14 != NULL) {
            v15 = sub_142aaa4e0(v14, &local_1fc, local_1f8);
            v3 = (struct s_140a60be0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            if ((uint32_t)v15 - 75 < 5) goto L_b15;
        }
    }
    v3 = (struct s_140a60be0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_142d4d870(&local_1fc, local_1f8, a2, 0, 0) != 0));
L_b15:
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v16 = *(uint64_u *)&local_1f8[216];
        if (__builtin_expect(!!(v16 != 0), 1)) {
            sub_144d9c130(v16);
        }
    }
L_b20:
    if ((uint8_t)(uint64_t)v3 != 0) {
        a1->f0x4_32 = 0;
    }
    sub_1450de3c0(a1, 0.0, *(uint32_u *)&g_14abbef40);
    return;
}

int32_t sub_140e62ef0(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_1452e9060(19);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rsi;
        }
        if ((uint8_t)sub_1452e9060(21) != 0) {
            return rsi;
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = sub_1452e9060(19);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rsi;
        }
        if ((uint8_t)sub_1452e9060(20) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

int8_t sub_140e62f60(struct s_140e62f60_0 *a1)
{
    uint64_t v1, v8, v13, v16;
    uint32_t v2, v12, v17, v18;
    struct s_140e62f60_32 *v3;
    struct s_140e62f60_33 *v4;
    void *v5, *v6, *v15;
    struct s_140e62f60_34 *v7;
    struct s_140e62f60_35 *v9;
    struct s_140e62f60_36 *v10;
    struct s_140e62f60_37 *v11;
    bool v14;

    if (__builtin_expect(!!((uint8_t)sub_1452e9060(34) == 0), 1)) {
        return 0;
    }
    v1 = sub_140e64660();
    if (*(float_u *)(g_147bd1454 + ((uint64_t)*(uint8_t *)&g_147bd1460 << 2)) > (float)(int64_t)(uint64_t)(uint32_t)v1) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140e62f60_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_140e62f60_33 *)v3->f0x1078_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1450a0e90(v4->f0x180_32) != 0) {
                return 0;
            }
        }
    }
    v5 = (void *)sub_144dd30b0(v2);
    if (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        v7 = (struct s_140e62f60_34 *)sub_144dd9c70(VTCALL(v6, 44)(v5, v6), 0xe7f7816e);
        if (v7 != NULL) {
            v8 = sub_140976140(v7->f0x110_32);
            if ((uint32_t)v8 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1444 + ((uint64_t)*(uint8_t *)&g_147bd1450 << 2)))) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14571b7f0(a1) == 0) {
        return 0;
    }
    v9 = (struct s_140e62f60_35 *)sub_144da6540(a1->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_140e62f60_36 *)v9->f0x10a0_64;
        if (v10 != NULL && (v10->f0x3b5a_8 & 0xd) != 0) {
            return 0;
        }
    }
    v11 = (struct s_140e62f60_37 *)sub_145234a80(a1, 0, 0);
    if (v11 == NULL) {
        return 1;
    }
    v12 = v11->f0x9c_32;
    if (sub_144eb3750(v12) != (uint64_t)a1) {
        return 0;
    }
    v13 = sub_144eb3780(v12);
    v14 = v13 == 0;
    v15 = (void *)(v14 ? v13 : v13 + 64);
    if (!v14) {
        v16 = sub_144db6280(*(uint64_u *)(v13 + 8));
        v17 = 0;
        v18 = 0;
        for (;;) {
            if ((uint32_t)v16 == v17) break;
            if (sub_14506c510(v15, v17) != 0) {
                return 0;
            }
            v18 = v18 + 1 - (sub_144db6390(v15, v17) == 0);
            v17 = v17 + 1;
        }
        if (v18 == 1) {
            return 0;
        }
    }
    v11 = (struct s_140e62f60_37 *)sub_141fc1a80(v12);
    if ((uint8_t)(uint64_t)v11 != 0) {
        return 0;
    }
    return 1;
}

void sub_140e63110(struct s_140e63110_0 *a1, struct s_140e63110_1 *a2, struct s_140e63320_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v12;
    uint32_t v2, v6, v8, v9, v14, v16;
    uint8_t v3, v19;
    struct s_145302dc0_1 *v4;
    struct s_140e63110_33 *v5;
    struct s_140e63110_34 *v7;
    struct s_140e63110_35 *v11;
    uint64_t v13, v15;
    float v17;
    struct s_140e63110_32 *v18;

    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x10_8;
    v4 = (struct s_145302dc0_1 *)sub_140e63320(a1, a2, a3, a4);
    if (__builtin_expect(!!(v4 != NULL && (v4 == v1 || *(int32_u *)&g_14aaf30a8 <= 0)), 0)) {
        if ((uint8_t)sub_140e633f0(a1) != 0 && a1->f0x0_64 != (uint64_t)v4) {
            v5 = (struct s_140e63110_33 *)sub_145226dc0(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x660_32;
                if (v6 != 0x1ffff) {
                    v7 = *(ptr_u *)&g_14abb6918;
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) == 0) {
                        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                v11 = (struct s_140e63110_35 *)sub_144dd7540(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                                if (v11 == NULL) goto L_b11;
                                if (__builtin_expect(!!((v11->f0x10_8 & 0x20) == 0), 0)) {
                                    v12 = NULL;
                                } else {
                                    v12 = (void *)v11->f0x898_64;
                                }
                                if (v12 != v4) goto L_b11;
                            }
                        }
                    }
                }
            }
        }
        a1->f0x11_8 = 1;
        if (v3 == 0 && a1->f0x10_8 == 1) {
            if ((uint8_t)sub_14571b760(v4) != 0) {
                if ((uint8_t)sub_14571b7f0(a2) != 0) {
                    sub_142ab3980(a2, v4);
                }
            }
        }
        sub_145302dc0(a1, v4);
    L_b11:
        a1->f0x12_8 = 0;
        a1->f0x8_32 = 0;
    } else {
        a1->f0x11_8 = 0;
        if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
            sub_14571b690(a1, a2);
            v13 = sub_14571b6f0(a2);
            if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
                v14 = a1->f0xc_32;
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    v15 = sub_144dc06c0(v14);
                }
                v16 = (uint32_t)v15 + a1->f0x8_32;
                a1->f0x8_32 = v16;
                v17 = (float)(int64_t)(uint64_t)v16;
            } else {
                a1->f0x8_32 = 0;
                v17 = 0.0f;
            }
            if (a1->f0x12_8 == 0 && v17 > *(float_u *)(g_147bd1770 + ((uint64_t)*(uint8_t *)&g_147bd177c << 2))) {
                sub_142ab3b20(a2, a1->f0x0_64);
                a1->f0x12_8 = 1;
            }
        }
    }
    v18 = (struct s_140e63110_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = v18->f0x10_8 & 1;
    }
    a1->f0x13_8 = v19;
    a1->f0xc_32 = v2;
    return;
}

void *sub_140e63320(struct s_140e63320_0 *a1, struct s_140e63320_1 *a2, struct s_140e63320_2 *a3, uint64_t a4)
{
    uint64_t v1, v6;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    struct s_140e63320_32 *v5;

    a1->f0x10_8 = 0;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if ((uint8_t)(a3->f0xfa_8 - 9) < 3) {
            return (void *)a3;
        }
        v1 = sub_144dd7540(a2->f0x9c_32);
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_8 = v2;
            return (void *)a3;
        }
        v3 = (void *)(v1 + 16);
        v4 = 21;
    } else {
        if (__builtin_expect(!!(a4 == 0), 1)) {
            a3 = (struct s_140e63320_2 *)a1->f0x0_64;
            if (a3 == NULL) {
                return (void *)a3;
            }
            if (*(uint8_t *)((void *)a3 + 48) != 2 || (uint8_t)(a3->f0xfa_8 - 9) > 2) {
                a3 = NULL;
                return (void *)a3;
            }
            v5 = (struct s_140e63320_32 *)sub_144dd1230(a2->f0x9c_32);
            if (v5 == NULL) {
                return (void *)a3;
            }
            if ((v5->f0x10_8 & 1) == 0) {
                return (void *)a3;
            }
            v2 = 1;
            if (a1->f0x13_8 == 0) {
                a1->f0x10_8 = v2;
                return (void *)a3;
            }
            a3 = NULL;
            return (void *)a3;
        }
        v6 = sub_144dd7540(a2->f0x9c_32);
        if (v6 == 0) {
            a3 = (struct s_140e63320_2 *)a4;
            v2 = 0;
            a1->f0x10_8 = v2;
            return (void *)a3;
        }
        v3 = (void *)(v6 + 56);
        v4 = 9;
        a3 = (struct s_140e63320_2 *)a4;
    }
    v2 = (*(uint32_u *)v3 >> (v4 & 0x1f)) & 1;
    a1->f0x10_8 = v2;
    return (void *)a3;
}

int32_t sub_140e633f0(struct s_140e633f0_0 *a1)
{
    struct s_140e633f0_32 *v1;

    if (__builtin_expect(!!(a1->f0x10_8 != 0 || a1->f0x11_8 == 0), 0)) {
        v1 = (struct s_140e633f0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_14571b660(v1->f0x30_8, v1->f0x9c_32) != 0) {
                return sub_14571b760(v1);
            }
        }
    }
    return 0;
}

void sub_140e63430(struct s_140e63430_0 *a1, struct s_142ab3460_0 *a2, struct s_140e63430_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint32_t)sub_144ebf770(a3->f0x9c_32, 1) != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_14061b590() == 0) {
        return;
    }
    if ((uint8_t)sub_145347f80(a2, 1) != 0) {
        return;
    }
    v1 = a1->f0x28_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = sub_144dc06c0(v1);
    if (v1 == 0 || (uint32_t)v3 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1524 + ((uint64_t)*(uint8_t *)&g_147bd1530 << 2)))) {
        if ((uint8_t)sub_142ab3460(a2, a3, 0x9cceeb73) != 0) {
            a1->f0x28_32 = v2;
        }
    }
    return;
}

void sub_140e634c0(struct s_140e634c0_0 *a1, struct s_140e634c0_1 *a2, struct s_140e634c0_2 *a3)
{
    uint32_t v1, v2, v10, v18;
    uint8_t v3, v4, v6, v7, v9, v16;
    uint64_t v5, v19, v20;
    struct s_140e634c0_32 *v8;
    uint128_t v11, v12, v13, v15;
    float v14;
    struct s_140e634c0_33 *v17;
    struct s_142aa7020_0 *v21;
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    a1->f0x18_16 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1452e9060(62) == 0), 1)) {
        return;
    }
    if (a3 == NULL) {
        a1->f0x1c_32 = 0;
        return;
    }
    v1 = a3->f0x9c_32;
    if (sub_144eb3750(v1) != (uint64_t)a2) {
        a1->f0x1c_32 = 0;
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v2 = v1;
    } else {
        a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
        v2 = a3->f0x9c_32;
    }
    v3 = (uint8_t)sub_141fc1a80(v2);
    a1->f0x18_8 = v3;
    v4 = (uint8_t)sub_141fc1ad0(a3->f0x9c_32);
    a1->f0x19_8 = v4;
    if (v3 != 0) {
        if ((uint8_t)sub_1452e9060(8) != 0 && a1->f0x10_64 != (uint64_t)a3) {
            v5 = sub_14502f040(a3, 0);
            v6 = a3->f0xfa_8;
            if (v6 > 14) {
                v7 = 0;
            } else if (((uint32_t)0x718d >> ((uint32_t)v6 & 0x1f)) & 1) {
                if (v6 > 11) {
                    v7 = 0;
                } else if ((uint8_t)sub_144f1bda0(a3->f0x68_32) != 0) {
                    v7 = 1;
                } else {
                    v7 = (uint8_t)sub_144f1bdb0(a3->f0x48_32);
                }
            } else {
                v7 = 0;
            }
            if ((uint32_t)sub_144dc06d0(a1->f0x1c_32, *(uint32_u *)&g_14abbef40) < 0x3a98) {
                return;
            }
            v8 = (struct s_140e634c0_32 *)sub_144dd1230(a3->f0x9c_32);
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = v8->f0x44_f32 > 0.4f;
            }
            v10 = (uint8_t)v5 != 0 ? 0x1cc62e07 : (v7 != 0 ? 0x1cc62e07 : ((v9 & 1) != 0 ? (uint32_t)0x1cc62e07 : 0xaf8dedc6));
            goto L_b25;
        }
    }
    if (v4 == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9060(9) == 0) {
        return;
    }
    v11 = *(uint128_t *)a1;
    local_238 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_238, &local_228);
    v12 = v_fsub32x4(local_228, v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = *(float_u *)(g_147bd1494 + ((uint64_t)*(uint8_t *)&g_147bd14a0 << 2));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v14 * v14)) {
        return;
    }
    v10 = 0x2807b223;
L_b25:
    local_24c = v10;
    if ((uint8_t)sub_140ad67e0(a2) == 0) {
        sub_1407d1e30(local_218);
        *(uint32_u *)&local_f8[16] = v10;
        v16 = a2->f0x30_8;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
        v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_218[17] = 1;
        v19 = sub_141fd6f30(a3->f0x9c_32, a2, local_218);
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] != 0) {
            v20 = *(uint64_u *)&local_218[216];
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        }
        if ((uint32_t)v19 == 0) {
            return;
        }
    } else {
        v21 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7a50(local_218, a2, a3, &local_24c);
        if (__builtin_expect(!!((uint8_t)sub_142aa7020(v21, local_218) == 0), 1)) {
            return;
        }
    }
    local_248 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_248, local_218);
    *(uint128_t *)a1 = *(uint128_t *)local_218;
    sub_14546b690((void *)a1 + 16, a3);
    sub_142ab3440(*(uint64_u *)(sub_144da6540(a2->f0x9c_32) + 4208) + 164);
    return;
}

void sub_140e637f0(struct s_140e637f0_0 *a1, struct s_140e637f0_1 *a2, struct s_142ab3460_1 *a3)
{
    struct s_140e637f0_32 *v1;
    struct s_140e637f0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_140e637f0_32 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140e637f0_33 *)v1->f0x478_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140ca8090(v2->f0x20_64, v2->f0x28_16, 0x11b0a838) == 0) {
        return;
    }
    if ((uint8_t)sub_1424b9d20(a2) == 0) {
        return;
    }
    v3 = a1->f0x24_32;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = sub_144dc06c0(v3);
    if (v3 == 0 || (uint32_t)v5 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1524 + ((uint64_t)*(uint8_t *)&g_147bd1530 << 2)))) {
        if ((uint8_t)sub_142ab3460(a2, a3, 0x55ef65a8) != 0) {
            a1->f0x24_32 = v4;
        }
    }
    return;
}

void sub_140e638a0(struct s_140e638a0_0 *a1, struct s_140e638a0_1 *a2, struct s_142ab3460_1 *a3)
{
    struct s_140e638a0_32 *v1;
    struct s_140e638a0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_140e638a0_32 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140e638a0_33 *)sub_145440e00(v1->f0x1e0_64, v1->f0x3f0_64);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141146370(v2->f0x48_32, 0x853d63c4) == 0) {
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1424b9d20)(a2, 196)   == 0) {
        return;
    }
    v3 = a1->f0x20_32;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = sub_144dc06c0(v3);
    if (v3 == 0 || (uint32_t)v5 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1524 + ((uint64_t)*(uint8_t *)&g_147bd1530 << 2)))) {
        if ((uint8_t)sub_142ab3460(a2, a3, 0xd87bacdf) != 0) {
            a1->f0x20_32 = v4;
        }
    }
    return;
}

uint64_t sub_140e63960(struct s_140e63960_0 *a1, uint32_t a2, struct s_140e63960_2 *a3)
{
    uint8_t v1, v3, v5;
    bool v2;
    uint64_t v4;
    void *v6;
    uint32_t v7;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a3->f0xfa_8;
    v2 = v1 > 7;
    v3 = lshr8(122, v1 & 0x1f);
    local_38 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_38, local_48);
    v4 = sub_1424e4580(a3);
    v5 = (uint8_t)v4 | v3 | v2;
    if ((v5 & 1) != 0) {
        v6 = (void *)((v4 & 0xffffffffffffff00) | v5);
    } else {
        v6 = (void *)sub_144f61ce0();
        if ((uint8_t)(uint64_t)v6 != 0) {
            v7 = a2 - a1->f0x10_32;
            a1->f0x14_32 = v7;
            if (__builtin_expect(!!(a1->f0x180_8 != 0), 0)) {
                return (uint64_t)v6;
            }
            if (*(float_u *)&g_14a9ae074 >= a3->f0x68_f32) {
                v6 = (void *)&g_14a9ae06c;
            } else if (!(*(float_u *)&local_48[8] - a1->f0x178_f32 > *(float_u *)&g_14a9ae078)) {
                v6 = (void *)&g_14a9ae068;
            } else {
                v6 = (void *)&g_14a9ae070;
            }
            if (v7 <= *(uint32_u *)v6) {
                return (uint64_t)v6;
            }
            v6 = (void *)sub_145d0d690(a3);
            a1->f0x180_8 = 1;
            return (uint64_t)v6;
        }
    }
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 0;
    *(uint128_t *)((void *)a1 + 368) = *(uint128_t *)local_48;
    a1->f0x180_8 = 0;
    return (uint64_t)v6;
}

void sub_140e63a50(struct s_140e63a50_0 *a1, struct s_140e64c40_1 *a2, struct s_140e63a50_2 *a3)
{
    uint128_t v1;
    uint32_t v2;
    float v3;

    if ((uint8_t)sub_1452e9060(81) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140e64370)(a3->f0x9c_32,   &v1);
    if (as_f32((uint32_t)v1) >= *(float_u *)(g_147bd1504 + ((uint64_t)*(uint8_t *)&g_147bd1510 << 2))) {
        v2 = a1->f0x4_32 + *(uint32_u *)&g_14abbef50;
        a1->f0x4_32 = v2;
        if ((a1->f0x8_8 & 1) != 0) {
            return;
        }
        v3 = (float)(int64_t)(uint64_t)v2;
    } else {
        a1->f0x4_32 = 0;
        a1->f0x8_8 = 0;
        v3 = 0.0f;
    }
    if (v3 >= *(float_u *)(g_147bd14b4 + ((uint64_t)*(uint8_t *)&g_147bd14c0 << 2))) {
        sub_140e64c40(a3, a2, 0x978ba211);
        a1->f0x8_8 = 1;
    }
    return;
}

void sub_140e63af0(struct s_140e63af0_0 *a1, struct s_140e63af0_1 *a2)
{
    struct s_140e63af0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140e63af0_34 *v4;
    uint128_t v7;
    uint8_t local_19;

    v1 = (struct s_140e63af0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_144eb3750(a2->f0x9c_32) != (uint64_t)v1) {
        return;
    }
    if ((uint8_t)sub_14542a040(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1->f0x9c_32) != 0) {
        sub_1440f1ce0(a1, a2); return;
    }
    v2 = a1->f0x160_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (v3 == (uint64_t)a2) {
        v7 = a1->f0x164_32;
    } else {
        v7 = 0xbf800000;
    }
    local_19 = 0;
    if ((uint8_t)sub_144b042f0(v1, v1, a2, v7, &local_19) != 0) {
        sub_1440f1ce0(a1, local_19 != 0 ? 0 : (uint64_t)a2);
    }
    return;
}

void sub_140e63bf0(struct s_140e63bf0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    float v4;
    uint128_t v5;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 3), 0)) {
            if (v1 != 10) {
                if (v1 != 11) {
                    return;
                }
                *(uint32_u *)a2 = *(uint32_u *)(g_147bd1730 + ((uint64_t)*(uint8_t *)&g_147bd173c << 2));
                v2 = (void *)&g_147bd1740;
                v3 = *(uint8_t *)&g_147bd174c;
            } else {
                *(uint32_u *)a2 = *(uint32_u *)(g_147bd1710 + ((uint64_t)*(uint8_t *)&g_147bd171c << 2));
                v2 = (void *)&g_147bd1720;
                v3 = *(uint8_t *)&g_147bd172c;
            }
        } else {
            *(uint32_u *)a2 = *(uint32_u *)(g_147bd16f0 + ((uint64_t)*(uint8_t *)&g_147bd16fc << 2));
            v2 = (void *)&g_147bd1700;
            v3 = *(uint8_t *)&g_147bd170c;
        }
        v4 = *(float_u *)(v2 + (v3 << 2));
    } else {
        ((void (*)(FD_ANYARGS))sub_140a71480)(a1,   &v5);
        *(float_u *)a2 = f32_min_x86(*(float_u *)(g_147bd16b0 + ((uint64_t)*(uint8_t *)&g_147bd16bc << 2)), as_f32((uint32_t)v5) * *(float_u *)(g_147bd16e0 + ((uint64_t)*(uint8_t *)&g_147bd16ec << 2)));
        v4 = f32_max_x86(*(float_u *)(g_147bd16c0 + ((uint64_t)*(uint8_t *)&g_147bd16cc << 2)), as_f32((uint32_t)v5) * *(float_u *)(g_147bd16d0 + ((uint64_t)*(uint8_t *)&g_147bd16dc << 2)));
    }
    *(float_u *)a3 = v4;
    return;
}

int8_t sub_140e63d00(struct s_140e63d00_0 *a1)
{
    uint32_t v1;
    struct s_140e63d00_32 *v2;
    struct s_140e63d00_33 *v3;
    struct s_144e40a00_0 *v4;
    struct s_140e63d00_34 *v5;
    float v6, v8, v9;
    uint128_t v7, v10, v11;
    struct s_140e63d00_35 *v12;
    void *v13;
    struct s_140e63d00_36 *v14;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e63d00_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e63d00_33 *)sub_145056860(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140e63d00_34 *)v3->f0x18_64;
    if (v5 == NULL) {
        v6 = as_f32((uint32_t)sub_1424e5ad0((void *)v3 + 16));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v3->f0x8c_f32 * v5->f0x9c_f32,   &v7);
        v6 = as_f32((uint32_t)v7);
    }
    v8 = v6 * 0.6f;
    v9 = v8 * v8;
    sub_144e40a00(v4, &local_38);
    v10 = local_38;
    v11 = v_fmul32x4(v10, v10);
    if (__builtin_expect(!!(v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v12 = (struct s_140e63d00_35 *)sub_144da6540(v2->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (void *)v12->f0x10a0_64;
    if (v13 != NULL) {
        v14 = (struct s_140e63d00_36 *)sub_140e64470(v13 + 0x2800);
        if (v14 != NULL && v14->f0x40_8 == 0) {
            return v14->f0x44_32 >= *(uint32_u *)&g_14abbef40 - 1000;
        }
    }
    return 0;
}

void sub_140e63e00(struct s_140e63e00_0 *a1, struct s_140e63e00_1 *a2)
{
    struct s_140e63e00_32 *v1, *v3;
    void *v2, *v5;
    float v4;
    struct s_144fe4920_0 *v6;
    uint128_t v7, v8;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 7) < 2), 0)) {
        return;
    }
    v1 = (struct s_140e63e00_32 *)sub_14515d910(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (a1->f0x30_8 != 0) {
            return;
        }
        v2 = (void *)a1 + 48;
    } else {
        v3 = (struct s_140e63e00_32 *)sub_14519bff0(v1, 0);
        if (a1->f0x30_8 != 0) {
            if ((uint32_t)(uint64_t)v3 != v1->f0x94_32) {
                return;
            }
            if ((uint8_t)sub_144f61ce0() == 0) {
                return;
            }
            sub_142d52c50(a2);
            a1->f0x30_8 = 0;
            return;
        }
        v2 = (void *)a1 + 48;
    }
    v4 = a2->f0x68_f32;
    v5 = (void *)a1 + 32;
    if (__builtin_expect(!!(!((v4 >= 0.8f) ^ ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0))), 1)) {
        return;
    }
    v6 = (struct s_144fe4920_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(!(v4 >= 0.8f)), 0)) {
        sub_144fe4920(v6, &local_48);
        *(uint128_t *)v5 = local_48;
    } else {
        sub_144fe4920(v6, &local_48);
        v7 = v_shuffle32x4(v_fmul32x4(local_48, *(uint128_u *)v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.5f), 1)) {
            *(uint8_t *)v2 = 1;
        }
        *(uint128_t *)v5 = 0;
    }
    return;
}

int32_t sub_140e63f20(struct s_140e63f20_0 *a1, struct s_140e63f20_1 *a2, float a3, float a4)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    struct s_140e63f20_32 *v6;
    struct s_140e63f20_33 *v7;
    uint128_t local_48;

    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_48);
    v1 = local_48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 1;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = *(float_u *)(g_147bd1650 + ((uint64_t)*(uint8_t *)&g_147bd165c << 2));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v4 * v4 > v5), 1)) {
        return 1;
    }
    if (a3 != 0.0f) {
        if (a3 * a3 >= v5) {
            if (a2->f0x30_8 == 2) {
                if ((uint8_t)sub_144fe3840(a2, 0) != 0) {
                    return 1;
                }
            }
            v6 = (struct s_140e63f20_32 *)sub_144da6540(a1->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_140e63f20_33 *)v6->f0x10a0_64;
                if (v7 != NULL && ((uint32_t)v7->f0x3b5a_16 & 0x100d) != 0) {
                    return 1;
                }
            }
            return 0;
        }
    }
    if (a4 != 0.0f && v5 >= a4 * a4) {
        return 2;
    }
    return 1;
}

void sub_140e64040(struct s_140e64040_0 *a1, struct s_140e64040_1 *a2, struct s_142ab3460_1 *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v8;
    bool v6;
    struct s_140e64040_32 *v7;
    uint8_t v9;
    uint128_t local_48;

    sub_144fe3470(&local_48, a3, 0);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1452dd5f0(a2->f0x9c_32, 0) != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x4_32;
        if (v2 == 0) {
            a1->f0x4_32 = v1;
        } else {
            v3 = sub_144dc06c0(v2);
            if (!((float)(int64_t)(uint64_t)(uint32_t)v3 >= *(float_u *)(g_147bd1514 + ((uint64_t)*(uint8_t *)&g_147bd1520 << 2)))) {
                return;
            }
            v4 = a1->f0x8_32;
            v5 = sub_144dc06c0(v4);
            v6 = v4 == 0;
            if (v6) {
                v7 = (struct s_140e64040_32 *)&g_147bd1524;
                v8 = 0x9e1f3b57;
                v9 = 0;
            } else if (a1->f0xc_8 != 0) {
                v7 = (struct s_140e64040_32 *)&g_147bd1524;
                v8 = 0x9e1f3b57;
                v9 = 0;
            } else if (!(*(float_u *)(g_147bd1544 + ((uint64_t)*(uint8_t *)&g_147bd1550 << 2)) > (float)(int64_t)(uint64_t)(uint32_t)v5)) {
                v7 = (struct s_140e64040_32 *)&g_147bd1524;
                v8 = 0x9e1f3b57;
                v9 = 0;
            } else {
                v7 = (struct s_140e64040_32 *)&g_147bd1534;
                v8 = 0x884952bb;
                v9 = 1;
            }
            if (v6 || (uint32_t)v5 >= (uint32_t)f32_to_i64_trunc(*(float_u *)((void *)v7 + ((uint64_t)v7->f0xc_8 << 2)))) {
                if ((uint8_t)sub_142ab3460(a2, a3, v8) != 0) {
                    a1->f0x8_32 = v1;
                    a1->f0xc_8 = v9;
                }
            }
        }
    } else {
        a1->f0x4_32 = 0;
    }
    return;
}

void sub_140e64170(struct s_140e64170_0 *a1, struct s_142ab3460_0 *a2, struct s_140ac7e00_0 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10, v11, v12;
    float v4;
    uint64_t v6, v9;

    if (__builtin_expect(!!((uint8_t)sub_140ac7e00(a3) != 0), 0)) {
        v1 = a1->f0x14_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
            v2 = a1->f0x1c_32;
            if (v2 != 0) {
                v3 = (uint32_t)sub_144dc06c0(a1->f0x18_32);
                v4 = *(float_u *)(g_147bd1574 + ((uint64_t)*(uint8_t *)&g_147bd1580 << 2));
                if ((float)(int64_t)(uint64_t)v3 > v4) {
                    v5 = v3 - (uint32_t)f32_to_i64_trunc(v4);
                    a1->f0x1c_32 = v2 < v5 ? 0 : v2 - v5;
                }
            }
            a1->f0x18_32 = 0;
        } else {
            v6 = sub_144dc06c0(v1 - a1->f0x1c_32);
            if ((uint32_t)v6 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1564 + ((uint64_t)*(uint8_t *)&g_147bd1570 << 2)))) {
                return;
            }
            v7 = a1->f0x10_32;
            v8 = *(uint32_u *)&g_14abbef40;
            v9 = sub_144dc06c0(v7);
            if (v7 == 0 || (uint32_t)v9 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1524 + ((uint64_t)*(uint8_t *)&g_147bd1530 << 2)))) {
                if ((uint8_t)sub_142ab3460(a2, a3, 0x3f32308a) != 0) {
                    a1->f0x10_32 = v8;
                }
            }
        }
    } else if (a1->f0x18_32 == 0) {
        v10 = a1->f0x14_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0x18_32 = v11;
            v12 = (uint32_t)sub_144dc06d0(v10, v11);
            a1->f0x14_32 = 0;
            a1->f0x1c_32 = a1->f0x1c_32 + (v12 > 500 ? v12 : 500);
        }
    }
    return;
}

void sub_140e642a0(struct s_140e642a0_0 *a1, struct s_140e64c40_1 *a2, struct s_140e642a0_2 *a3)
{
    uint128_t v1, v2;
    float v3;

    if (__builtin_expect(!!((uint8_t)sub_1452e9060(18) == 0), 0)) {
        a1->f0x9_8 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140e64370)(a3->f0x9c_32,   &v1);
        if (__builtin_expect(!!((uint8_t)sub_140e643e0(a1, a3->f0x9c_32, v1) != 0), 0)) {
            a1->f0x0_32 = a1->f0x0_32 + *(uint32_u *)&g_14abbef50;
            ((uint64_t (*)(FD_ANYARGS))sub_14038bd90)(sub_144e24670(a3->f0x9c_32) + 4288, 3,   &v2);
            v3 = as_f32((uint32_t)v2) - a1->f0x10_f32;
            a1->f0x10_32 = v2;
            if (v3 >= 0.0f) {
                if (as_f32((uint32_t)v2) > *(float_u *)(g_147bd14f4 + ((uint64_t)*(uint8_t *)&g_147bd1500 << 2))) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e64670)(a1, 3)   != 0) {
                        sub_140e64c40(a3, a2, 0x311b9be8);
                        a1->f0x8_8 = 1;
                    }
                }
            }
        } else {
            a1->f0x0_32 = 0;
            a1->f0x8_16 = 256;
        }
    }
    return;
}

void sub_140e64370(uint32_t a1)
{
    struct s_140e64370_32 *v1;

    v1 = (struct s_140e64370_32 *)sub_140e643b0(sub_14506c3d0(a1));
    return;
}

uint64_t sub_140e643b0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x975ac445);
}

int8_t sub_140e643e0(struct s_140e643e0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144e24670(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 4288);
    if (__builtin_expect(!!((uint8_t)sub_14522b240(v2, 3, 0.0f) == 0), 0)) {
        return !(*(float_u *)(g_147bd14c4 + ((uint64_t)*(uint8_t *)&g_147bd14d0 << 2)) > a3 - a1->f0xc_f32);
    }
    if (a3 > 0.0f) {
        a1->f0xc_f32 = a3;
    }
    return 0;
}

void *sub_140e64470(struct s_140e64470_0 *a1)
{
    int32_t v1, v5, v7;
    void *v2;
    uint64_t v3, v4, v6;
    bool v8;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1 + 32;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)((void *)a1 + v4 + 100);
            v8 = v7 > v5;
            v6 = v8 ? (uint64_t)v2 + v4 : v6;
            v4 = v4 + 80;
            if (v3 == v4) {
                return (void *)v6;
            }
            v5 = v8 ? v7 : v5;
        }
    }
    return NULL;
}

int8_t sub_140e644b0(void *a1, struct s_140e644b0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140e644b0_33 *v3;
    uint128_t v4, v5, v6, v8, v9, v10, v12;
    float v7, v11;
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;

    if (__builtin_expect(!!(sub_144eb3750(a2->f0x9c_32) != (uint64_t)a1), 0)) {
        return 0;
    }
    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 > 14) {
            return 0;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (v1 > 11) {
        return 0;
    }
    v2 = sub_140e64660();
    if (__builtin_expect(!!(!(*(float_u *)(g_147bd14d4 + ((uint64_t)*(uint8_t *)&g_147bd14e0 << 2)) > (float)(int64_t)(uint64_t)(uint32_t)v2)), 1)) {
        sub_140936f40(local_98);
        sub_140936f20(*(uint64_u *)(*(uint64_u *)local_98 + 48), &local_40, 1);
        v3 = (struct s_140e644b0_33 *)local_40;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v3->f0x2f990_8) != 0), 0)) {
            sub_145421400(local_98, v3);
            sub_14571b8d0(*(uint64_u *)&local_98[16], &local_58);
            v4 = local_58;
            local_78 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_78, &local_68);
            v5 = v_fsub32x4(local_68, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)(g_147bd14e4 + ((uint64_t)*(uint8_t *)&g_147bd14f0 << 2));
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_98);
        v9 = *(uint128_t *)local_98;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = *(float_u *)(g_147bd14a4 + ((uint64_t)*(uint8_t *)&g_147bd14b0 << 2));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return !(v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
    }
    return 0;
}

int32_t sub_140e64660(void)
{
    return sub_144dc06c0(*(uint32_u *)&g_14aa27b78);
}

int8_t sub_140e64670(struct s_140e64670_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x9_8 != 1 || a1->f0x8_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = (float)(int64_t)(uint64_t)a1->f0x0_32 >= *(float_u *)(g_147bd14b4 + ((uint64_t)*(uint8_t *)&g_147bd14c0 << 2));
    }
    return v1;
}

void sub_140e646a0(struct s_140e646a0_0 *a1, struct s_140e646a0_1 *a2, float a3, float a4, uint32_t a5)
{
    bool v1;
    struct s_140e646a0_32 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7;
    struct s_140e646a0_33 *v5;
    uint8_t local_68[12];

    v1 = a2 == NULL;
    if (v1) {
        v2 = NULL;
    } else {
        v2 = (struct s_140e646a0_32 *)sub_1451f53e0(a2->f0x114_32);
        if (v2 != NULL) {
            if (v2->f0x30_8 == 3) {
                return;
            }
        }
    }
    v3 = a1->f0xfa_8;
    if (((uint32_t)v3 | 4) == 5) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!((uint8_t)sub_140e647f0(a1->f0x9c_32, 500) != 0), 0)) {
        v6 = a5;
        *(float_u *)local_68 = a3;
        *(float_u *)&local_68[4] = a4;
        *(uint32_u *)&local_68[8] = v6;
    }
    if (__builtin_expect(!!(v1), 0)) {
        v7 = 0;
    } else {
        v7 = (uint32_t)sub_140e64ac0(v3, a2->f0x114_32, a2->f0x120_32);
    }
    sub_140e64980(v4, v7, v2, 0, 0, local_68);
    if (v5 == NULL) {
        return;
    }
    sub_140e64870(*(uint64_u *)(sub_144da6540(v5->f0x9c_32) + 4208) + 164, v7, v2);
    return;
}

int8_t sub_140e647f0(uint32_t a1, uint32_t a2)
{
    struct s_140e647f0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140e647f0_33 *v4;
    uint32_t v5;
    uint32_t local_1c;

    v1 = (struct s_140e647f0_32 *)sub_1451e6790(a1);
    v2 = sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (struct s_140e647f0_33 *)sub_1437ff130(v1->f0x10_64, *(uint32_u *)&g_14abbef40 - a2);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_140019da0(v4->f0x1c_32, &local_1c);
            v5 = local_1c;
            v3 = (v5 == 0x4c9ef866) | (v5 == 0xcef2385b);
        }
    }
    return v3;
}

void sub_140e64870(struct s_140e64870_0 *a1, int32_t a2, struct s_140e64870_2 *a3)
{
    uint32_t v1, v5, v7, v9;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_140e64870_33 *v4;
    struct s_140e64870_32 *v8;

    if (__builtin_expect(!!(a2 <= 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if ((float)(int64_t)(uint64_t)v1 > (float)(int64_t)(uint64_t)a1->f0x14_32 + *(float_u *)(g_147bd1640 + ((uint64_t)*(uint8_t *)&g_147bd164c << 2))) {
        v2 = (uint64_t)(uint32_t)(a2 - 1) << 3;
        a1->f0x4_f32 = a1->f0x4_f32 + *(float_u *)(*(uint64_u *)(g_14631fd30 + v2) + ((uint64_t)*(uint8_t *)*(uint64_u *)(g_14631fd18 + v2) << 2));
        a1->f0x14_32 = v1;
    }
    if (a3 == NULL) {
        return;
    }
    v3 = a3->f0x30_8;
    if (__builtin_expect(!!(v3 != 2), 1)) {
        if (v3 == 3) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            a1->f0x10_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
    } else {
        v6 = sub_144eb3750(a3->f0x9c_32);
        if (v6 == 0) {
            v7 = 0x1ffff;
        } else {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        a1->f0x10_32 = v7;
    }
    return;
}

int32_t sub_140e64980(uint32_t a1, uint32_t a2, struct s_140e64980_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v12, v13;
    struct s_140a8efd0_0 *v2;
    uint32_t v3, v5, v8;
    uint32_t v4, v9;
    struct s_140e64980_32 *v7;
    uint8_t v10, v11;

    v1 = a5;
    v2 = (struct s_140a8efd0_0 *)a6;
    v3 = *(uint32_u *)&g_147c31cc8;
    v4 = *(uint32_u *)&g_147c31cc0;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = (int64_t)v4 * 44;
        if (*(uint8_t *)(g_147c31a28 + v6) != 1) {
            v7 = (void *)g_147c31a00 + v6;
            goto L_b6;
        }
        if (__builtin_expect(!!(v3 != 16), 0)) {
            v5 = v3;
        } else {
            v8 = *(uint32_u *)&g_147c31cc4;
            *(uint32_u *)&g_147c31cc4 = v8 != 15 ? v8 + 1 : 0;
            v5 = 15;
        }
    }
    v9 = v4 == 15 ? 0 : v4 + 1;
    *(uint32_u *)&g_147c31cc0 = v9;
    *(uint32_u *)&g_147c31cc8 = v5 + 1;
    v7 = (void *)g_147c31a00 + (int64_t)v9 * 44;
    ((void (*)(FD_ANYARGS))sub_141da28c0)(v7, __noarg);
L_b6:
    v10 = v7->f0x29_8;
    if (v10 != 0) {
        v11 = v10;
    } else {
        v12 = sub_140ad67e0(*(uint64_u *)&g_14ab56e38);
        v7->f0x29_8 = v12;
        v11 = v12;
    }
    if (a3 != NULL && a3->f0x30_8 == 3) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) != 0) {
            v13 = 3;
            goto L_b14;
        }
    }
    if (v2 == NULL) {
        v13 = 0;
    } else {
        v13 = sub_140a8efd0(v2, v11);
    }
L_b14:
    return sub_142d470c0(v7, a1, a2, a3, a4, (uint32_t)v13, v2, v1);
}

int32_t sub_140e64ac0(uint8_t a1, uint32_t a2, float a3)
{
    struct s_140e64ac0_32 *v1;
    uint8_t v2, v4;
    float v3;
    struct s_140e64ac0_33 *v5;
    struct s_140e64ac0_34 *v6;
    bool v7;

    v1 = (struct s_140e64ac0_32 *)sub_1451f53e0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140549cc0(a1) != 0 || a1 == 10), 0)) {
            v2 = 0;
            v3 = a3;
            goto L_b19;
        }
        v2 = 0;
        v3 = a3;
    } else {
        v4 = v1->f0x30_8;
        if (v4 == 4) {
            v5 = (struct s_140e64ac0_33 *)sub_144e258f0(v1);
            if (v5 == NULL) {
                v3 = a3;
                v2 = 0;
            } else {
                v6 = (struct s_140e64ac0_34 *)v5->f0x170_64;
                if (v6 == NULL) {
                    v3 = a3;
                } else if (0.25f > as_f32((uint32_t)sub_1404434b0(v6->f0x500_32))) {
                    v3 = a3 * *(float_u *)&g_14a94b630;
                } else {
                    v3 = a3;
                }
                v2 = (v5->f0xfa_8 & 8) >> 3;
            }
        } else {
            v3 = a3;
            v2 = 0;
        }
        if ((uint8_t)sub_140549cc0(a1) != 0 || a1 == 10) goto L_b19;
        if (v4 == 3) {
            if (__builtin_expect(!!(v3 >= *(float_u *)&g_14a94b5f0), 0)) {
                return 3;
            }
            if (__builtin_expect(!!(v3 >= *(float_u *)&g_14a94b608), 0)) {
                return 2;
            }
            v7 = !(v3 >= *(float_u *)&g_14a94b5fc);
            return (uint32_t)!v7;
        }
    }
    if (__builtin_expect(!!(v2 == 0 && v3 >= *(float_u *)&g_14a94b5ec), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(v3 >= *(float_u *)&g_14a94b604), 0)) {
        return 2;
    }
    v7 = !(v3 >= *(float_u *)&g_14a94b5f8);
    return (uint32_t)!v7;
L_b19:
    if (v2 == 0) {
        if (v3 >= *(float_u *)&g_14a94b5f4) {
            return 3;
        }
    }
    if (v3 >= *(float_u *)&g_14a94b60c) {
        return 2;
    }
    v7 = !(v3 >= *(float_u *)&g_14a94b600);
    return (uint32_t)!v7;
}

void sub_140e64c40(struct s_140e64c40_0 *a1, struct s_140e64c40_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_140e64c40_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_142aa7020_0 *v5;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    local_1fc = a3;
    if (__builtin_expect(!!((uint8_t)sub_140ad67e0(a2) == 0), 1)) {
        sub_1407d1e30(local_1f8);
        v1 = a2->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_d8[16] = a3;
        *(uint8_t *)&local_1f8[17] = 1;
        sub_141fd6f30(a1->f0x9c_32, a2, local_1f8);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v4 = *(uint64_u *)&local_1f8[216];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    } else {
        v5 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7ab0(local_1f8, &local_1fc);
        sub_142aa7020(v5, local_1f8);
    }
    return;
}
