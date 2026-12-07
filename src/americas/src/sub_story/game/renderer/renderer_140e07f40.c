#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/task/ai_14094d6b0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb910.h"
#include "americas/src/sub_story/game/streaming/streaming_1424079b0.h"
#include "americas/src/sub_story/game/camera/camera_14243dcd0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6580.h"
#include "americas/src/sub_story/game/peds/peds_143d676e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5550.h"
#include "americas/src/sub_story/game/script/script_1454c55a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145719a40.h"

void sub_140e07f40(struct s_140e07f40_0 *a1, struct s_140e07f40_1 *a2)
{
    struct s_140e07f40_32 *v1;
    uint32_t v2, v6, v8, v34;
    uint64_t v3, v4, v5, v12, v14, v28, v41;
    void *v7, *v43, *v44, *v45;
    uint8_t v9, v15, v16, v20, v21, v24, v27, v29, v30, v31, v32, v33, v36, v37, v38, v40;
    struct s_140e07f40_33 *v10;
    int32_t v11, v17;
    float v13, v18, v19, v22, v23, v25, v26, v46;
    bool v35;
    uint128_t v39, v42;
    uint8_t local_98[72];
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140e07f40_32 *)a1->f0x74a0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else if ((int32_t)v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = v2 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            if (v2 > v6) {
                v7 = (void *)v1 + ((uint64_t)v6 << 3);
                v8 = *(uint32_u *)(v7 + 12);
                if (v8 >= 0x9e92973a) {
                    if (v8 == 0x9e92973a) {
                        v3 = *(uint32_u *)(v7 + 16);
                        goto L_b12;
                    }
                    v5 = v6 - 1;
                    continue;
                }
            }
            v4 = v6 + 1;
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b12:
    sub_144dd3330(v3, &local_44);
    sub_144f1a9b0(&local_50, local_44);
    if (local_50 == 0) {
        return;
    }
    *(uint32_u *)&local_98[51] = 0;
    *(uint32_u *)&local_98[48] = 0;
    if (__builtin_expect(!!(a2->f0x54_32 != -1), 0)) {
        *(ptr_u *)&local_98[64] = (void *)a2 + 48;
        *(ptr_u *)&local_98[56] = (void *)a2 + 96;
    } else {
        v9 = a2->f0x61_8;
        *(uint8_t *)&local_98[44] = v9;
        if ((v9 & 1) != 0) {
            v10 = (struct s_140e07f40_33 *)a1->f0x7498_64;
            v11 = f32_to_i32_trunc(*(float_u *)((void *)v10 + ((uint64_t)v10->f0xb944_8 << 2) + 0xb938));
            if (v11 != -1) {
                v12 = (uint64_t)local_98 + v11 + 48;
                goto L_b65;
            }
            v12 = (uint32_t)v11;
        } else {
            v12 = v9;
        }
        if ((a2->f0x60_8 & 0x20) != 0) {
            v12 = (uint64_t)&local_98[51];
        L_b65:
            *(uint8_t *)v12 = 1;
        }
        v13 = a1->f0x73c0_f32;
        v14 = *(uint64_u *)&g_14ab7ef38;
        v15 = 1;
        if (v13 >= 1.0f) {
            v16 = 1;
        } else {
            v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            v17 = (uint32_t)v14 & 0x7fffff;
            v16 = v13 > (float)v17 * 1.1920929e-7f;
        }
        v18 = a1->f0x73bc_f32;
        if (!(v18 >= 1.0f)) {
            v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            v15 = v18 > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f;
        }
        v19 = a1->f0x73b8_f32;
        v20 = 1;
        if (v19 >= 1.0f) {
            v21 = 1;
        } else {
            v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            v21 = v19 > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f;
        }
        v22 = a1->f0x73b4_f32;
        if (!(v22 >= 1.0f)) {
            v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            v20 = v22 > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f;
        }
        v23 = a1->f0x73b0_f32;
        v24 = 1;
        if (v23 >= 1.0f) {
            *(uint8_t *)&local_98[42] = 1;
        } else {
            v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            *(uint8_t *)&local_98[42] = v23 > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f;
        }
        v25 = a1->f0x73ac_f32;
        if (!(v25 >= 1.0f)) {
            v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v14;
            v24 = v25 > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f;
        }
        v26 = a1->f0x73a8_f32;
        *(uint8_t *)&local_98[46] = v24;
        if (v26 >= 1.0f) {
            v27 = 1;
        } else {
            v28 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v28;
            v27 = v26 > (float)(int32_t)((uint32_t)v28 & 0x7fffff) * 1.1920929e-7f;
        }
        v29 = a2->f0x34_8;
        v30 = v15 | *(uint8_t *)&local_98[53];
        v31 = a2->f0x60_8;
        v32 = *(uint8_t *)&local_98[52];
        v33 = *(uint8_t *)&local_98[51];
        v34 = (__clobbered_r9 & 0xffffffffffffff00) | v33;
        *(uint8_t *)&local_98[47] = *(uint8_t *)&local_98[50];
        v35 = v29 == 0;
        v36 = v27 | *(uint8_t *)&local_98[48];
        *(uint8_t *)&local_98[45] = *(uint8_t *)&local_98[49];
        *(ptr_u *)&local_98[56] = (void *)a2 + 96;
        *(ptr_u *)&local_98[64] = (void *)a2 + 48;
        v37 = v31;
        *(uint8_t *)&local_98[43] = v36;
        if (__builtin_expect(!!(v29 == 2 && (v16 | *(uint8_t *)&local_98[54]) != 0), 0)) {
            *(uint8_t *)&local_98[41] = v33;
            a2->f0x30_32 = 6;
            if ((uint8_t)sub_140e08fb0(a1, a2) != 0) goto L_140e08563;
            v38 = *(uint8_t *)*(uint64_u *)&local_98[56];
            v37 = v38;
            if ((v38 & 0x20) != 0) {
                v39 = *(uint128_t *)a2;
                v34 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_98[41];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) goto L_b71;
            } else {
                v34 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_98[41];
            }
        }
        if (__builtin_expect(!!((((uint8_t)~v31 >> 5) & (v31 >> 1) & v30) != 0), 1)) {
            v34 = v34;
            a2->f0x30_32 = 5;
            if ((uint8_t)sub_140e0a900(a1, a2) != 0) goto L_140e08563;
            v40 = *(uint8_t *)*(uint64_u *)&local_98[56];
            v37 = v40;
            if (__builtin_expect(!!((v40 & 0x20) != 0), 0)) {
                v39 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) goto L_b71;
            }
        }
        if (__builtin_expect(!!((v21 | v32) == 1), 0)) {
            *(uint32_u *)*(uint64_u *)&local_98[64] = 4;
            if ((v37 & 0x20) != 0) {
                v39 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) goto L_b71;
            }
        }
        if ((v20 | (uint8_t)v34) == 1) {
            a2->f0x30_32 = 3;
            if ((uint8_t)sub_140e086f0(a1, a2) != 0) goto L_140e08563;
            if ((*(uint8_t *)*(uint64_u *)&local_98[56] & 0x20) != 0) {
                v39 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) goto L_b71;
            }
        }
        if ((*(uint8_t *)&local_98[42] | *(uint8_t *)&local_98[47]) == 1) {
            a2->f0x30_32 = 2;
            if ((uint8_t)sub_140e085b0(a1, a2) != 0) goto L_140e08563;
            if ((*(uint8_t *)*(uint64_u *)&local_98[56] & 0x20) != 0) {
                v39 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) goto L_b71;
            }
        }
        if ((*(uint8_t *)&local_98[46] | *(uint8_t *)&local_98[45]) == 1) {
            a2->f0x30_32 = 1;
            if ((uint8_t)sub_140e08640(a1, a2) != 0) goto L_140e08563;
            if ((*(uint8_t *)*(uint64_u *)&local_98[56] & 0x20) != 0) {
                v39 = *(uint128_t *)a2;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0) goto L_b71;
            }
        }
        if ((((v35 & *(uint8_t *)&local_98[44]) ^ 1) & *(uint8_t *)&local_98[43]) != 1) {
            return;
        }
    }
    a2->f0x30_32 = 0;
    if ((uint8_t)sub_140e092f0(a1, a2) == 0) {
        if ((*(uint8_t *)*(uint64_u *)&local_98[56] & 0x20) == 0) {
            return;
        }
        v39 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) == 0) {
            return;
        }
    L_b71:
        *(uint128_t *)((void *)a2 + 16) = v_fadd32x4(v39, *(uint128_u *)((void *)a2 + 32));
        sub_140e09700(a1, a2);
        return;
    }
L_140e08563:
    v41 = (int64_t)*(int32_u *)*(uint64_u *)&local_98[64] << 2;
    ((void (*)(FD_ANYARGS))sub_144db33a0)(local_50, *(uint32_u *)(g_1461dccf0 + v41),   &v42);
    v43 = (void *)a1 + v41;
    v44 = v43 + 0x738c;
    v45 = v43 + 0x73a8;
    v46 = f32_min_x86(*(float_u *)v45, as_f32((uint32_t)v42));
    *(float_u *)v44 = f32_min_x86(*(float_u *)v44, as_f32((uint32_t)v42));
    *(float_u *)v45 = v46;
    return;
}

int32_t sub_140e085b0(struct s_1404fecb0_0 *a1, struct s_140e085b0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = 0;
    v1 = sub_14243e210(a1, (a2->f0x60_8 & 2) >> 1);
    if (v1 != 0) {
        if ((uint8_t)sub_14243e130(a1, a2, &local_48) != 0) {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = local_28;
            *(uint128_t *)a2 = local_48;
            *(uint128_t *)((void *)a2 + 16) = v2;
            return sub_140e09700(a1, a2);
        }
    }
    return 0;
}

int32_t sub_140e08640(struct s_1404fecb0_0 *a1, struct s_140e08640_1 *a2)
{
    struct s_140e08640_32 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = 0;
    local_38 = 0;
    v1 = (struct s_140e08640_32 *)sub_14243de60((a2->f0x60_8 & 2) >> 1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14243e130(a1, a2, &local_38) == 0) {
        return 0;
    }
    if (v1->f0x20_64 == 0) {
        local_28 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_28, &local_48);
    } else {
        VCALL(v1, 67)(v1, &local_48);
    }
    *(uint128_t *)a2 = local_38;
    *(uint128_t *)((void *)a2 + 16) = local_48;
    v2 = sub_140e09700(a1, a2);
    return v2;
}

int8_t sub_140e086f0(struct s_140e086f0_0 *a1, struct s_140e086f0_1 *a2)
{
    void *v1, *v10, *v15, *v17;
    float v2, v19;
    bool v3;
    struct s_140e086f0_32 *v4;
    uint32_t v5, v8, v9, v12, v13, v14, v16, v18;
    uint64_t v6, v22, v24;
    struct s_140e086f0_33 *v7;
    uint128_t v11, v20, v21;
    uint8_t v23;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x7498_64;
    v2 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb954) << 2) + 0xb948);
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f)) {
        v4 = NULL;
    } else if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_140e086f0_32 *)sub_140e08920(a1, a2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x0_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) == v9) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                local_58 = *(uint128_t *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 112);
                                sub_144dc3790(&local_58, &local_48);
                                v11 = local_48;
                                if ((a2->f0x60_8 & 2) == 0) {
                                    v12 = 0xffffffff;
                                    v13 = 0;
                                    goto L_b16;
                                }
                                a1->f0xaf64_32 = *(uint32_u *)&g_149f13f40;
                                v12 = 0xffffffff;
                                v13 = 0;
                                goto L_b16;
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = (uint32_t)sub_140e08cf0(a1, a2);
    if (v14 == -1) {
        return 0;
    }
    v15 = (void *)a1 + (uint64_t)v14 * 208;
    v16 = *(uint32_u *)(v15 + 2884);
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return 0;
    }
    v17 = v15 + 2880;
    v13 = 0;
    for (;;) {
        if (!(((uint32_t)*(uint8_t *)(v17 + (v13 >> 3) + 144) >> (v13 & 7)) & 1)) break;
        v18 = v13 + 1;
        if (v16 == v18) {
            return 0;
        }
        v13 = v18;
    }
    v1 = (void *)a1->f0x7498_64;
    v11 = *(uint128_t *)(v17 + ((uint64_t)v13 << 4) + 16);
    v12 = v14;
L_b16:
    v19 = *(float_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 0xb824) << 2) + 0xb818);
    if (v19 >= 0.0f) {
        v20 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) > a2->f0x8_f32 + 0.5f)), 0)) {
            v21 = v_fmul32x4(v20, *(uint128_u *)((void *)a2 + 32));
        } else {
            v21 = v_fmul32x4(v20, u128(0x3f800000, 0x0));
        }
        *(uint128_t *)a2 = v_fsub32x4(v11, v21);
    }
    *(uint128_t *)((void *)a2 + 16) = v11;
    v22 = sub_140e09700(a1, a2);
    if (__builtin_expect(!!((uint8_t)v22 == 0), 1)) {
        return 0;
    }
    if (v4 != NULL) {
        v4->f0x4_8 = 1;
    }
    v23 = 1;
    if (v12 == -1) {
        return v23;
    }
    v24 = (v13 >> 3) + ((uint64_t)a1 + (uint64_t)v12 * 208) + 3024;
    *(uint8_t *)v24 = *(uint8_t *)v24 | (uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7));
    return v23;
}

void *sub_140e08920(struct s_140e08920_0 *a1, struct s_140e08920_1 *a2)
{
    struct s_140e08a90_0 *v1;
    uint128_t v2, v4;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140e08a90_0 *)a1->f0x7498_64;
    v2 = sub_140e089a0(v1, a2);
    v3 = a2->f0x60_8;
    v4 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)((void *)a2 + 32);
    local_28 = v4;
    return (void *)sub_140e08a90(v1, &local_28, &local_38, v2, (v3 & 0x20) >> 5, (v3 & 2) != 0 ? (uint64_t)a1 + 800 : (uint64_t)a1 + 1832);
}

float sub_140e089a0(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6;
    uint8_t v2;
    uint128_t local_38;

    if (__builtin_expect(!!((*(uint8_t *)(a2 + 96) & 0x20) != 0), 0)) {
        v1 = *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb8b4) << 2) + 0xb8a8);
    } else {
        v2 = *(uint8_t *)(a2 + 52);
        if (__builtin_expect(!!(v2 != 2), 0)) {
            if (__builtin_expect(!!(v2 == 1), 0)) {
                v1 = *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb884) << 2) + 0xb878);
            } else {
                v1 = *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb8a4) << 2) + 0xb898);
            }
        } else {
            v3 = *(uint128_t *)a2;
            sub_144f2b0e0(&local_38);
            v4 = v_fsub32x4(local_38, v3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v1 = sub_144f1a900(a1 + 0xbe08, 0.0f, *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb894) << 2) + 0xb888), 0.0f, *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xba84) << 2) + 0xba78), (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    }
    return cosf(as_f32((uint32_t)v1) * 0.017453292f);
}

uint64_t sub_140e08a90(struct s_140e08a90_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6)
{
    struct s_140e08a90_32 *v1;
    uint32_t v2, v9, v12, v13;
    uint64_t v3, v8, v10;
    uint128_t v4, v5, v7, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28;
    struct s_140e08a90_33 *v6;
    struct s_140e08a90_34 *v11;
    void *v14, *v15;
    float v22;
    uint8_t v29;
    bool v30;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140e08a90_32 *)a6;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v5 = *(uint128_t *)a2;
        v4 = *(uint128_t *)a3;
        v6 = (void *)v1 + 8;
        v7 = 0xbf800000;
        v3 = 0;
        v8 = (uint64_t)v2 << 3;
        do {
            if (v6->f0x4_8 != 0) goto continue_b3;
            v9 = v6->f0x0_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_b3;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) goto continue_b3;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b3;
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b3;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_b3;
            v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
            if ((uint8_t)sub_144ebbeb0(v15) == 0) goto continue_b3;
            local_f8 = *(uint128_t *)(v15 + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v16 = v_fsub32x4(local_e8, v5);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
            if (__builtin_expect(!!(a5 == 0), 0)) {
                v22 = *(float_u *)((void *)a1 + ((uint64_t)a1->f0xb964_8 << 2) + 0xb958);
                if (v22 == 0.0f) {
                    v23 = 0x3f800000;
                    goto L_b15;
                }
            }
            v24 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v21), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        L_b15:
            v26 = v_shuffle32x4(v_fmul32x4(v21, v4), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = (uint8_t)((uint32_t)v_fcmp_ugt32x4(a4, v28) | (uint32_t)v_fcmp_ugt32x4(v7, v23)) & 1;
            v30 = v29 == 0;
            if (__builtin_expect(!!(v29 == 0), 0)) {
                v7 = v23;
                a4 = v28;
            }
            v3 = v30 ? (uint64_t)v6 : v3;
        continue_b3:
            v6 = (void *)v6 + 8;
            v8 = v8 - 8;
        } while (v8 != 0);
    }
    return v3;
}

int32_t sub_140e08cf0(struct s_140e08cf0_0 *a1, struct s_140e08cf0_1 *a2)
{
    uint64_t v1, v10;
    void *v2, *v7;
    uint128_t v3, v5, v6, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29,
        v30;
    uint32_t v4, v9;
    float v15, v16, v23;
    bool v24, v32;
    uint8_t v31;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_140e095a0(a1->f0x7498_64, a2);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x7498_64;
    v3 = sub_140e089a0(v2, a2);
    v4 = a1->f0xb34_32;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)((void *)a2 + 32);
    local_10c = a2->f0x58_32;
    v7 = (void *)a1 + 2884;
    v8 = 0xbf800000;
    v9 = 0xffffffff;
    v10 = 0;
    do {
        if (*(uint32_u *)v7 == 0) goto continue_b5;
        local_108 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_108, &local_f8);
        v11 = *(uint128_t *)(v7 + 156);
        v12 = v_fsub32x4(v11, local_f8);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        if (!(*(float_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + 0xba34) << 2) + 0xba28) >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)))) goto continue_b5;
        v17 = v_fsub32x4(v11, v5);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        if (local_10c == 0) {
            v23 = *(float_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + 0xb964) << 2) + 0xb958);
            v24 = f32_unordered(v23, 0.0f);
            if (!f32_lessgreater(v23, 0.0f) && !v24) {
                v25 = 0x3f800000;
                goto L_b9;
            }
        }
        v26 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v22), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    L_b9:
        v28 = v_shuffle32x4(v_fmul32x4(v6, v22), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = (uint8_t)((uint32_t)v_fcmp_ugt32x4(v3, v30) | (uint32_t)v_fcmp_ugt32x4(v8, v25)) & 1;
        v32 = v31 == 0;
        if (v31 == 0) {
            v8 = v25;
            v3 = v30;
        }
        v9 = v32 ? (uint32_t)v10 : v9;
    continue_b5:
        v10 = v10 + 1;
        v7 = v7 + 208;
    } while (v4 != v10);
    return v9;
}

int32_t sub_140e08fb0(struct s_140e08fb0_0 *a1, void *a2)
{
    uint128_t v1, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v32, v35,
        v36, v37, v38, v39, v40, v41;
    uint32_t v2, v4, v5, v10, v31;
    uint64_t v3, v11, v23, v28, v29, v30;
    void *v8, *v9;
    struct s_140e08fb0_32 *v22;
    struct s_140e09700_1 *v33;
    float v34;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_140e089a0(a1->f0x7498_64, a2);
    v2 = a1->f0xaf3c_32;
    if (v2 == 0) {
        v3 = 0;
        a1->f0xaf1c_32 = 0xffffffff;
        v4 = 0;
    } else {
        v3 = sub_144d9c140(8, (uint64_t)v2 << 4);
        v5 = a1->f0xaf3c_32;
        if (!(v5 == 0)) {
            v6 = *(uint128_t *)a2;
            v7 = *(uint128_t *)(a2 + 32);
            local_f0 = v3;
            v8 = (void *)a1->f0xaf40_64;
            *(ptr_u *)&local_e8[24] = a1;
            local_f8 = (uint64_t)a2;
            *(ptr_u *)&local_e8[16] = v8;
            v9 = v8 + 32;
            v10 = 0xffffffff;
            v11 = 0;
            do {
                v12 = *(uint128_t *)(v9 - 32);
                *(uint128_t *)local_e8 = 0;
                v13 = *(uint128_t *)v9;
                local_c8 = v13;
                local_b8 = v12;
                sub_145372160(&local_b8, &local_c8, local_e8);
                local_a8 = *(uint128_t *)local_e8;
                if ((uint8_t)sub_1453e1030(&local_a8) != 0) {
                    v14 = v_fsub32x4(*(uint128_t *)local_e8, v6);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = rsqrtps(v17);
                    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v10 = as_f32((uint32_t)v21) >= as_f32((uint32_t)v1) ? (uint32_t)v11 : v10;
                    v1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= as_f32((uint32_t)v21)), 0, 32), v1, v21);
                }
                v11 = v11 + 1;
                v9 = v9 + 64;
            } while (v5 != v11);
            v22 = *(ptr_u *)&local_e8[24];
            v22->f0xaf1c_32 = v10;
            if ((int32_t)v10 < 0) {
                v4 = 0;
            } else {
                v23 = *(uint64_u *)&local_e8[16] + ((uint64_t)v10 << 6);
                v24 = *(uint128_t *)v23;
                v25 = *(uint128_t *)(v23 + 16);
                v26 = *(uint128_t *)(v23 + 32);
                v27 = *(uint128_t *)(v23 + 48);
                v28 = *(uint64_u *)&g_146df5b88;
                v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_146df5b88 = v30;
                v31 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v30 & 0x7fff) * 9.1552734e-5f);
                if (v31 > 3) {
                    v32 = 0;
                    v33 = (struct s_140e09700_1 *)local_f8;
                } else {
                    v34 = (float)(int32_t)((uint32_t)v29 & 0x7fff) * 3.051851e-5f;
                    v33 = (struct s_140e09700_1 *)local_f8;
                    switch ((uint64_t)v31) {
                    case 0:
                        v35 = v_fsub32x4(v24, v25);
                        v36 = v_fmul32x4(v35, v35);
                        break;
                    case 1:
                        v35 = v_fsub32x4(v27, v26);
                        v36 = v_fmul32x4(v35, v35);
                        v25 = v26;
                        break;
                    case 2:
                        v35 = v_fsub32x4(v24, v27);
                        v36 = v_fmul32x4(v35, v35);
                        v25 = v27;
                        break;
                    case 3:
                        v35 = v_fsub32x4(v25, v26);
                        v36 = v_fmul32x4(v35, v35);
                        v25 = v26;
                        break;
                    default:
                        __unreachable();
                    }
                    v37 = v_shuffle32x4(v36, 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
                    v32 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v41, v39), v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v35), v41), v25);
                }
                *(uint128_t *)((void *)v33 + 16) = v32;
                v4 = (uint32_t)sub_140e09700(v22, v33);
            }
            v3 = local_f0;
        } else {
            a1->f0xaf1c_32 = 0xffffffff;
            v4 = 0;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return v4;
}

int8_t sub_140e092f0(struct s_140e092f0_0 *a1, struct s_140e092f0_1 *a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v14, v15, v16, v25, v26, v27, v30;
    uint64_t v2, v10, v21, v22, v31;
    uint8_t v3, v11, v12, v20;
    void *v4, *v13, *v18, *v23, *v24;
    struct s_140e0bbe0_2 *v17;
    float v19, v28, v29;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = sub_1450c5b80(0, 0);
    v3 = a2->f0x60_8;
    if (__builtin_expect(!!((v3 & 0x20) != 0), 0)) {
        if ((uint8_t)v2 != 0) {
            v4 = (void *)a2 + 32;
            v5 = v_fadd32x4(*(uint128_t *)v4, u128(0x3f800000, 0x0));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            *(uint128_t *)v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        }
        v10 = sub_140e09700(a1, a2);
        v11 = 1;
        if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
            return v11;
        }
    } else {
        if (__builtin_expect(!!(a2->f0x34_8 != 2 || (v3 & 1) == 0), 0)) {
            v12 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144f2b0e0)(&local_48, 0);
            v13 = (void *)a1->f0x7498_64;
            v14 = v_fsub32x4(local_48, v1);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v12 = *(float_u *)(v13 + ((uint64_t)*(uint8_t *)(v13 + 0xba94) << 2) + 0xba88) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        }
        v17 = (struct s_140e0bbe0_2 *)sub_140e095a0(a1->f0x7498_64, a2);
        if (__builtin_expect(!!(v12 == 0 && v17 != NULL && a2->f0x54_32 == -1), 0)) {
            local_68 = 0;
            if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                v18 = (void *)a1->f0x7498_64;
                v19 = *(float_u *)(v18 + ((uint64_t)*(uint8_t *)(v18 + 0xb974) << 2) + 0xb968);
                if (v19 >= 1.0f) {
                    v20 = 1;
                } else {
                    v21 = *(uint64_u *)&g_14ab7ef38;
                    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v22;
                    v20 = v19 > (float)(int32_t)((uint32_t)v22 & 0x7fffff) * 1.1920929e-7f;
                }
            } else {
                v20 = 0;
            }
            sub_140e0bbe0(a1, a2, v17, &local_68);
            v23 = (void *)a2 + 16;
            *(uint128_t *)v23 = local_68;
            sub_144f2b0e0(&local_58);
            if (v20 != 0 && (v24 = a1->f0x7498_64, v25 = v_fsub32x4(local_58, v1), v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v29 = as_f32(rsqrtss(as_u32(v28))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)) > *(float_u *)(v24 + ((uint64_t)*(uint8_t *)(v24 + 0xba84) << 2) + 0xba78))) {
                *(uint128_t *)a2 = local_68;
                v30 = *(uint128_t *)v23;
                *(uint128_t *)v23 = v_shuffle32x4(v30, v_fadd32x4(v30, u128(0x4080000040800000, 0x4080000040800000)), 0, 1, 6, 3);
            }
        }
        v31 = sub_140e09700(a1, a2);
        if ((uint8_t)v31 != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_140e095a0(void *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v7, v8, v9, v10, v11;
    uint64_t v4, v5, v6;
    void *v12;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint8_t *)(a2 + 52);
    if (__builtin_expect(!!(v1 != 2), 1)) {
        if (v1 == 1) {
            v2 = (uint128_t)as_u32(*(float_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb884) << 2) + 0xb878) * 0.017453292f);
            local_68 = *(uint128_t *)(a2 + 32);
            v3 = *(uint128_t *)a2;
            v4 = (uint64_t)local_78;
            v5 = (uint64_t)&local_68;
        } else {
            v2 = (uint128_t)as_u32(*(float_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb8a4) << 2) + 0xb898) * 0.017453292f);
            local_88 = *(uint128_t *)(a2 + 32);
            v3 = *(uint128_t *)a2;
            v4 = (uint64_t)local_98;
            v5 = (uint64_t)&local_88;
        }
        v6 = 0x3a5504c2;
    } else {
        if ((*(uint8_t *)(a2 + 96) & 2) != 0) {
            return *(ptr_u *)&g_14ab56e38;
        }
        v7 = *(uint128_t *)a2;
        sub_144f2b0e0(&local_38);
        v8 = v_fsub32x4(local_38, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = sub_144f1a900(a1 + 0xbe08, 0.0f, *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xb894) << 2) + 0xb888), 0.0f, *(uint32_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + 0xba84) << 2) + 0xba78), (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        local_48 = *(uint128_t *)(a2 + 32);
        v3 = *(uint128_t *)a2;
        v4 = (uint64_t)local_58;
        v6 = 0x2c9c4e99;
        v5 = (uint64_t)&local_48;
        v2 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.017453292f), 0, 32);
    }
    *(uint128_t *)v4 = v3;
    v12 = (void *)sub_145719a40(v6, v4, v5, v2);
    return v12;
}

int32_t sub_140e09700(struct s_140e09700_0 *a1, struct s_140e09700_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint32_t v9, v29, v36, v43, v44, v45, v57, v59, v60, v61, v63;
    struct s_140e0a130_0 *v10, *v70;
    int32_t v11;
    uint64_t v12, v13, v31, v46, v47, v64, v68;
    struct s_140e09700_33 *v14;
    float v15, v34;
    struct s_140e09700_34 *v16;
    bool v30, v38, v39, v53;
    uint8_t v32, v33, v35, v37, v40, v41, v42, v48, v50, v51, v52, v56, v69, v71;
    uint16_t v49;
    struct s_140e0ac30_0 *v54;
    struct s_140e09700_35 *v55;
    struct s_140e09700_36 *v58;
    struct s_140e09700_37 *v62;
    void *v65, *v67;
    struct s_140e0a130_0 *v66;
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[64];
    uint8_t local_1b8[269];
    uint8_t local_a0[8];

    local_228 = *(uint128_t *)a2;
    v1 = local_228;
    *(uint128_t *)local_218 = *(uint128_t *)((void *)a2 + 16);
    v2 = *(uint128_t *)local_218;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0), 1)) {
        return 0;
    }
    v9 = a2->f0x3c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        if (v9 == 0x5875b5dc) {
            v10 = NULL;
            v11 = 0;
        } else if (v9 != 0x298d4e30) {
            if (v9 != 0xf2fb85f4) {
                v10 = (struct s_140e0a130_0 *)(uint64_t)(v9 != 0x9b877501 ? v9 : 0);
                v11 = (uint64_t)(v9 == 0x9b877501) * 3;
            } else {
                v10 = NULL;
                v11 = 2;
            }
        } else {
            v10 = NULL;
            v11 = 1;
        }
    } else if ((int8_t)a2->f0x60_8 < 0) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v10 = NULL;
        v11 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 6.1035156e-5f) + 1;
    } else {
        v10 = NULL;
        v11 = 0;
    }
    v14 = (struct s_140e09700_33 *)a1->f0x7498_64;
    v15 = *(float_u *)((void *)v14 + ((uint64_t)v14->f0xb7e4_8 << 2) + 0xb7d8);
    if (v15 >= 0.0f) {
        v1 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v2);
        local_228 = v1;
    }
    if ((uint32_t)(uint64_t)v10 == 0) {
        v10 = (struct s_140e0a130_0 *)(uint64_t)*(uint32_u *)(g_1461d700c + ((int64_t)v11 << 2));
    }
    v16 = (struct s_140e09700_34 *)sub_140081790((uint32_t)(uint64_t)v10);
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return 0;
    }
    if (v16->f0x28_64 == 0) {
        return 0;
    }
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[16] = v256(0, 0, 0, 0);
    v17 = local_228;
    *(uint32_u *)local_1f8 = 0x3f800000;
    *(uint128_t *)&local_1f8[48] = v17;
    *(uint128_t *)&local_1f8[16] = v8;
    v18 = *(uint128_t *)local_1f8;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    *(uint128_t *)local_1f8 = v23;
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)&local_1f8[32] = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    v29 = a2->f0x38_32;
    v30 = (a2->f0x61_8 & 2) == 0;
    v31 = sub_140f35580(v29);
    v32 = (uint8_t)v31 & 0x1f;
    v33 = lshr8(19, v32) | ((uint32_t)v31 > 5);
    if ((v33 & 1) != 0) {
        v34 = *(float_u *)(g_149d27140 + ((uint64_t)*(uint8_t *)&g_149d2714c << 2));
        if (v34 != 0.0f && *(uint64_u *)&g_149e25f50 != 0) {
            return 0;
        }
    }
    v35 = a1->f0x7580_8;
    v36 = ((uint32_t)v30 << 4) + 16;
    v37 = (uint32_t)v31 == 3;
    v38 = v35 == 2;
    v39 = (uint32_t)v31 == 5;
    v40 = ~v33 & (v35 == 0);
    v41 = v40;
    if (v40 == 0) {
        if ((v39 | (v37 | v38)) != 0) {
            if ((uint32_t)v31 > 6) {
                v41 = 0;
            } else {
                v41 = lshr8(82, v32);
            }
        }
    }
    v42 = a2->f0x60_8;
    v43 = a2->f0x30_32;
    v44 = a2->f0x5c_32;
    v45 = a2->f0x4c_32;
    v46 = (uint64_t)a1 + 0x7570;
    local_230 = (uint64_t)a1;
    v47 = (uint64_t)a1 + 0x7560;
    *(uint64_u *)&local_218[24] = v46;
    *(uint64_u *)&local_218[16] = v47;
    v48 = (v42 >> 3) & 1;
    v49 = v14->f0x10_16;
    v50 = a2->f0x34_8;
    *(uint128_t *)local_1b8 = v1;
    *(uint128_t *)&local_1b8[16] = v2;
    v51 = (v49 == 3) << 2;
    v52 = v42 | v48 | v51;
    *(uint64_u *)&local_1b8[32] = a2->f0x44_64;
    v53 = (v41 & 1) != 0;
    *(uint32_u *)&local_1b8[44] = v29;
    *(uint32_u *)&local_1b8[48] = v43;
    *(uint8_t *)&local_1b8[72] = v50;
    *(uint8_t *)&local_1b8[73] = ((v52 ^ 0xc0) & 0x40) | (v42 & 0x32) | v48 | v51 | 0x80;
    *(uint32_u *)&local_1b8[68] = 0;
    *(uint32_u *)&local_1b8[56] = v44;
    *(uint32_u *)&local_1b8[40] = v45;
    *(uint64_u *)&local_1b8[60] = a2->f0x54_64;
    *(uint8_t *)&local_1b8[74] = 0;
    *(uint128_t *)&local_1b8[80] = 0;
    *(uint64_u *)&local_1b8[96] = 0;
    *(ptr_u *)&local_1b8[104] = local_1f8;
    *(uint64_u *)&local_1b8[112] = v53 ? v47 : (uint64_t)&local_228;
    *(uint64_u *)&local_1b8[120] = v53 ? v46 : (uint64_t)local_218;
    *(uint64_u *)&local_1b8[168] = 0;
    *(uint64_u *)&local_1b8[184] = 0;
    *(uint32_u *)&local_1b8[192] = 0;
    *(v256_u *)&local_1b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[208] = 0x3fffffffffffff;
    *(uint64_u *)&local_1b8[196] = 0xffffffffffffffff;
    *(uint32_u *)&local_1b8[216] = v36;
    *(uint8_t *)&local_1b8[220] = 1;
    *(uint64_u *)&local_1b8[224] = 0;
    *(uint64_u *)&local_1b8[248] = 0xbf8000003f800000;
    *(uint64_u *)&local_1b8[256] = 0xbf800000;
    *(uint8_t *)&local_1b8[264] = 0;
    *(uint32_u *)&local_1b8[265] = 257;
    *(uint64_u *)&local_1b8[232] = 0xbf80000000000000;
    *(uint64_u *)&local_1b8[240] = 0xff7fffff;
    if (v29 == 0x9480336d) {
        *(uint32_u *)&local_1b8[216] = v36 | 1;
    }
    v54 = (struct s_140e0ac30_0 *)local_230;
    if ((v42 & 0x40) != 0) {
        v55 = (struct s_140e09700_35 *)sub_140e0ac30(v54, a2);
        if (v55 == NULL) {
        } else {
            sub_1407bf010(local_a0, v55->f0x20_64, v55->f0x9c_32, 0);
            if ((uint8_t)sub_140b7d940(local_a0) == 0) {
                v56 = 0;
            } else {
                v57 = *(uint32_u *)&local_a0[4];
                v58 = (struct s_140e09700_36 *)sub_1452f7180(v57);
                v59 = (uint32_t)sub_140b734e0(*(uint32_u *)local_a0, v57);
                if (__builtin_expect(!!(v59 == -1), 0)) {
                    v60 = *(uint32_u *)(v58->f0x10_64 + 40);
                    v56 = v60 == 2;
                } else {
                    if (v59 >= v58->f0x118_16) {
                        v61 = *(uint32_u *)(v58->f0x10_64 + 40);
                    } else {
                        v62 = *(ptr_u *)(v58->f0x110_64 + ((uint64_t)v59 << 3));
                        if (v62 == NULL) {
                            v61 = *(uint32_u *)(v58->f0x10_64 + 40);
                        } else {
                            v63 = *(uint32_u *)(v62->f0x10_64 + 224);
                            if (v63 != 0) {
                                v61 = v63;
                            } else {
                                v61 = *(uint32_u *)(v58->f0x10_64 + 40);
                            }
                        }
                    }
                    v56 = v61 == 2;
                }
            }
            v64 = sub_144f3a1d0(v55->f0x9c_32);
            if (v64 != 0) {
                v65 = (void *)sub_145097680(v64 + 5136, 0);
                if (v65 != NULL) {
                    v66 = (struct s_140e0a130_0 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v65, 0);
                    if (((v56 ^ 1) | (v66 == NULL)) == 0) {
                        if ((uint8_t)sub_140e0a0a0(v66, local_1b8, 0, 0) != 0) goto L_b39;
                        return 0;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e09ee0(v54, (uint32_t)(uint64_t)v10, local_1b8) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v67 = (void *)*(uint64_t __seg_gs *)0x58;
        v68 = *(uint64_u *)v67 + 1965;
        v69 = *(uint8_t *)v68;
        if (*(uint8_t *)(*(uint64_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = (struct s_140e0ac30_0 *)local_230;
    } else {
        v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1965;
        v69 = *(uint8_t *)v68;
    }
    *(uint8_t *)v68 = 1;
    v70 = (struct s_140e0a130_0 *)sub_140e0cb20((uint32_t)(uint64_t)v10, 1, ((v52 ^ 0x3f) >> 5) & 2, 0, 0, 0xffffffff);
    if (v70 == NULL) {
        v71 = 0;
    } else {
        v71 = (uint8_t)sub_140e0a0a0(v70, local_1b8, 0, 0);
        sub_145719af0(v70);
        v10 = v70;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)v68 = v69;
    if (v71 == 0) {
        return 0;
    }
L_b39:
    if (__builtin_expect(!!(!v53), 0)) {
        *(uint128_t *)*(uint64_u *)&local_218[16] = local_228;
        *(uint128_t *)*(uint64_u *)&local_218[24] = *(uint128_t *)local_218;
    }
    *(uint32_u *)((void *)v54 + ((int64_t)(int32_t)a2->f0x30_32 << 2) + 0x7370) = *(uint32_u *)&g_149f13f40;
    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
}

int32_t sub_140e09ee0(void *a1, int32_t a2, struct s_140e0a370_2 *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v7, v8, v10, v12;
    bool v5, v9, v14, v18;
    struct s_140e0a130_0 *v6;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    if (a2 > 697126447) {
        if (__builtin_expect(!!(a2 == 1484109276), 0)) {
            v1 = 0;
        } else {
            if (a2 != 697126448) {
                return 0;
            }
            v1 = 1;
        }
    } else if (a2 == -1685621503) {
        v1 = 3;
    } else {
        if (__builtin_expect(!!(a2 != -218397196), 1)) {
            return 0;
        }
        v1 = 2;
    }
    v2 = *(uint32_u *)&g_147596430;
    for (;;) {
        v3 = v2;
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_147596430, v2, v2 | 0x1000000);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(ptr_u *)(a1 + (v1 << 3) + 0x7350);
            v7 = (v1 & 0xffffffffffffff00) | (uint8_t)(v6 != NULL);
            if (v6 != NULL) {
                sub_140e0a0a0(v6, a3, 0, 0);
            }
            sub_140465670(&g_147596430);
            return v7;
        }
        v8 = atomic_cas32((uint64_t)&g_147596430, v2, v2 + 0x10000);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v3 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_147596440 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_147596440;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_147596440;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_147596440, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b25;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_147596440;
        do {
            local_48 = v16;
            for (; v16 <= 4294967295; v16 = local_48) {
                if ((uint8_t)sub_140006180(&g_147596440, 1, &local_48) != 0) goto L_b25;
            }
            v17 = atomic_cas64((uint64_t)&g_147596440, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_48 != (uint64_t)v16);
    L_b25:
        v2 = v3;
    }
}

uint64_t sub_140e0a070(void *a1)
{
    struct s_1401d89d0_1 *v1;
    struct s_140e0a070_32 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (struct s_140e0a070_32 *)sub_1401d89d0(a1 + 128, v1);
        if (v2 != NULL) {
            return sub_14523f870(v2->f0x9c_32);
        }
    }
    return 0;
}

int32_t sub_140e0a0a0(struct s_140e0a130_0 *a1, struct s_140e0a370_2 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_238[192];

    sub_140e0a370(a1, local_238, a2);
    v1 = sub_140e0a130(a1, local_238, a3, a4);
    v2 = *(ptr_u *)&local_238[184];
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452e2b10(v2, *(uint16_u *)&local_238[176]);
        v1 = (uint32_t)v1;
    }
    *(uint64_u *)&local_238[184] = 0;
    v3 = *(ptr_u *)&local_238[168];
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_238[160]);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_140e0a130(struct s_140e0a130_0 *a1, struct s_140e0a130_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    struct s_140e0a130_32 *v1;
    struct s_140e0a130_33 *v2;
    uint32_t v3, v5, v6, v7, v18, v19, v20, v22, v24;
    struct s_140e0a130_34 *v4;
    struct s_140e0a130_37 *v8, *v13;
    struct s_140e0a130_38 *v9;
    struct s_140e0a130_39 *v10;
    uint64_t v11, v12, v21, v23, v25;
    struct s_141fdb910_0 *v14;
    struct s_140e0a130_40 *v15;
    struct s_140e0a130_41 *v16;
    struct s_140e0a130_42 *v17;
    bool v26;
    uint64_t local_28;

    if ((uint32_t)a4 == 0) {
        v1 = (struct s_140e0a130_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_140e0a130_33 *)v1->f0x28_64;
        }
        v3 = a1->f0x14_32;
        if (v3 == -1) {
            a4 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else if (v3 >= v2->f0x118_16) {
            a4 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else {
            v4 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)v3 << 3));
            if (v4 == NULL) {
                a4 = *(uint32_u *)(v2->f0x10_64 + 40);
            } else {
                v5 = *(uint32_u *)(v4->f0x10_64 + 224);
                if (!(v5 != 0)) {
                    a4 = *(uint32_u *)(v2->f0x10_64 + 40);
                } else {
                    a4 = v5;
                }
            }
        }
    }
    v6 = a4 - 1;
    local_28 = 0;
    if (__builtin_expect(!!(v6 > 3), 0)) {
        v7 = 0;
    } else {
        switch ((uint64_t)v6) {
        case 0: case 2:
            a3 = a3 == 0 ? (uint64_t)&local_28 : a3;
            if (__builtin_expect(!!((uint8_t)sub_142526520(a1, a2, a3, a4) == 0), 0)) {
                return 0;
            }
            v8 = (struct s_140e0a130_37 *)a2->f0x50_64;
            v7 = (rdi & 0xffffffffffffff00) | 1;
            if (v8 != NULL && v8->f0x30_8 == 3) {
                v9 = (struct s_140e0a130_38 *)sub_144eda820(v8->f0x9c_32);
                if (v9 != NULL) {
                    v10 = (struct s_140e0a130_39 *)v9->f0x110_64;
                    if (v10 != NULL) {
                        v10->f0x28_32 = 0x3f800000;
                    }
                }
            }
            break;
        case 1:
            v11 = sub_142526430(a1, a2);
            v7 = v11;
            break;
        case 3:
            v12 = sub_142527e80(a1, a2);
            v7 = v12;
            break;
        default:
            __unreachable();
        }
    }
    v13 = (struct s_140e0a130_37 *)a2->f0x50_64;
    if (v13 != NULL && v13->f0x30_8 == 3) {
        v14 = (struct s_141fdb910_0 *)sub_1451cada0(v13->f0x9c_32);
        if (v14 != NULL) {
            sub_141fdb910(v14, a1);
        }
    }
    v15 = (struct s_140e0a130_40 *)a2->f0x58_64;
    if (((a3 == 0) | (v15 == NULL)) == 0 && v15->f0xfa_8 == 1) {
        v16 = (struct s_140e0a130_41 *)sub_144fe39f0(v15->f0x9c_32);
        if (v16 != NULL) {
            sub_143d676e0(v16->f0x78_64, *(uint64_u *)a3);
        }
    }
    if (a2->f0x105_8 != 1) {
        return v7;
    }
    sub_140e0cdc0(a1);
    v17 = *(ptr_u *)&g_14abbe940;
    v18 = ((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32;
    v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
    v21 = v17->f0x20_64;
    v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
    v23 = v20 & 0x1ffff;
    v24 = v20 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
        v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) | v23) + 0x100000000);
        v26 = v21 == v25;
        if (v21 != v25) {
            v21 = v26 ? v21 : v25;
        } else {
            break;
        }
    }
    if (v17->f0x18_64 == 0) {
        return v7;
    }
    sub_140189080(v17, a1);
    return v7;
}

void sub_140e0a370(struct s_140e0a370_0 *a1, struct s_140e0a370_1 *a2, struct s_140e0a370_2 *a3)
{
    void *v1, *v2, *v7, *v8, *v12;
    uint128_t v3, v4, v5, v6, v14, v16, v17, v27;
    struct s_140e0a370_32 *v9, *v20, *v28;
    struct s_140e0a370_33 *v10, *v21, *v29;
    uint32_t v11, v30, v31, v33, v43;
    struct s_1405fda70_1 *v13;
    float v15, v18, v24, v34;
    struct s_140e0a370_34 *v19, *v22;
    struct s_140e0a370_36 *v23;
    struct s_140e0a370_37 *v25;
    struct s_140e0a370_38 *v26;
    struct s_140e0a370_46 *v32;
    struct s_1450caf90_0 *v35;
    struct s_1450caf90_0 *v36;
    v256_t v37, v38;
    struct s_140e0a370_39 *v39;
    uint8_t v40, v41;
    struct s_140e0a370_45 *v42;
    struct s_140e0a370_40 *v44;
    struct s_140e0a370_41 *v45;
    struct s_140e0a370_42 *v46;
    struct s_140e0a370_43 *v47;
    struct s_140e0a370_44 *v48;
    struct s_14094d6e0_0 *v49;
    uint8_t local_b8[36];
    uint8_t local_90[24];

    v1 = (void *)a3->f0x68_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0x340_64;
        if (v2 == NULL) {
            v3 = 0x3f800000;
            v4 = 0;
        } else {
            v5 = *(uint128_t *)(v2 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v3 = *(uint128_t *)(v2 + 64);
            v4 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        }
    } else {
        v3 = *(uint128_t *)v1;
        v4 = *(uint128_t *)(v1 + 48);
    }
    v7 = (void *)a3->f0x70_64;
    if (v7 != NULL) {
        v4 = *(uint128_t *)v7;
    }
    v8 = (void *)a3->f0x78_64;
    if (v8 == NULL) {
        v9 = (struct s_140e0a370_32 *)a1->f0x28_64;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_140e0a370_33 *)v9->f0x28_64;
        }
        v11 = a1->f0x14_32;
        v12 = (void *)a1->f0x348_64;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct s_1405fda70_1 *)VCALL(v12, 11)(v12);
        }
        v14 = sub_1405fda70(v10, v13, v11);
        sub_1405fd8f0(local_90, 0xd3fa20dc);
        *(uint64_u *)&local_b8[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_b8[16] = 0;
        *(ptr_u *)local_b8 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_b8[32] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145334830(a1, local_90, local_b8) != 0), 0)) {
            v15 = *(float_u *)&local_b8[32];
        } else {
            v15 = 1.0f;
        }
        v16 = (uint128_t)as_u32(v15 * as_f32((uint32_t)v14));
        v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3, v4);
    } else {
        v17 = *(uint128_t *)v8;
    }
    v18 = a3->f0xe8_f32;
    if (!(v18 >= 0.0f)) {
        v19 = (struct s_140e0a370_34 *)a1->f0x18_64;
        if (v19 == NULL) {
            v20 = (struct s_140e0a370_32 *)a1->f0x28_64;
            if (__builtin_expect(!!(v20 == NULL), 0)) {
                v21 = NULL;
            } else {
                v21 = (struct s_140e0a370_33 *)v20->f0x28_64;
            }
            if (v21->f0x118_16 == 0) {
                v18 = 0.0f;
            } else {
                v22 = *(ptr_u *)v21->f0x110_64;
                if (v22 != NULL) {
                    v18 = *(float_u *)(v22->f0x10_64 + 24);
                } else {
                    v18 = 0.0f;
                }
            }
        } else {
            v18 = *(float_u *)(v19->f0x10_64 + 24);
        }
    }
    v23 = (struct s_140e0a370_36 *)a3->f0x50_64;
    if (v23 == NULL) {
        v24 = 1.0f;
        v23 = NULL;
    } else if (v23->f0x30_8 != 3) {
        v24 = 1.0f;
        v23 = NULL;
    } else {
        v25 = (struct s_140e0a370_37 *)sub_144eda820(v23->f0x9c_32);
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            v24 = 1.0f;
        } else {
            v26 = (struct s_140e0a370_38 *)v25->f0x110_64;
            if (v26 == NULL) {
                v24 = 1.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_143ba6580)(__noarg, v26->f0x38_64,   &v27);
                v28 = (struct s_140e0a370_32 *)a1->f0x28_64;
                if (v28 == NULL) {
                    v29 = NULL;
                } else {
                    v29 = (struct s_140e0a370_33 *)v28->f0x28_64;
                }
                v30 = a1->f0x14_32;
                if (v30 == -1) {
                    v31 = *(uint32_u *)(v29->f0x10_64 + 40);
                } else if (v30 >= v29->f0x118_16) {
                    v31 = *(uint32_u *)(v29->f0x10_64 + 40);
                } else {
                    v32 = *(ptr_u *)(v29->f0x110_64 + ((uint64_t)v30 << 3));
                    if (v32 == NULL) {
                        v31 = *(uint32_u *)(v29->f0x10_64 + 40);
                    } else {
                        v33 = *(uint32_u *)(v32->f0x10_64 + 224);
                        if (v33 != 0) {
                            v31 = v33;
                        } else {
                            v31 = *(uint32_u *)(v29->f0x10_64 + 40);
                        }
                    }
                }
                if (v31 == 3) {
                    v24 = as_f32((uint32_t)v27) * v26->f0x28_f32;
                } else if (v31 != 2) {
                    v24 = as_f32((uint32_t)v27);
                } else {
                    sub_1405fd8f0(local_90, 0xe71c68a3);
                    *(uint64_u *)&local_b8[8] = 0xe4df46d58451f94f;
                    *(uint8_t *)&local_b8[16] = 0;
                    *(ptr_u *)local_b8 = (void *)&g_1466ceab0;
                    *(uint32_u *)&local_b8[32] = 0;
                    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, local_90, local_b8) != 0), 0)) {
                        v34 = *(float_u *)&local_b8[32];
                    } else {
                        v34 = 1.0f;
                    }
                    v24 = v34 * as_f32((uint32_t)v27);
                }
            }
        }
    }
    memcpy(a2, a3, 160);
    v35 = (struct s_1450caf90_0 *)a3->f0xa8_64;
    a2->f0xa8_64 = (uint64_t)v35;
    if (v35 != NULL) {
        a2->f0xa0_16 = (uint16_t)sub_1450caf90(v35, (void *)a2 + 168);
    }
    v36 = (struct s_1450caf90_0 *)a3->f0xb8_64;
    a2->f0xb8_64 = (uint64_t)v36;
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        a2->f0xb0_16 = (uint16_t)sub_1450caf90(v36, (void *)a2 + 184);
    }
    v37 = *(v256_u *)&a3->f0xe0_64;
    v38 = *(v256_u *)((void *)a3 + 237);
    *(v256_u *)((void *)a2 + 192) = *(v256_u *)((void *)a3 + 192);
    *(v256_u *)((void *)a2 + 237) = v38;
    *(v256_u *)((void *)a2 + 224) = v37;
    *(uint128_t *)((void *)a2 + 272) = v4;
    *(uint128_t *)((void *)a2 + 288) = v17;
    a2->f0x130_f32 = v18;
    a2->f0x134_f32 = v24;
    *(uint128_t *)((void *)a2 + 320) = v17;
    *(uint128_t *)((void *)a2 + 336) = v17;
    a2->f0x1a0_32 = 0;
    *(v256_u *)((void *)a2 + 352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 384) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a2 + 420) = 0x3f800000;
    *(uint64_u *)((void *)a2 + 428) = 0x3f0000003f800000;
    a2->f0x1b4_8 = 0;
    a2->f0x1b8_16 = 0;
    a2->f0x1ba_8 = 0;
    *(uint128_t *)((void *)a2 + 448) = 0;
    a2->f0x1d0_64 = 0xbf800000bf800000;
    a2->f0x1d8_16 = 1;
    *(uint128_u *)((void *)a2 + 490) = 0;
    *(uint128_t *)((void *)a2 + 480) = 0;
    a2->f0x1fc_64 = a3->f0xe0_64;
    if (v23 == NULL) {
        return;
    }
    a2->f0x1f0_8 = sub_140c24aa0(v23) != 0;
    v39 = (struct s_140e0a370_39 *)sub_14504fd10(v23);
    if (v39 == NULL || (v39->f0xa9_8 & 2) == 0) {
        a2->f0x1f7_8 = 0;
        v40 = 0;
    } else {
        v41 = v39->f0x5d9_8 & 1;
        a2->f0x1f7_8 = v41;
        if (v41 == 0) {
            v40 = 0;
        } else {
            v42 = (struct s_140e0a370_45 *)sub_142813740(v39);
            if (v42 == NULL) {
                v40 = 0;
            } else {
                v40 = v42->f0x25_8;
            }
        }
    }
    a2->f0x1f8_8 = v40;
    v43 = v23->f0x9c_32;
    v44 = (struct s_140e0a370_40 *)sub_144d9f7c0(v43);
    if (v44 != NULL) {
        v45 = (struct s_140e0a370_41 *)v44->f0x1e68_64;
        if (v45 != NULL) {
            if (v45->f0x10_8 == 1) {
                a2->f0x1f2_8 = 1;
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v43) == 0) {
        return;
    }
    if ((uint32_t)sub_1409548d0(v23) == 2) {
        a2->f0x1f1_8 = 1;
    }
    v46 = (struct s_140e0a370_42 *)sub_144da6540(v43);
    if (v46 == NULL) {
        return;
    }
    v47 = (struct s_140e0a370_43 *)v46->f0x10d0_64;
    if (v47 == NULL) {
        return;
    }
    if (a2->f0x1f1_8 == 0 && v47->f0x18_32 == 3) {
        a2->f0x1f1_8 = 1;
    }
    v48 = (struct s_140e0a370_44 *)sub_144da6540(v43);
    if (v48 == NULL) {
        v49 = NULL;
    } else {
        v49 = (struct s_14094d6e0_0 *)v48->f0x10c8_64;
    }
    if (a2->f0x1f2_8 == 1) {
        if ((uint8_t)sub_14094d6e0(v49) != 0) {
            a2->f0x1f3_8 = 1;
        }
    }
    return;
}

int8_t sub_140e0a900(struct s_140e0a900_0 *a1, struct s_140e09700_1 *a2)
{
    uint128_t v1, v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    void *v2;
    float v4, v5, v8, v18, v19;
    uint64_t v6, v7, v31;
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    local_b8 = 0;
    if ((uint8_t)sub_140e0af50(a1, &local_b8) == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x7498_64;
    v3 = local_b8;
    v4 = *(float_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + 0xba74) << 2) + 0xba68);
    v5 = *(float_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + 0xba64) << 2) + 0xba58);
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = *(float_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + 0xb804) << 2) + 0xb7f8);
    if (__builtin_expect(!!(v8 >= 0.0f), 0)) {
        v9 = v_fsub32x4(v1, v3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v16, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v15));
        v18 = 0.017453292f * v5;
        v19 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), f32_fma(-0.017453292f, v4, v18) * -3.051851e-5f, v18);
        v20 = (uint128_t)as_u32(v19 * 0.63661975f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
        v25 = v22 & u128(0x100000001, 0x100000001);
        v26 = v_fmul32x4(v24, v24);
        v27 = v_fmuladd32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v26, v24), v24);
        v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_select32x4(v_eq32x4(v25, 0), v27, v28);
        v30 = v_select32x4(v_sub32x4(0, v25), v27, v28);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v16)))), v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v14, v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v3);
    }
    *(uint128_t *)((void *)a2 + 16) = local_b8;
    v31 = sub_140e09700(a1, a2);
    if ((uint8_t)v31 != 0) {
        return 1;
    }
    return 0;
}

void *sub_140e0ac30(struct s_140e0ac30_0 *a1, struct s_140e0ac30_1 *a2)
{
    int32_t v1, v5, v11;
    uint64_t v2, v6, v7, v8, v9, v13, v14;
    uint8_t v3;
    struct s_140e0ac30_32 *v4, *v10;
    float v12;
    struct s_140e0ac30_33 *v15;
    uint32_t v16, v17;

    v1 = a2->f0x54_32;
    if (v1 > -1) {
        v2 = sub_1424079b0(a1, (uint32_t)v1);
        if (v2 != 0) {
            return (void *)v2;
        }
    }
    v3 = a2->f0x60_8;
    if (__builtin_expect(!!((v3 & 2) == 0), 0)) {
        v4 = (struct s_140e0ac30_32 *)a1->f0x7498_64;
        v5 = v4->f0xd1a8_32;
        if (v5 == 0) {
            return NULL;
        }
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = *(uint32_u *)((void *)v4 + (uint64_t)f32_to_i32_trunc((float)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) * 20 + 0xcf28);
    } else {
        if ((v3 & 0x40) != 0) {
            return sub_140e0adc0();
        }
        v9 = sub_1404caea0(0x3a5504c2);
        v10 = (struct s_140e0ac30_32 *)a1->f0x7498_64;
        v11 = v10->f0xcf24_32;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            if ((uint32_t)v9 == 0) {
                return NULL;
            }
            v12 = *(float_u *)((void *)v10 + ((uint64_t)v10->f0xb764_8 << 2) + 0xb758);
            if (v12 != 0.0f) {
                return sub_1403174a0(0x3a5504c2);
            }
            return NULL;
        }
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v8 = *(uint32_u *)((void *)v10 + (uint64_t)f32_to_i32_trunc((float)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff)) * 20 + 0xcca4);
    }
    if (v8 == 0x1ffff) {
        return NULL;
    }
    v15 = *(ptr_u *)&g_14abb6918;
    v16 = (uint32_t)v8 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != ((uint32_t)v8 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v16 * v15->f0x8_32 + v15->f0x0_64);
}

uint64_t sub_140e0adc0(void)
{
    return sub_140e0ade0(sub_1452cd2d0(0x3a5504c2));
}

uint64_t sub_140e0ade0(uint64_t a1)
{
    struct s_140e0ae10_0 *v1;

    v1 = (struct s_140e0ae10_0 *)sub_1452cd260(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140e0ae10(v1);
}

uint64_t sub_140e0ae10(struct s_140e0ae10_0 *a1)
{
    struct s_140e0b9e0_0 *v1;
    uint8_t local_28[24];

    sub_1454d3f70(local_28);
    v1 = (struct s_140e0b9e0_0 *)sub_140e0ae60(a1->f0x14_32, a1->f0x18_64, local_28);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140e0b9e0(v1);
}

void *sub_140e0ae60(uint32_t a1, struct s_140e0ae60_1 *a2, void *a3)
{
    uint128_t v1, v5, v7, v8, v9;
    float v2, v10;
    uint64_t v3;
    void *v4;
    struct s_1454c55a0_0 *v6;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = *(uint128_t *)a3;
        v2 = 100000000.0f;
        v3 = (uint64_t)a1 << 6;
        v4 = NULL;
        for (;;) {
            v5 = *(uint128_t *)((void *)a2 + 32);
            v6 = (struct s_1454c55a0_0 *)a2->f0x30_64;
            local_88 = v1;
            local_78 = v5;
            if ((uint8_t)sub_1454c5550(&local_78, v6, &local_88) == 0) goto continue_b6;
            if ((uint8_t)sub_140688e20(a2->f0xc_32) != 0) goto continue_b6;
            v7 = v_fsub32x4(v1, v5);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v2 > v10) {
                v2 = v10;
                v4 = (void *)a2;
            }
        continue_b6:
            if (v3 == 64) {
                return v4;
            }
            a2 = (void *)a2 + 64;
            v3 = v3 - 64;
        }
    }
    return NULL;
}

int8_t sub_140e0af50(struct s_140e0af50_0 *a1, struct s_140e0af50_1 *a2)
{
    struct s_140e0af50_32 *v1;
    struct s_140e0af50_33 *v2;
    uint64_t v3, v7, v14, v21, v26, v56, v57, v58, v59, v61, v64, v69, v70, v86, v87, v88, v92, v100,
        v102, v105;
    struct s_140e0af50_34 *v4, *v5, *v12;
    uint32_t v6, v9, v10, v11, v13, v16, v17, v18, v20, v23, v24, v25, v29, v30, v54, v55, v91, v94, v95,
        v96;
    struct s_140e0af50_35 *v8;
    struct s_140e0af50_36 *v15;
    uint8_t v19, v28;
    struct s_140e0af50_37 *v22;
    struct s_140e0af50_39 *v27;
    float v31, v37, v39, v67, v68, v80, v81, v82, v83, v109;
    void *v32, *v34, *v65, *v97, *v98;
    uint128_t v33, v35, v36, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v60, v63, v66, v71, v72, v73, v74, v75, v76, v77, v78, v79, v84, v85, v89, v90, v99, v101, v103,
        v104, v106, v107, v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122;
    bool v62;
    struct s_140e0af50_40 *v93;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e0af50_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1280_64;
    if (v3 == -1 || v2->f0x1264_8 == 4) {
        return 0;
    }
    if (v3 != 0x7fffffff7fffffff) {
        if (__builtin_expect(!!(v2->f0x1288_64 == 0), 1)) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v6 = v2->f0x1298_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
                v4 = (struct s_140e0af50_34 *)sub_144eae720((void *)v2 + 4744);
                v3 = v2->f0x1280_64;
                v5 = v4;
            } else {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v4 = (struct s_140e0af50_34 *)(uint64_t)v6;
                    v5 = NULL;
                } else {
                    v9 = v6 >> 22;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v10 >> 17) & 0x3ff) != v9) {
                        v4 = (struct s_140e0af50_34 *)(uint64_t)v9;
                        v5 = NULL;
                    } else {
                        v11 = v8->f0x30_32;
                        if ((v10 & v11) != v11 || v8->f0x0_64 == 0) {
                            v4 = (struct s_140e0af50_34 *)(uint64_t)v11;
                            v5 = NULL;
                        } else {
                            v4 = (struct s_140e0af50_34 *)sub_144eae720((void *)v2 + 4744);
                            v3 = v2->f0x1280_64;
                            v5 = v4;
                        }
                    }
                }
            }
        }
        if (v3 == 0x7fffffff7fffffff) {
            v12 = NULL;
        } else if (v2->f0x12b0_64 == 0) {
            v12 = NULL;
        } else {
            v13 = v2->f0x12c0_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
                v4 = (struct s_140e0af50_34 *)sub_144eae720((void *)v2 + 4784);
                v12 = v4;
            } else {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v15 == NULL) {
                    v4 = (struct s_140e0af50_34 *)(uint64_t)v13;
                    v12 = NULL;
                } else {
                    v16 = v13 >> 22;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v17 >> 17) & 0x3ff) != v16) {
                        v4 = (struct s_140e0af50_34 *)(uint64_t)v16;
                        v12 = NULL;
                    } else {
                        v18 = v15->f0x30_32;
                        if ((v17 & v18) != v18 || v15->f0x0_64 == 0) {
                            v4 = (struct s_140e0af50_34 *)(uint64_t)v18;
                            v12 = NULL;
                        } else {
                            v4 = (struct s_140e0af50_34 *)sub_144eae720((void *)v2 + 4784);
                            v12 = v4;
                        }
                    }
                }
            }
        }
        v19 = 1;
        if (v5 != NULL) {
            if (v5->f0x0_64 != 0) {
                v20 = v5->f0x10_32;
                v21 = (uint64_t)v20 & 0x1ffff;
                v19 = v21 != 0x1ffff;
                if (__builtin_expect(!!(v21 != 0x1ffff), 1)) {
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 != NULL) {
                        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                            v24 = v22->f0x30_32;
                            if ((v23 & v24) == v24 && v22->f0x0_64 != 0) {
                                v19 = 0;
                            }
                        }
                    }
                }
            }
        }
        if (v12 != NULL && v12->f0x0_64 != 0) {
            v25 = v12->f0x10_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
                v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                if (v27 == NULL) {
                    v28 = (uint32_t)v26 != 0x1ffff;
                } else {
                    v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v29 >> 17) & 0x3ff) != v25 >> 22) {
                        v28 = (uint32_t)v26 != 0x1ffff;
                    } else {
                        v30 = v27->f0x30_32;
                        if ((v29 & v30) != v30) {
                            v28 = (uint32_t)v26 != 0x1ffff;
                        } else if (v27->f0x0_64 == 0) {
                            v28 = (uint32_t)v26 != 0x1ffff;
                        } else {
                            v28 = 0;
                        }
                    }
                }
            } else {
                v28 = (uint32_t)v26 != 0x1ffff;
            }
            if (__builtin_expect(!!((v19 | v28) == 0), 1)) {
                sub_145225c60(sub_144fa1020(v1->f0x9c_32), local_128, 0);
                v31 = *(float_u *)&local_128[8];
                v32 = (void *)v2 + 4464;
                sub_140066dc0(v32);
                v33 = *(uint128_t *)v32;
                v34 = (void *)v2 + 4512;
                sub_140066dc0(v34);
                v35 = *(uint128_t *)v34;
                sub_145337d80(v5->f0x0_64, v5->f0x10_32, local_128, 0);
                v36 = *(uint128_t *)local_128;
                v37 = *(float_u *)&local_128[8] + *(float_u *)(v5->f0x0_64 + 72);
                sub_145337d80(v12->f0x0_64, v12->f0x10_32, local_128, 0);
                v38 = *(uint128_t *)local_128;
                v39 = *(float_u *)&local_128[8] + *(float_u *)(v12->f0x0_64 + 72);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) {
                    v40 = v_fsub32x4(v36, v38);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = rsqrtps(v43);
                    v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                    local_f8 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_f8, local_128);
                    v46 = v_fsub32x4(*(uint128_t *)local_128, v36);
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = rsqrtps(v49);
                    v35 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), 0x3f800000));
                    v51 = v_shuffle32x4(v_fmul32x4(v35, v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50))), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > 0.0f) {
                        v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
                v53 = (uint128_t)as_u32(f32_min_x86(v31, v37));
                if (__builtin_expect(!!((uint8_t)sub_140c4d4e0(v5) != 0), 0)) {
                    if ((uint8_t)sub_140c4d2c0(v12) == 0) {
                        v54 = 1;
                        v55 = 1;
                    } else {
                        v56 = *(uint64_u *)&g_146df5b88;
                        v57 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
                        v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                        *(uint64_u *)&g_146df5b88 = v58;
                        v54 = ((uint32_t)v57 & 0x7fff) < 0x3fff;
                        v55 = ((uint32_t)v58 & 0x7fff) < 0x3fff;
                    }
                } else {
                    v54 = 1;
                    v55 = 1;
                }
                v59 = *(uint64_u *)&g_14ab7ef38;
                v60 = v_shuffle32x4(v36, v53, 0, 1, 4, 3);
                v61 = (uint64_t)(uint32_t)v59 * 0x5cdcfaa7 + (v59 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v61;
                v62 = !(0.8f > (float)(int32_t)((uint32_t)v61 & 0x7fffff) * 1.1920929e-7f);
                if (__builtin_expect(!!((uint8_t)sub_140c4d4e0(v5) == 0 || (v54 & v62) == 0), 0)) {
                    v63 = v_shuffle32x4(v38, (uint128_t)as_u32(f32_min_x86(v31, v39)), 0, 1, 4, 3);
                    v64 = sub_140c4d2c0(v12);
                    if ((v55 & v62) == 0 || (uint8_t)v64 == 0) {
                        v65 = (void *)a1->f0x7498_64;
                        v66 = v_shuffle32x4(v33, v53, 0, 1, 4, 3);
                        v67 = *(float_u *)(v65 + ((uint64_t)*(uint8_t *)(v65 + 0xba54) << 2) + 0xba48);
                        v68 = *(float_u *)(v65 + ((uint64_t)*(uint8_t *)(v65 + 0xba44) << 2) + 0xba38);
                        v69 = *(uint64_u *)&g_146df5b88;
                        v70 = (uint64_t)(uint32_t)v69 * 0x5cdcfaa7 + (v69 >> 32);
                        *(uint64_u *)&g_146df5b88 = v70;
                        v71 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v70 & 0x7fff), (v67 - v68) * 3.051851e-5f, v68));
                        v72 = v_fmul32x4(v35, v_shuffle32x4(v71, v71, 0, 0, 0, 0));
                        local_108 = *(uint128_t *)((void *)v1 + 112);
                        sub_144dc3790(&local_108, local_128);
                        v73 = v_shuffle32x4(*(uint128_t *)local_128, v53, 0, 1, 4, 3);
                        v74 = v_fadd32x4(v_fsub32x4(v66, v73), v72);
                        v75 = v_fsub32x4(v66, v_fadd32x4(v73, v72));
                        v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                        v81 = as_f32(rsqrtss(as_u32(v80)));
                        v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                        v83 = as_f32(rsqrtss(as_u32(v82)));
                        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(-0.5f, v81 * v81 * v80, 0.5f), v81, v81) * v80)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(-0.5f, v83 * v83 * v82, 0.5f), v83, v83) * v82)))) {
                            v84 = v_fsub32x4(v63, v72);
                            v36 = v_fsub32x4(v60, v72);
                        } else {
                            v84 = v_fadd32x4(v63, v72);
                            v36 = v_fadd32x4(v60, v72);
                        }
                        v85 = v_fsub32x4(v84, v36);
                    } else {
                        v85 = v_fsub32x4(v63, v38);
                        v36 = v38;
                    }
                } else {
                    v85 = v_fsub32x4(v60, v36);
                }
                v86 = *(uint64_u *)&g_146df5b88;
                v87 = v86 >> 32;
                v88 = (uint64_t)(uint32_t)v86 * 0x5cdcfaa7 + v87;
                *(uint64_u *)&g_146df5b88 = v88;
                v89 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v88 & 0x7fff) * 3.051851e-5f);
                v90 = v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v85);
                *(uint128_t *)a2 = v_fadd32x4(v90, v36);
                return 1;
            }
        }
    }
    v91 = v2->f0x126c_32;
    v92 = (uint64_t)v91 & 0x1ffff;
    if (__builtin_expect(!!(v92 == 0x1ffff), 0)) {
        return 0;
    }
    v93 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3));
    if (v93 == NULL) {
        return 0;
    }
    v94 = *(uint32_u *)(v93->f0x28_64 + (v92 << 2));
    if (((v94 >> 17) & 0x3ff) != v91 >> 22) {
        return 0;
    }
    v95 = v93->f0x30_32;
    v96 = v94 & v95;
    if (v96 != v95) {
        return 0;
    }
    v97 = (void *)v93->f0x0_64;
    if (__builtin_expect(!!(v97 == NULL), 1)) {
        return 0;
    }
    v98 = v97 + (uint32_t)v92 * v93->f0x8_32;
    v99 = VCALL(v98, 67)(v98, a2, v97, v96);
    local_118 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_118, &local_e8);
    v100 = *(uint64_u *)&g_146df5b88;
    v101 = v_fsub32x4(*(uint128_t *)a2, local_e8);
    v102 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + (v100 >> 32);
    v87 = v102 >> 32;
    v103 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + v87;
    v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v107 = rsqrtps(v106);
    v108 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v101), 0, 0, 1, 6, 3);
    v109 = f32_fma((float)(int32_t)((uint32_t)v102 & 0x7fff), 0.00014381508f, -2.3561945f);
    v110 = (uint128_t)as_u32(v109 * 0.63661975f);
    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    v112 = (v111 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v113 = v_ftosi_rtz32x4(v_fadd32x4(v111, v112));
    v114 = v_sitof32x4(v113);
    v115 = v_fmuladd32x4(v114, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v114, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v109), (uint128_t)as_u32(v109), 0, 0, 0, 0)));
    v116 = v_fmul32x4(v115, v115);
    v117 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v_fmuladd32x4(v_fmul32x4(v116, v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v115);
    v119 = v113 & u128(0x100000001, 0x100000001);
    v120 = v_select32x4(v_eq32x4(v119, 0), v118, v117);
    v121 = v_select32x4(v_sub32x4(0, v119), v118, v117);
    a2->f0x8_f32 = f32_fma(as_f32((uint32_t)v99), 0.8f, a2->f0x8_f32);
    *(uint64_u *)&g_146df5b88 = v105;
    v122 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v105 & 0x7fff), f32_fma(as_f32((uint32_t)v99), 3.051851e-5f, -9.155553e-6f), 0.3f));
    v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v108, v108, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 2, 4, 7), 0x3f800000))), v_select32x4(v_eq32x4(v113 & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v113, v_eq32x4(v112, v112)) & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)), v108)), v_shuffle32x4(v122, v122, 0, 0, 0, 0));
    v36 = *(uint128_t *)a2;
    *(uint128_t *)a2 = v_fadd32x4(v90, v36);
    return 1;
}

uint64_t sub_140e0b9e0(struct s_140e0b9e0_0 *a1)
{
    struct s_140e0b9e0_32 *v1;
    struct s_140e0b9e0_33 *v2;
    uint32_t v3, v7, v10, v11, v12, v13;
    float v4;
    uint128_t v5, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v6, v8, v15;
    struct s_140e0b9e0_34 *v9;
    void *v14, *v16;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_1454d3f70(&local_98);
    v1 = (struct s_140e0b9e0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        local_100 = 0;
        return local_100;
    }
    v2 = (struct s_140e0b9e0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        local_100 = 0;
        return local_100;
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        local_100 = 0;
        return local_100;
    }
    v4 = v2->f0x8_f32;
    v5 = local_98;
    local_100 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(a1->f0x10_64 + (v6 << 2));
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b11;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b11;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        v11 = (v10 >> 17) & 0x3ff;
        if (v11 != v7 >> 22) goto continue_b11;
        v12 = v9->f0x30_32;
        v13 = v10 & v12;
        if (v13 != v12) goto continue_b11;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_b11;
        v15 = (uint32_t)v8 * v9->f0x8_32;
        local_f8 = 0;
        v16 = v14 + v15;
        VCALL(v16, 68)(v16, &local_f8, v13, v11);
        local_a8 = local_f8;
        if ((uint8_t)sub_1453e1030(&local_a8) != 0) goto continue_b11;
        v17 = *(uint128_t *)(v16 + 112);
        local_d8 = v17;
        sub_144dc3790(&local_d8, &local_b8);
        v18 = v_fsub32x4(v5, local_b8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0)) {
            local_e8 = v17;
            sub_144dc3790(&local_e8, &local_c8);
            v21 = v_fsub32x4(v5, local_c8);
            local_100 = (uint64_t)v16;
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        }
    continue_b11:
        v6 = v6 + 1;
    } while (v3 != v6);
    return local_100;
}

void sub_140e0bbe0(struct s_140e0bbe0_0 *a1, struct s_140e0bbe0_1 *a2, struct s_140e0bbe0_2 *a3, void *a4)
{
    uint128_t v1, v4, v8, v11, v12, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49,
        v50, v58, v59, v66, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v93, v94,
        v95, v96, v99, v100, v104, v107, v108, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v130, v131, v133, v134, v135, v136, v137, v138, v139, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167;
    uint8_t v2;
    uint32_t v3, v61, v64, v65, v68, v71, v72, v103;
    struct s_140e0bbe0_33 *v5;
    float v6, v21, v22, v47, v88, v90, v101, v102, v105, v106, v111, v140, v141;
    uint16_t v7;
    uint64_t v9, v10, v13, v54, v62, v69, v89, v91, v92, v109, v110, v112, v128, v129, v132;
    struct s_140e0bbe0_34 *v51;
    struct s_140e0bbe0_35 *v52;
    struct s_140e0bbe0_36 *v53;
    struct s_140e0bbe0_37 *v55;
    struct s_140e0bbe0_38 *v56;
    void *v57, *v73, *v80, *v97, *v98;
    struct s_145337d80_0 *v60;
    struct s_140e0bbe0_39 *v63;
    struct s_145337d80_0 *v67;
    struct s_140e0bbe0_40 *v70;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint128_t local_f8;
    uint128_t local_e8;

    local_e8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_e8, local_138);
    v1 = *(uint128_t *)local_138;
    v2 = a3->f0x30_8;
    v3 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v2, v3, local_138) == 0), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_138 << 4));
    }
    if (v2 == 3) {
        v5 = (struct s_140e0bbe0_33 *)sub_144e63d10(v3);
        if (v5 != NULL) {
            v6 = v5->f0x648_f32;
            if (v6 != -1000000.0f) {
                sub_1406e5a30((void *)v5 + 1600, local_138);
                v1 = *(uint128_t *)local_138;
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x60_8 & 2) != 0), 1)) {
        v7 = a1->f0x10_16;
        if (__builtin_expect(!!(v7 != 1 && (uint32_t)((uint64_t)v7 - 5) >= 2 && v7 != 3), 0)) {
            if (v7 != 2) {
                v8 = v_fsub32x4(v1, *(uint128_u *)a2);
                v9 = *(uint64_u *)&g_146df5b88;
                v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_146df5b88 = v13;
                v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                local_148 = v14;
                v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
                v17 = v_fmul32x4(v16, v8);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                local_158 = v17;
                v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                v20 = v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000));
                v21 = f32_fma(5.326485e-6f, (float)(int32_t)((uint32_t)v10 & 0x7fff), -0.08726646f);
                v22 = f32_fma(5.326485e-6f, (float)(int32_t)((uint32_t)v13 & 0x7fff), -0.08726646f);
                v23 = (uint128_t)as_u32(v22 * 0.63661975f);
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v26 = v_sitof32x4(v25);
                v27 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
                v28 = v_fmul32x4(v27, v27);
                v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
                v30 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v31 = v25 & u128(0x100000001, 0x100000001);
                v32 = v_select32x4(v_eq32x4(v31, 0), v29, v30);
                v33 = v_select32x4(v_sub32x4(0, v31), v29, v30);
                v34 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v35 = v_eq32x4(v34, v34);
                v36 = (uint128_t)as_u32(v21 * 0.63661975f);
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v39 = v_sitof32x4(v38);
                v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
                v44 = v38 & u128(0x100000001, 0x100000001);
                v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
                v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
                v47 = as_f32((uint32_t)local_148);
                v48 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(as_f32((uint32_t)v16) * v47)) * 0.7f);
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                v50 = v_fmuladd32x4(v_fneg32x4(v20), v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v19))), v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v34), v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v25, v35) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), local_158))), v_select32x4(v_eq32x4(v_sub32x4(v38, v35) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)))));
                *(uint128_t *)a4 = v_fmuladd32x4(v50, v49, *(uint128_u *)a2);
                return;
            }
            v51 = *(ptr_u *)&g_14ab56e38;
            if (v51 == NULL) {
                return;
            }
            v52 = (struct s_140e0bbe0_35 *)sub_1450bd950(v51->f0x9c_32);
            if (v52 == NULL) {
                return;
            }
            v53 = (struct s_140e0bbe0_36 *)v52->f0x2148_64;
            if (v53 == NULL) {
                return;
            }
            v54 = v53->f0x35880_64;
            if (v54 == -1 || v53->f0x35864_8 == 4) {
                return;
            }
            if (__builtin_expect(!!(v54 != 0x7fffffff7fffffff), 0)) {
                if ((uint8_t)sub_1455ac050(v53->f0x35888_64, v53->f0x35898_32) == 0) {
                    v55 = NULL;
                } else {
                    v55 = (struct s_140e0bbe0_37 *)sub_144eae720((void *)v53 + 0x35888);
                    if (v53->f0x35880_64 == 0x7fffffff7fffffff) {
                        v56 = NULL;
                        goto L_b41;
                    }
                }
                if ((uint8_t)sub_1455ac050(v53->f0x358b0_64, v53->f0x358c0_32) == 0) {
                    v56 = NULL;
                } else {
                    v56 = (struct s_140e0bbe0_38 *)sub_144eae720((void *)v53 + 0x358b0);
                }
            L_b41:
                v57 = (void *)v53 + 0x35770;
                sub_140066dc0(v57);
                v58 = *(uint128_t *)v57;
                if (v55 == NULL) {
                    v59 = v58;
                } else {
                    v60 = (struct s_145337d80_0 *)v55->f0x0_64;
                    if (__builtin_expect(!!(v60 == NULL), 1)) {
                        v59 = v58;
                    } else {
                        v61 = v55->f0x10_32;
                        v62 = (uint64_t)v61 & 0x1ffff;
                        if (__builtin_expect(!!(v62 != 0x1ffff), 1)) {
                            v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
                            if (v63 == NULL) {
                                v59 = v58;
                            } else {
                                v64 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                                if (((v64 >> 17) & 0x3ff) != v61 >> 22) {
                                    v59 = v58;
                                } else {
                                    v65 = v63->f0x30_32;
                                    if ((v64 & v65) != v65) {
                                        v59 = v58;
                                    } else if (v63->f0x0_64 != 0) {
                                        sub_145337d80(v60, v61, local_138, 0);
                                        v59 = *(uint128_t *)local_138;
                                    } else {
                                        v59 = v58;
                                    }
                                }
                            }
                        } else {
                            sub_145337d80(v60, v61, local_138, 0);
                            v59 = *(uint128_t *)local_138;
                        }
                    }
                }
                if (v56 == NULL) {
                    v66 = v58;
                } else {
                    v67 = (struct s_145337d80_0 *)v56->f0x0_64;
                    if (v67 == NULL) {
                        v66 = v58;
                    } else {
                        v68 = v56->f0x10_32;
                        v69 = (uint64_t)v68 & 0x1ffff;
                        if (v69 != 0x1ffff) {
                            v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
                            if (v70 == NULL) {
                                v66 = v58;
                            } else {
                                v71 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                                if (((v71 >> 17) & 0x3ff) != v68 >> 22) {
                                    v66 = v58;
                                } else {
                                    v72 = v70->f0x30_32;
                                    if ((v71 & v72) != v72) {
                                        v66 = v58;
                                    } else if (v70->f0x0_64 != 0) {
                                        sub_145337d80(v67, v68, local_138, 0);
                                        v66 = v58;
                                        v58 = *(uint128_t *)local_138;
                                    } else {
                                        v66 = v58;
                                    }
                                }
                            }
                        } else {
                            sub_145337d80(v67, v68, local_138, 0);
                            v66 = v58;
                            v58 = *(uint128_t *)local_138;
                        }
                    }
                }
            } else {
                v73 = (void *)v53 + 0x35770;
                sub_140066dc0(v73);
                v59 = *(uint128_t *)v73;
                v58 = v59;
                v66 = v59;
            }
            v74 = v_fsub32x4(v59, v58);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v79 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77), v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v74), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78)), 0x3f000000);
            local_f8 = *(uint128_t *)((void *)v51 + 112);
            sub_144dc3790(&local_f8, local_138);
            v80 = (void *)a1->f0x7498_64;
            v81 = v_fsub32x4(v_shuffle32x4(v66, *(uint128_u *)local_138, 4, 5, 2, 7), v66);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = rsqrtps(v84);
            v86 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85);
            v87 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v84), v_fmul32x4(v86, v81), *(uint128_t *)((void *)v51 + 80));
            v88 = *(float_u *)(v80 + ((uint64_t)*(uint8_t *)(v80 + 0xb7c4) << 2) + 0xb7b8);
            v89 = *(uint64_u *)&g_146df5b88;
            v90 = (*(float_u *)(v80 + ((uint64_t)*(uint8_t *)(v80 + 0xb7d4) << 2) + 0xb7c8) - v88) * 3.051851e-5f;
            v91 = (uint64_t)(uint32_t)v89 * 0x5cdcfaa7 + (v89 >> 32);
            v92 = (uint64_t)(uint32_t)v91 * 0x5cdcfaa7 + (v91 >> 32);
            *(uint64_u *)&g_146df5b88 = v92;
            v93 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v91 & 0x7fff), v90, v88) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v84)) & as_u32(as_f32((uint32_t)v86) * as_f32((uint32_t)v84))));
            if (f32_to_i32_trunc((float)(int32_t)((uint32_t)v92 & 0x7fff) * 0.00030517578f) < 6) {
                v94 = v_fadd32x4(v79, v59);
            } else {
                v94 = v_fsub32x4(v58, v79);
            }
            v95 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v87, v94);
        } else {
            sub_14520bce0(local_138);
            v96 = v_shuffle32x4(0, *(uint128_u *)&local_138[16], 4, 5, 2, 7);
            v97 = (void *)a1->f0x7498_64;
            v98 = v97 + 0xbdd0;
            v99 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
            v102 = as_f32(rsqrtss(as_u32(v101)));
            v103 = (uint32_t)-(int32_t)(1.1754944e-38f <= v101) & as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101);
            v104 = sub_144f1a900(v98, *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xb9d4) << 2) + 0xb9c8), *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xba14) << 2) + 0xba08), 0.0f, 0x40e00000, v103);
            v105 = as_f32((uint32_t)sub_144f1a900(v98, *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xb9e4) << 2) + 0xb9d8), *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xba24) << 2) + 0xba18), 0.0f, 0x40e00000, v103));
            if (__builtin_expect(!!(a1->f0x10_16 == 3), 0)) {
                if (a1->f0xaf8b_8 != 0) {
                    v106 = 0.0f;
                } else {
                    v105 = 0.0f;
                    v106 = as_f32((uint32_t)v104);
                }
            } else {
                v106 = as_f32((uint32_t)v104);
            }
            v107 = sub_144f1a900(v98, *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xb9b4) << 2) + 0xb9a8), *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xb9f4) << 2) + 0xb9e8), 0.0f, 0x40e00000, v103);
            v108 = sub_144f1a900(v98, *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xb9c4) << 2) + 0xb9b8), *(uint32_u *)(v97 + ((uint64_t)*(uint8_t *)(v97 + 0xba04) << 2) + 0xb9f8), 0.0f, 0x40e00000, v103);
            v109 = *(uint64_u *)&g_146df5b88;
            v110 = (uint64_t)(uint32_t)v109 * 0x5cdcfaa7 + (v109 >> 32);
            v111 = f32_fma((float)(int32_t)((uint32_t)v110 & 0x7fff), (v105 - v106) * 3.051851e-5f, v106);
            v112 = (uint64_t)(uint32_t)v110 * 0x5cdcfaa7 + (v110 >> 32);
            *(uint64_u *)&g_146df5b88 = v112;
            v113 = (uint128_t)as_u32(v111 * 0.017453292f);
            v114 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v112 & 0x7fff), (as_f32((uint32_t)v108) - as_f32((uint32_t)v107)) * 3.051851e-5f, as_f32((uint32_t)v107)));
            v115 = (uint128_t)as_u32(v111 * 0.01111111f);
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = v_ftosi_rtz32x4(v_fadd32x4(v116, (v116 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v118 = v_sitof32x4(v117);
            v119 = v_fmuladd32x4(v118, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v118, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v113, v113, 0, 0, 0, 0)));
            v120 = v_fmul32x4(v119, v119);
            v121 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v122 = v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v119);
            v123 = v117 & u128(0x100000001, 0x100000001);
            v124 = v_select32x4(v_eq32x4(v123, 0), v122, v121);
            v125 = v_select32x4(v_sub32x4(0, v123), v122, v121);
            v126 = v_eq32x4(v117 & u128(0x200000002, 0x200000002), 0);
            v95 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 2, 4, 7), 0x3f800000))), v_select32x4(v126, v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v96, v_select32x4(v_eq32x4(v_sub32x4(v117, v_eq32x4(v126, v126)) & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v1);
        }
        *(uint128_t *)a4 = v95;
        return;
    }
    v127 = v_fsub32x4(v1, *(uint128_u *)a2);
    v128 = *(uint64_u *)&g_146df5b88;
    v129 = (uint64_t)(uint32_t)v128 * 0x5cdcfaa7 + (v128 >> 32);
    v130 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = (uint64_t)(uint32_t)v129 * 0x5cdcfaa7 + (v129 >> 32);
    *(uint64_u *)&g_146df5b88 = v132;
    v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v134 = rsqrtps(v133);
    local_148 = v133;
    v135 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134);
    v136 = v_fmul32x4(v135, v127);
    v137 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
    local_158 = v136;
    v138 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
    v139 = v_fmuladd32x4(v138, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v137, 0x3f800000));
    v140 = f32_fma(5.326485e-6f, (float)(int32_t)((uint32_t)v129 & 0x7fff), -0.08726646f);
    v141 = f32_fma(5.326485e-6f, (float)(int32_t)((uint32_t)v132 & 0x7fff), -0.08726646f);
    v142 = (uint128_t)as_u32(v141 * 0.63661975f);
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = v_ftosi_rtz32x4(v_fadd32x4(v143, (v143 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v145 = v_sitof32x4(v144);
    v146 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v145, v_fmuladd32x4(v145, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v141), (uint128_t)as_u32(v141), 0, 0, 0, 0)));
    v147 = v_fmul32x4(v146, v146);
    v148 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
    v149 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v150 = v144 & u128(0x100000001, 0x100000001);
    v151 = v_select32x4(v_eq32x4(v150, 0), v148, v149);
    v152 = v_select32x4(v_sub32x4(0, v150), v148, v149);
    v153 = v151 ^ u128(0x8000000080000000, 0x8000000080000000);
    v154 = v_eq32x4(v153, v153);
    v155 = (uint128_t)as_u32(v140 * 0.63661975f);
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v156 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v158 = v_sitof32x4(v157);
    v159 = v_fmuladd32x4(v158, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v158, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v140), (uint128_t)as_u32(v140), 0, 0, 0, 0)));
    v160 = v_fmul32x4(v159, v159);
    v161 = v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v162 = v_fmuladd32x4(v_fmul32x4(v160, v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v159);
    v163 = v157 & u128(0x100000001, 0x100000001);
    v164 = v_select32x4(v_eq32x4(v163, 0), v162, v161);
    v165 = v_select32x4(v_sub32x4(0, v163), v162, v161);
    v166 = local_148;
    v167 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166) & (uint32_t)v_fmul32x4(v135, v166);
    v49 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
    v50 = v_fmuladd32x4(v_fneg32x4(v139), v_select32x4(v_eq32x4(v157 & u128(0x200000002, 0x200000002), 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v137, v_shuffle32x4(v139, v139, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v139, v139, 1, 2, 4, 7), v138))), v_select32x4(v_eq32x4(v144 & u128(0x200000002, 0x200000002), 0), v151, v153), v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v144, v154) & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), local_158))), v_select32x4(v_eq32x4(v_sub32x4(v157, v154) & u128(0x200000002, 0x200000002), 0), v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000)))));
    *(uint128_t *)a4 = v_fmuladd32x4(v50, v49, *(uint128_u *)a2);
    return;
}
