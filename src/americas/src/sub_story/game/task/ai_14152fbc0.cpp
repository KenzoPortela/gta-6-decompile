#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_140511410.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/peds/peds_140a5a2f0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/stats/stats_140d8b650.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/animation/animation_1418d9e50.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/audio/audio_141d092a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142532f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec8a0.h"
#include "americas/src/sub_story/game/network/network_142bece70.h"
#include "americas/src/sub_story/game/task/ai_142becf40.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1440d7ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/animation/animation_14544e8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145769cc0.h"
#include "americas/src/sub_story/game/task/ai_145769d50.h"

void sub_14152fbc0(struct class_1462e68f0 *a1)
{
    sub_14152fbd0(a1); return;
}

void sub_14152fbd0(struct class_1462e68f0 *a1)
{
    uint64_t v1;
    struct s_142bece70_0 *v2;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14152fc70(a1) != 0) {
        sub_14152fe50(a1); return;
    }
    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_28)));
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = sub_145769cc0(local_40);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14152fe50(a1);
        v2 = (struct s_142bece70_0 *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), v1);
        if (v2 != NULL) {
            sub_142bece70(v2, a1); return;
        }
    }
    return;
}

int32_t sub_14152fc70(struct class_1462e68f0 *a1)
{
    struct s_141531360_0 *v1;
    struct s_14152ff10_0 *v2;
    uint32_t v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_28)));
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_141531360_0 *)sub_14152fdc0(local_40);
    if (v1 != NULL) {
        v2 = (struct s_14152ff10_0 *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), ((uint64_t)(v1)));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            sub_14152ff10(v2, ((struct s_1400016d0_33 *)(a1)), 1);
            return v3;
        }
        if (sub_141531360(v1, a1, 0, 0) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void *sub_14152fd10(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9;
    uint8_t v6, v10;
    void *v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = ((uint32_t)(v3 >> 33) ^ (uint32_t)v3) & v1;
    v5 = *(uint64_u *)(((char *)(a2)) + (v4 << 4));
    if (((v5 == a3) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        v7 = ((char *)(a2)) + 16;
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - (uint64_t)a2) >> 4) & v1;
            v8 = v4 << 4;
            v9 = *(uint64_u *)(((char *)(a2)) + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a3)) != 0);
        v6 = v10;
    }
    if (v6 != 0) {
        return *(ptr_u *)(((char *)(a2)) + (v4 << 4) + 8);
    }
    return NULL;
}

void *sub_14152fdc0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8;
    void *v6;
    uint8_t v9, v10;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149eddce0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149eddce8;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (((v5 == a1) | (v5 == 0)) == 0) {
        v6 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
            v7 = v4 << 4;
            v8 = *(uint64_u *)(v3 + v7);
            v9 = v8 != 0;
            if ((v9 & (v8 != a1)) == 0) {
                v10 = v9;
                break;
            }
        }
    } else {
        v10 = v5 != 0;
    }
    if (v10 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}

uint64_t sub_14152fe50(struct class_1462e68f0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_14152fe50_32 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint64_t local_50;
    uint8_t local_48[17];
    uint128_t local_28;

    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(local_48)));
    local_28 = *(uint128_t *)local_48;
    v1 = (void *)sub_145335670(&local_28, &local_50);
    if (local_50 != 0) {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        sub_141516a70(((struct s_141516a70_0 *)(&g_149eddd48)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
        v1 = *(ptr_u *)local_48;
        v6 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint32_u *)(((char *)(v1)) + (v6 << 4) + 8) = 0x1ffff;
        }
        *(uint32_u *)(((char *)(v1)) + (v6 << 4) + 8) = v5;
    }
    return (uint64_t)v1;
}

void sub_14152ff10(struct s_14152ff10_0 *a1, struct s_1415315b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4;
    struct s_14152ff10_32 *v2;
    void *v5;
    uint64_t v6;
    uint128_t local_28;

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0), 0)) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_1450ed730(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
                        return;
                    }
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_1415300c0(a1, &local_28, a3);
    sub_1415315b0(a1, a2, 0);
    ((void (*)(FD_ANYARGS))sub_1415302e0)(a1, 100.0f,   &v6);
    if ((uint8_t)v6 == 0) {
        return;
    }
    sub_14152ffe0(a1); return;
}

void sub_14152ffe0(struct s_14152ffe0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14152ffe0_32 *v2;
    uint8_t local_98[32];
    uint32_t local_78;
    uint8_t local_68[72];

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        if (v2->f0x0_64 != 0) {
            a1->f0xcc_64 = 0;
            sub_1415320b0(*(uint64_u *)(a1->f0x40_64 + 104), a1->f0xa0_32, local_68);
            local_78 = v1;
            *(ptr_u *)&local_68[64] = a1;
            *(ptr_u *)local_98 = &local_78;
            *(ptr_u *)&local_98[8] = (void *)sub_142bef650;
            *(ptr_u *)&local_98[16] = (void *)sub_142bef8e0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    return;
}

void sub_1415300c0(struct s_1415300c0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1415300c0_32 *v1;
    uint16_t v2;
    float v3, v8, v15, v18, v25, v27, v28;
    int64_t v4;
    uint128_t v5, v9, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24;
    uint64_t v6, v10;
    void *v7;
    uint32_t v26, v29, v30;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_t *)a2;
    sub_144dc3790(&local_68, &local_78);
    v1 = (struct s_1415300c0_32 *)a1->f0x40_64;
    v2 = v1->f0x70_16;
    if (!(v2 < 2)) {
        v5 = local_78;
        v6 = (uint32_t)((uint64_t)v2 - 1);
        v7 = (void *)(v1->f0x68_64 + 128);
        v8 = 3.4028235e38f;
        v9 = 0;
        v4 = 0;
        v10 = 0;
        do {
            v11 = *(uint128_t *)(((char *)(v7)) - 128);
            v12 = v_fsub32x4(*(uint128_t *)v7, v11);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (v15 > 0.0f) {
                v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v11), v12), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) / v15;
                v19 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_fmuladd32x4(v20, v12, v_fsub32x4(v11, v5));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v9 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < v8), 0, 32), v20, v9);
                v4 = v8 > as_f32((uint32_t)v24) ? (uint32_t)v10 : (uint32_t)v4;
                v8 = f32_min_x86(as_f32((uint32_t)v24), v8);
            }
            v10 = v10 + 1;
            v7 = ((char *)(v7)) + 128;
        } while (v6 != v10);
        if (!(as_f32((uint32_t)v9) > 0.99f) || (uint32_t)(v4 + 2) >= v2) {
            v25 = as_f32((uint32_t)v9) + (float)(int64_t)(uint64_t)(uint32_t)v4;
            a1->f0xb8_f32 = v25;
            if (a3 != 0) {
                v3 = v25;
                goto L_b8;
            }
            if (!(0.5f > as_f32((uint32_t)v9))) {
                v26 = v4 + 1;
                a1->f0xa0_32 = v26;
                a1->f0xac_32 = v4;
                v4 = v26;
                a1->f0xb0_32 = v4;
                return;
            }
        } else {
            v4 = (uint32_t)v4 + 1;
            v27 = (float)v4;
            a1->f0xb8_f32 = v27;
            if (a3 != 0) {
                v3 = v27;
                goto L_b8;
            }
        }
    } else {
        a1->f0xb8_32 = 0;
        if (a3 != 0) {
            v3 = 0.0f;
            goto L_b8;
        }
        v4 = 0;
    }
    a1->f0xa0_32 = v4;
    a1->f0xac_32 = v4 + 1;
    a1->f0xb0_32 = v4;
    return;
L_b8:
    v28 = (float)(int64_t)(uint64_t)a1->f0xa0_32;
    if (__builtin_expect(!!(v28 > v3), 0)) {
        v29 = f32_to_i64_trunc(f32_round_floor(v3));
        a1->f0xac_32 = v29;
        v4 = v29 + 1;
        a1->f0xb0_32 = v4;
        return;
    }
    if (!(v3 > v28)) {
        return;
    }
    v30 = f32_to_i64_trunc(f32_round_ceil(v3));
    a1->f0xac_32 = v30;
    v4 = v30 - 1;
    a1->f0xb0_32 = v4;
    return;
}

void sub_1415302e0(struct s_1415302e0_0 *a1, float a2)
{
    float v1, v5, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v27, v33, v34, v35, v37, v38, v39,
        v41;
    struct s_1415302e0_32 *v2;
    uint128_t v3, v4, v8, v9, v10, v19, v22, v30, v31, v32;
    int32_t v6, v7, v23, v25, v26, v36, v40, v42, v43;
    uint64_t v24, v28, v29;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = a1->f0xc0_f32;
    v2 = (struct s_1415302e0_32 *)a1->f0x48_64;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)a1->f0xc4_32);
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v4 = (uint128_t)as_u32(f32_min_x86(v2->f0x38_f32, v1));
    } else {
        v4 = v2->f0x38_32;
    }
    v5 = a1->f0xc8_f32;
    v6 = a1->f0xb0_32;
    v7 = a1->f0xac_32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > as_f32((uint32_t)v4))), 1)) {
        a1->f0xcc_32 = v4;
    } else {
        sub_1415320b0(*(uint64_u *)(a1->f0x40_64 + 104), a1->f0xa0_32, local_f8);
        sub_141530670(a1, local_138);
        v8 = v_fsub32x4(*(uint128_t *)&local_f8[48], *(uint128_u *)&local_138[48]);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
        v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11));
        a1->f0xd4_f32 = v14;
        v15 = v2->f0x3c_f32;
        if (!(v14 > v15 + f32_fma(-as_f32((uint32_t)v3), as_f32((uint32_t)v3), v13) * -0.5f / v5 || (v16 = a1->f0xd0_f32, v14 > f32_fma(-v16, v16, v13) * -0.5f / v5 + v15))) {
            a1->f0xcc_32 = v4;
        } else {
            a1->f0xcc_32 = v3;
            v4 = v3;
        }
    }
    v17 = a1->f0xd0_f32;
    v18 = as_f32((uint32_t)v4) - v17;
    v19 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v4, (uint32_t)-(int32_t)(v18 == 0.0f), 0, 32) & 0x3f800000);
    v20 = f32_fma(f32_min_x86(v5 * a2, as_f32(as_u32(v18) & 0x7fffffff)), as_f32((uint32_t)v19), v17);
    v21 = v20 * a2;
    v22 = insert128(v19, as_u32(v21), 0, 32);
    a1->f0xd0_f32 = v20;
    if (!f32_lessgreater(v21, 0.0f)) {
        return;
    }
    if (__builtin_expect(!!(v6 <= v7), 0)) {
        v22 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v23 = a1->f0xa0_32;
    v24 = *(uint64_u *)(a1->f0x40_64 + 104);
    v25 = v7;
    v26 = v6;
    v27 = a1->f0xb8_f32;
    for (;;) {
        v28 = ((uint64_t)(sub_145520210(((void *)(v24)), v25)));
        v29 = ((uint64_t)(sub_145520210(((void *)(v24)), v26)));
        v30 = v_fsub32x4(*(uint128_t *)v29, *(uint128_u *)v28);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v34 = as_f32(rsqrtss(as_u32(v33)));
        v35 = (float)(int64_t)(uint64_t)v26;
        v36 = as_u32(v35);
        v37 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33));
        v38 = as_f32((uint32_t)v22) / v37;
        v39 = v35 - v27;
        if (!(as_f32(as_u32(v38) & 0x7fffffff) > as_f32(as_u32(v39) & 0x7fffffff))) break;
        a1->f0xb8_f32 = v35;
        if (__builtin_expect(!!(v26 == v23), 1)) {
            return;
        }
        v40 = ((uint32_t)(v7 < v6) - 1) | 1;
        v41 = (v38 - v39) * v37;
        v42 = v25 + v40;
        v43 = v26 + v40;
        a1->f0xac_32 = v42;
        a1->f0xb0_32 = v43;
        if (!f32_lessgreater(v41, 0.0f)) {
            return;
        }
        v25 = v42;
        v26 = v43;
        v22 = insert128(v22, as_u32(v41), 0, 32);
        v27 = as_f32(v36);
    }
    a1->f0xb8_f32 = v27 + v38;
    return;
}

void sub_141530670(struct s_141530670_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    float v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = a1->f0xb0_32;
    v2 = a1->f0xac_32;
    v3 = *(uint64_u *)(a1->f0x40_64 + 104);
    v4 = (float)(int64_t)(uint64_t)v2;
    *(uint128_t *)local_168 = (uint128_t)as_u32(f32_min_x86(f32_max_x86((a1->f0xb8_f32 - v4) / ((float)(int64_t)(uint64_t)v1 - v4), 0.0f), 1.0f));
    v5 = ((uint64_t)(sub_145520210(((void *)(v3)), v2)));
    v6 = ((uint64_t)(sub_145520210(((void *)(v3)), v1)));
    v7 = *(uint128_t *)(v6 + 16);
    v8 = v_fmul32x4(v7, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v13, v14);
    v17 = v_select32x4(v_sub32x4(0, v15), v13, v14);
    v18 = v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0);
    v19 = v_select32x4(v18, v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_eq32x4(v18, v18);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v9, v20) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = (uint32_t)v21;
    v23 = (uint32_t)v19;
    v24 = v_shuffle32x4(v19, v21, 2, 2, 6, 6);
    v25 = v_shuffle32x4(v21, v19, 2, 2, 6, 6);
    v26 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v21, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v21, v19, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v27 = v_fadd32x4(v26, v26);
    v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_fmuladd32x4(v30, v27, v_fmul32x4(v28, v31));
    v33 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v28), v33, v_fmul32x4(v27, v29));
    v35 = v_fmuladd32x4(v_fneg32x4(v33), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v36 = *(uint128_t *)v6;
    *(uint128_t *)local_108 = v_shuffle32x4(v34, v_shuffle32x4(v35, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v32, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v35, v_shuffle32x4(v32, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_108[48] = v36;
    v37 = *(uint128_t *)(v5 + 16);
    v38 = v_fmul32x4(v37, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v37, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    v48 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v39, v20) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = (uint32_t)v48;
    v51 = (uint32_t)v49;
    v52 = v_shuffle32x4(v48, v49, 2, 2, 6, 6);
    v53 = v_shuffle32x4(v49, v48, 2, 2, 6, 6);
    v54 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v49, 1, 1, 5, 5), v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v_shuffle32x4(v52, v52, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v48, 1, 1, 5, 5)), v_shuffle32x4(v53, v53, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v55 = v_fadd32x4(v54, v54);
    v56 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
    v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v58 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
    v59 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v60 = v_fmuladd32x4(v58, v55, v_fmul32x4(v59, v56));
    v61 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
    v62 = v_fmuladd32x4(v_fneg32x4(v56), v61, v_fmul32x4(v57, v55));
    v63 = v_fmuladd32x4(v_fneg32x4(v61), v58, v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v64 = *(uint128_t *)v5;
    *(uint128_t *)local_148 = v_shuffle32x4(v62, v_shuffle32x4(v63, v60, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v60, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_148[32] = v_shuffle32x4(v63, v_shuffle32x4(v60, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    v65 = *(uint32_u *)local_168;
    *(uint128_t *)&local_148[48] = v64;
    local_158 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    sub_141530b60(&local_158, ((struct s_140118050_0 *)(local_148)), ((struct s_140118050_0 *)(local_108)), a2);
    return;
}

void sub_141530b60(void *a1, struct s_141530bf0_1 *a2, struct s_141530bf0_2 *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    v256_t v2, v3, v9, v10;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    if ((v_fcmp_une32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(v256_u *)a3;
        v3 = *(v256_u *)(((char *)((void *)a3)) + 32);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    } else {
        if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 48), v8), v1, v8);
            local_18 = *(uint128_t *)a1;
            sub_141530bf0(&local_18, a2, a3, a4);
            return;
        }
        v9 = *(v256_u *)a2;
        v10 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v4 = trunc128_256(v10);
        v5 = extract128_256(v10, 128);
        v6 = trunc128_256(v9);
        v7 = extract128_256(v9, 128);
    }
    *(v256_u *)(((char *)(a4)) + 32) = concat256_128(v5, v4);
    *(v256_u *)a4 = concat256_128(v7, v6);
    return;
}

void sub_141530bf0(void *a1, struct s_141530bf0_1 *a2, struct s_141530bf0_2 *a3, void *a4)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74;
    void *v2, *v4, *v26, *v28, *v68, *v69;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a2)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = a2->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v5, v_shuffle32x4(v1, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = a2->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a2->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = ((char *)((void *)a3)) + 16;
    v27 = *(uint128_t *)v26;
    v28 = ((char *)((void *)a3)) + 32;
    v29 = *(uint128_t *)v28;
    v30 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v31 = *(uint128_t *)a3;
    v32 = v_shuffle32x4(v29, v_shuffle32x4(v31, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = (uint32_t)v_fcmp_olt32x4(0, v34);
    v37 = rsqrtps(v35);
    v38 = v_shuffle32x4(v_shuffle32x4(v27, v29, 4, 5, 2, 3), v31, 2, 0, 5, 4);
    v39 = v_shuffle32x4(v_shuffle32x4(v31, v27, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v41 = v_fadd32x4(v38, v40);
    v42 = v_fsub32x4(v38, v40);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = a3->f0x28_32;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
    v48 = (uint32_t)v43;
    v49 = a3->f0x0_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = a3->f0x14_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    local_c8 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    v53 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v45) & v_fcmp_olt32x4(v50, v45), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
    local_a8 = v53;
    local_b8 = v53;
    local_d8 = *(uint128_t *)a1;
    sub_141530fd0(local_98, &local_d8, &local_c8, &local_b8, ((uint64_t)(&local_a8)));
    v54 = *(uint128_t *)local_98;
    v55 = *(uint32_u *)&local_98[12];
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_fadd32x4(v54, v54);
    v58 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v59 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
    v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
    v62 = v_fmuladd32x4(v59, v57, v_fmul32x4(v60, v56));
    v63 = v_fmuladd32x4(v_fneg32x4(v56), v61, v_fmul32x4(v58, v57));
    v64 = v_fmuladd32x4(v_fneg32x4(v61), v59, v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v65 = v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
    v66 = v_shuffle32x4(v63, v_shuffle32x4(v64, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    v67 = v_shuffle32x4(v62, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a4 = v66;
    v68 = ((char *)(a4)) + 16;
    *(uint128_t *)v68 = v67;
    v69 = ((char *)(a4)) + 32;
    *(uint128_t *)v69 = v65;
    v70 = *(uint128_t *)a1;
    v71 = v_fcmp_oeq32x4(v70, 0);
    v72 = v_fcmp_oeq32x4(v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v_select32x4(v71, *(uint128_u *)v4, v_select32x4(v72, *(uint128_u *)v28, v65));
    v74 = v_select32x4(v71, *(uint128_u *)v2, v_select32x4(v72, *(uint128_u *)v26, v67));
    *(uint128_t *)a4 = v_select32x4(v71, *(uint128_u *)a2, v_select32x4(v72, *(uint128_u *)a3, v66));
    *(uint128_t *)v68 = v74;
    *(uint128_t *)v69 = v73;
    return;
}

void sub_141530fd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    local_b8 = v1;
    local_a8 = v2;
    if (__builtin_expect(!!((uint8_t)sub_145180a40(&local_a8, &local_b8) == 0), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a5;
    } else {
        v4 = v_fmul32x4(v1, v2);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
        v7 = v_fmul32x4(v6, v2);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v9), v9, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v14);
        v16 = rcpps(v15);
        v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v9), v_select32x4(v_fcmp_olt32x4(v17, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v17), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), v3, 0, 4, 1, 5));
        v24 = v_fround_rne32x4(v_fmul32x4(v23, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v25 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rcpps(v14);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v6, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v2));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v17, v14), v2, v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
    }
    return;
}

uint64_t sub_141531360(struct s_141531360_0 *a1, struct class_1462e68f0 *a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1;
    void *v2, *v16, *v17, *v25, *v26;
    uint64_t v3, v4, v9, v10, v11, v12, v15, v18, v19, v23, v24, v27, v29, v32;
    uint32_t v5, v6, v14, v20, v21, v22, v28, v30, v31;
    struct s_1415326b0_2 *v7;
    struct s_141531360_32 *v8;
    bool v13;

    if ((a1->f0x65_8 & 4) != 0) {
        return 0;
    }
    v1 = a1->f0x70_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = (uint32_t)v1 << 7;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v5 + ((*(uint8_t *)(((char *)(v2)) + v4 + 52) & 2) == 0);
        v4 = v4 + 128;
        v5 = v6;
    } while (v3 != v4);
    if (v6 < 2) {
        return 0;
    }
    v7 = (struct s_1415326b0_2 *)sub_1418d9e50(a1->f0x18_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147efff10));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0xfffffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0xffffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 != v12) {
            v9 = v13 ? v9 : v12;
        } else {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_14633e6b0 *)((struct class_14633e6b0 *)v17))->ctor(a1, v7, ((struct s_1400016d0_33 *)(a2)), a3, a4);
            v18 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = (uint32_t)(v19 >> 33) ^ (uint32_t)v19;
            for (;;) {
                v21 = *(uint32_u *)&g_149eddd18;
                if (v21 == 0) goto continue_b25;
                v22 = v21 - 1;
                v23 = *(uint64_u *)&g_149eddd20;
                v24 = v22 & v20;
                v25 = (void *)(v23 + (v24 << 4));
                v26 = *(ptr_u *)v25;
                if (v26 != a1) {
                    while (v26 != NULL) {
                        v24 = (uint32_t)(((uint64_t)v25 - v23 + 16) >> 4) & v22;
                        v25 = (void *)(v23 + (v24 << 4));
                        v26 = *(ptr_u *)v25;
                        if (v26 == a1) goto L_b28;
                    }
                    if (*(uint32_u *)&g_149eddd1c == v21 * 75 / 100) goto continue_b25;
                    *(ptr_u *)v25 = a1;
                    *(uint32_u *)&g_149eddd1c = *(uint32_u *)&g_149eddd1c + 1;
                    v27 = *(uint64_u *)&g_149eddd20;
                    v28 = *(uint32_u *)&g_149eddd18;
                    v29 = (uint64_t)v25 - v27;
                    v30 = v29 >> 4;
                    if (__builtin_expect(!!(v28 != (uint32_t)(v29 >> 4)), 0)) {
                        do {
                            if (*(uint64_u *)(v27 + ((uint64_t)v30 << 4)) != 0) {
                                *(ptr_u *)(v27 + ((uint64_t)v30 << 4) + 8) = v17;
                                return (uint64_t)v17;
                            }
                            v31 = v30 + 1;
                            v30 = v31;
                        } while (v28 != v30);
                        v30 = v28;
                    }
                    *(ptr_u *)(v27 + ((uint64_t)v30 << 4) + 8) = v17;
                    return (uint64_t)v17;
                }
                for (;;) {
                L_b28:
                    if (__builtin_expect(!!(v21 == (uint32_t)v24), 1)) {
                        v32 = v21;
                        break;
                    }
                    v32 = (uint32_t)v24;
                    if (*(uint64_u *)(v23 + (v32 << 4)) != 0) break;
                    v24 = (uint32_t)v24 + 1;
                }
                return *(uint64_u *)(v23 + ((uint64_t)(uint32_t)v32 << 4) + 8);
            continue_b25:
                sub_145769d50(v21 << 1);
            }
        }
    }
    __trap("bp");
}

void sub_1415315b0(struct s_1415315b0_0 *a1, struct s_1415315b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v9, v11, v12, v13, v14, v19, v21, v57, v58, v64, v71, v75;
    struct s_1415315b0_33 *v2;
    struct s_1415315b0_32 *v3;
    struct s_141307e40_0 *v7;
    struct s_1415315b0_34 *v8;
    uint64_t v10, v51, v56, v60, v67;
    void *v15, *v16, *v17, *v18, *v61, *v68, *v73;
    struct s_1415315b0_35 *v20;
    struct s_1415315b0_36 *v22, *v53;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52;
    uint8_t v54, v55;
    struct s_1415315b0_43 *v59;
    struct s_140ac0a80_0 *v62;
    struct s_1415315b0_38 *v63;
    struct s_141a09da0_0 *v65;
    struct s_1415315b0_39 *v66;
    struct s_1415315b0_40 *v69;
    struct s_1415315b0_37 *v70;
    struct s_1415315b0_41 *v72;
    struct s_141532020_1 *v74;
    struct s_141531e50_0 *v76;
    struct s_145501700_0 *v77;
    struct s_1415315b0_42 *v78;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[96];

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v2 = (struct s_1415315b0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        } else {
            v2 = NULL;
        }
    }
    if (__builtin_expect(!!((void *)v2 == a2), 0)) {
        if (a2 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450ed730(a2->f0x9c_32) != 0), 0)) {
            return;
        }
        a3 = (uint32_t)a3;
    } else {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v6 = *(uint32_u *)(a1->f0x48_64 + 164);
            if (v6 != 0) {
                local_1f8 = 0;
                sub_1400ff690(((struct s_1400ff690_0 *)(local_1a8)), v2, v6, &local_1f8);
                sub_1436d4a50(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x74c3e53, ((struct s_1401013c0_1 *)(local_1a8)));
            }
            if (a1->f0x94_8 == 1) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf79_off1();
            }
            if (sub_1453df200(v2->f0x30_8) != 0) {
                v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_147c23500));
                if (v7 != NULL) {
                    sub_141307e40(v7, v2);
                }
            }
            sub_140150cf0(v2->f0x9c_32);
            a3 = (uint32_t)a3;
        }
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            a1->f0x90_32 = 0x1ffff;
            a1->f0x94_8 = a3;
            return;
        }
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (uint64_t)v9 << 2;
    v11 = *(uint32_u *)(v8->f0x28_64 + v10) & 0xfffe0000;
    v12 = v11 + v9;
    a1->f0x90_32 = v12;
    a1->f0x94_8 = a3;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(uint32_u *)(v8->f0x28_64 + v10);
    if ((v13 & 0x7fe0000) != v11) {
        return;
    }
    v14 = v8->f0x30_32;
    if ((v13 & v14) != v14) {
        return;
    }
    v15 = (void *)v8->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = ((char *)(v15)) + v9 * v8->f0x8_32;
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        *(uint8_t *)(((char *)(v16)) + 144) = 255;
        v17 = ((char *)(v16)) + 148;
        *(uint8_t *)v17 = (*(uint8_t *)v17 & 0x3f) | 0x80;
    }
    sub_1406e2d90(((struct s_1400016d0_33 *)(v16)), 0);
    v18 = ((char *)(v16)) + 156;
    v19 = *(uint32_u *)v18;
    v20 = (struct s_1415315b0_35 *)sub_144dd11e0(v19);
    if (v20 == NULL) {
        v21 = v19;
    } else {
        v20->f0x304_32 = v20->f0x304_32 | 0x40100c;
        v21 = *(uint32_u *)v18;
    }
    v22 = (struct s_1415315b0_36 *)sub_144faf160(v21);
    if (v22 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v16)), *(uint16_u *)(((char *)(v16)) + 192), 37, 1, 1, 1, 0, 5);
        v22 = (struct s_1415315b0_36 *)sub_144faf160(*(uint32_u *)v18);
        if (v22 == NULL) goto L_b17;
    }
    sub_1415320b0(*(uint64_u *)(a1->f0x40_64 + 104), a1->f0xa0_32, local_1e8);
    v23 = *(uint128_t *)local_1e8;
    v24 = *(uint128_t *)&local_1e8[16];
    v25 = *(uint128_t *)&local_1e8[32];
    v26 = *(uint32_u *)&local_1e8[40];
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint128_t *)&local_1e8[48];
    v29 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v30 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
    v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
    v37 = v_fadd32x4(v36, v31);
    v38 = v_fsub32x4(v36, v31);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
    v41 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
    v42 = (uint32_t)v39;
    v43 = v_fmuladd32x4(v23, v23, v_fmuladd32x4(v24, v24, v_fmul32x4(v25, v25)));
    v44 = *(uint32_u *)local_1e8;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = *(uint32_u *)&local_1e8[20];
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (uint32_t)v_fcmp_olt32x4(0, v33);
    *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v27) & v_fcmp_olt32x4(v47, v27), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v41, v41, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v50 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v28));
    v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v52 = rsqrtps(v43);
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v43);
    ((int32_t (*)(FD_ANYARGS))sub_1402897c0)(v22, 0.0f, local_1a8, 1, 1, 0, 0,   &v53);
    v22->f0xbb_8 = 1;
    v22->f0xbe_8 = 0;
    v22->f0xc2_8 = 1;
    v22->f0xd2_8 = v22->f0xd2_8 | 8;
    v22 = v53;
L_b17:
    sub_145218c30(((struct s_1400016d0_33 *)(v16)));
    v54 = a1->f0x94_8;
    v55 = v54;
    if (__builtin_expect(!!(v54 == 1), 0)) {
        v56 = a1->f0x40_64 + 124;
        v57 = *(uint32_u *)(*(uint32_u *)v56 != 0 ? v56 : a1->f0x48_64 + 168);
        if (v57 != 0xbbd57bed && v57 != 0) {
            v58 = *(uint32_u *)v18;
            if (__builtin_expect(!!((uint8_t)sub_144f9f020(v58) == 0), 0)) {
                v59 = (struct s_1415315b0_43 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v16)), 51, 0, 1, 5);
                if (v59 != NULL) {
                    v60 = v59->f0x70_64;
                    v61 = (void *)(((uint64_t)v59 + 31) & 0xfffffffffffffff0);
                    if (v60 != 0) {
                        ((fn_t)v60)(v61);
                    }
                    if (v61 != NULL) {
                        *(uint32_u *)v61 = v57;
                        *(ptr_u *)(((char *)(v61)) + 8) = v16;
                    }
                    v59->f0x60_64 = (uint64_t)sub_142bed2b0;
                    v59->f0x70_64 = (uint64_t)sub_140004380;
                    v59->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v59 = (struct s_1415315b0_43 *)sub_142bed2b0;
                }
            } else {
                v62 = (struct s_140ac0a80_0 *)sub_1454bc500(v58);
                sub_140ac0a80(v62, v57);
                ((void (*)(FD_ANYARGS))sub_140ac0b10)(v62, 0, 0, 0,   &v59);
            }
            a1->f0xf2_8 = 1;
            v55 = a1->f0x94_8;
        }
    }
    if ((v55 & 1) == 0) {
        v63 = (struct s_1415315b0_38 *)sub_144e258f0(a2);
        if (__builtin_expect(!!(v63 != NULL && v63->f0x10_32 != 0), 0)) {
            sub_1415325d0(((struct class_146208640 *)(v63)), 0xffffffff00000000);
            v63->f0x1bb_8 = v63->f0x1bb_8 & 0xdf;
        }
    }
    v64 = *(uint32_u *)v18;
    if (__builtin_expect(!!((uint8_t)sub_1451a3890(v64) != 0), 0)) {
        v65 = (struct s_141a09da0_0 *)sub_1450da490(v64);
        ((struct class_146529478 *)((struct class_146529478 *)local_1a8))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v65)) + 3496)));
        *(uint32_u *)&local_1a8[92] = 0x461c4000;
        sub_141a09da0(v65, ((struct s_140d0f180_1 *)(local_1a8)));
    } else {
        v66 = (struct s_1415315b0_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v16)), 33, 0, 1, 5);
        if (v66 != NULL) {
            v67 = v66->f0x70_64;
            v68 = (void *)(((uint64_t)v66 + 31) & 0xfffffffffffffff0);
            if (v67 != 0) {
                ((fn_t)v67)(v68);
            }
            if (v68 != NULL) {
                *(ptr_u *)(((char *)(v68)) + 8) = v16;
            }
            v66->f0x60_64 = (uint64_t)sub_142bed300;
            v66->f0x70_64 = (uint64_t)sub_140004380;
            v66->f0x68_64 = (uint64_t)sub_1408d04c0;
        }
    }
    v69 = (struct s_1415315b0_40 *)a1->f0x48_64;
    if (v69 != NULL) {
        sub_141532300(a1, ((struct s_1400016d0_33 *)(v16)), ((struct s_140005a50_0 *)(((char *)((void *)v69)) + 72)), ((char *)((void *)a1)) + 264, 0xffffffff, a1->f0xf4_8);
    }
    sub_141531f10(((struct s_140004850_16 *)(a1->f0x40_64)), a1->f0x90_32, ((struct s_1400016d0_33 *)(v16)));
    v70 = (struct s_1415315b0_37 *)a1->f0x40_64;
    if (v70->f0x70_16 != 0) {
        v71 = 0;
        do {
            v72 = (struct s_1415315b0_41 *)sub_145520210(((void *)(v70->f0x68_64)), v71);
            v73 = (void *)v72->f0x70_64;
            if (v73 == NULL) goto continue_b32;
            v74 = (struct s_141532020_1 *)sub_140d39360(v72->f0x40_64);
            if (__builtin_expect(!!(v74 != NULL), 0)) {
                sub_141532300(a1, v74, ((struct s_140005a50_0 *)(((char *)(v73)) + 16)), ((char *)((void *)a1)) + 264, v71, 1);
                sub_141531f10(((struct s_140004850_16 *)(a1->f0x40_64)), a1->f0x90_32, v74);
                v70 = (struct s_1415315b0_37 *)a1->f0x40_64;
            }
        continue_b32:
            v75 = v71 + 1;
            v71 = v75;
        } while (v71 < v70->f0x70_16);
    }
    v76 = (struct s_141531e50_0 *)sub_141531ea0(((struct s_140001440_32 *)(v16)));
    if (v76 != NULL) {
        sub_141531e50(v76, a1);
        if (sub_1453df200(*(uint8_t *)(((char *)(v16)) + 48)) != 0) {
            v77 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_147c23500));
            if (v77 != NULL) {
                sub_145501700(v77, ((struct s_1400016d0_33 *)(v16)), 0.0, 1);
            }
        }
    }
    v78 = (struct s_1415315b0_42 *)sub_144e29d40(*(uint32_u *)v18);
    if (v78 == NULL) {
        return;
    }
    v78->f0x6b_8 = v78->f0x6b_8 & 0xfb;
    return;
}

void sub_141531e50(struct s_141531e50_0 *a1, struct s_141531e50_1 *a2)
{
    struct s_141531e50_32 *v1;
    uint32_t v2, v3;

    a1->f0x10_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_141531e50_32 *)a2->f0x48_64;
        if (v1 != NULL) {
            if (v1->f0x14_32 == 0) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(v1->f0x18_64 + 48);
            }
            a1->f0x48_32 = v2;
            if (v1->f0x14_32 < 2) {
                v3 = 0;
                a1->f0x4c_32 = v3;
                return;
            }
            v3 = *(uint32_u *)(v1->f0x18_64 + 144);
            a1->f0x4c_32 = v3;
            return;
        }
    }
    a1->f0x48_32 = 0;
    v3 = 0;
    a1->f0x4c_32 = v3;
    return;
}

void *sub_141531ea0(struct s_141531ea0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_141531ea0_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_140fe83b0_32 *)(*(ptr_u *)&g_14abbe040));
        v4 = (void *)v3->f0x70_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x78_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 56);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

void sub_141531f10(struct s_141532020_0 *a1, uint32_t a2, struct s_141532020_1 *a3)
{
    struct s_141531f10_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v15;
    void *v4, *v5, *v6, *v11, *v16;
    struct s_141531f10_33 *v8;
    uint64_t v12, v13, v14, v17, v18, v19;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 188;
    if (__builtin_expect(!!(*(uint32_u *)v6 == -1), 0)) {
        v7 = (uint32_t)sub_142bed360(a3);
        if (v7 != -1) {
            *(uint32_u *)v6 = v7;
        }
    }
    v8 = (struct s_141531f10_33 *)sub_145162130(*(uint32_u *)(((char *)(v5)) + 156));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = (uint32_t)sub_141532020(a1, a3);
    if (v9 == -1) {
        return;
    }
    v10 = v8->f0x2c_32;
    if (v10 != 0) {
        v11 = (void *)v8->f0x30_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)(v11)) + v13) + 188;
            if (*(uint32_u *)v14 == -1) {
                *(uint32_u *)v14 = v9;
            }
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    v15 = v8->f0x3c_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)v8->f0x40_64;
    v17 = (uint64_t)v15 << 3;
    v18 = 0;
    do {
        v19 = *(uint64_u *)(((char *)(v16)) + v18) + 188;
        if (*(uint32_u *)v19 == -1) {
            *(uint32_u *)v19 = v9;
        }
        v18 = v18 + 8;
    } while (v17 != v18);
    return;
}

int32_t sub_141532020(struct s_141532020_0 *a1, struct s_141532020_1 *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v4, v8;
    struct s_141532020_32 *v3;
    void *v5;

    if (a1 != NULL) {
        if (__builtin_expect(!!(a1->f0x5c_32 != 0), 0)) {
            v1 = sub_1401df0b0(((char *)((void *)a1)) + 92);
            if (__builtin_expect(!!((uint32_t)v1 != -1), 0)) {
                return v1;
            }
        }
    }
    v2 = a2->f0xbc_32;
    if (((v2 == -1) | (a2->f0x30_8 != 9)) != 1) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141532020_32 *)sub_145162130(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0xffffffff;
    }
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = (void *)v3->f0x30_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + v7) + 188);
        if (v8 != -1) {
            return (uint64_t)v8;
        }
        v7 = v7 + 8;
        if (v6 == v7) break;
    }
    return 0xffffffff;
}

void *sub_1415320b0(uint64_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (void *)sub_145520210(((void *)(a1)), a2);
    v2 = *(uint128_t *)(((char *)(v1)) + 16);
    v3 = *(uint128_t *)v1;
    v4 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v6 & u128(0x100000001, 0x100000001);
    v9 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v_select32x4(v_eq32x4(v8, 0), v12, v11);
    v14 = v_select32x4(v_sub32x4(0, v8), v12, v11);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = (uint32_t)v15;
    v18 = (uint32_t)v16;
    v19 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
    v21 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v22 = v_fadd32x4(v21, v21);
    v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v25, v22, v_fmul32x4(v26, v23));
    v29 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v24, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a3)) + 48) = v3;
    return v1;
}

void sub_141532300(struct s_141532300_0 *a1, struct s_141532300_1 *a2, struct s_141532300_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    int32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = a5;
    if (__builtin_expect(!!(a6 != 0), 0)) {
        v2 = 1;
        if (__builtin_expect(!!(*(uint8_t *)a4 == 0), 0)) {
            if (v1 < 0 && *(uint8_t *)(((char *)(a4)) + 2) == 1) {
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)a1->f0xa0_32 > a1->f0xb8_f32);
            } else {
                v3 = 0;
            }
        } else {
            v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        sub_141532430(a2->f0x9c_32, a3->f0x0_32, v3);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a4)) + 1) == 0), 0)) {
            if (v1 < 0 && *(uint8_t *)(((char *)(a4)) + 2) == 1) {
                v2 = a1->f0xb8_f32 > (float)(int64_t)(uint64_t)a1->f0xa0_32;
            } else {
                v2 = 0;
            }
        }
        sub_141532430(a2->f0x9c_32, a3->f0x4_32, v2);
        if (*(uint8_t *)(((char *)(a4)) + 2) != 1) {
            v4 = 0;
        } else if (v1 < 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)sub_142bed3b0(((void *)(a1->f0x30_64)), a1->f0x38_16, (uint32_t)v1);
        }
    } else {
        sub_141532430(a2->f0x9c_32, a3->f0x0_32, 0);
        sub_141532430(a2->f0x9c_32, a3->f0x4_32, 0);
        v4 = 0;
    }
    sub_141532430(a2->f0x9c_32, a3->f0x8_32, v4); return;
}

void sub_141532430(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1440d7ac0_0 *v1;

    if (a2 != 0) {
        v1 = (struct s_1440d7ac0_0 *)sub_145162130(a1);
        if (v1 != NULL) {
            sub_1440d7ac0(v1, a3, a2); return;
        }
    }
    return;
}

uint64_t sub_141532470(void *a1, uint64_t a2, uint32_t a3, struct class_1465288b0 *a4)
{
    struct s_141532470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141532470_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 112) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf50));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1465288b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465288b0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf50));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465288b0 *class_1465288b0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465288b0_vtbl *)((void *)&g_1465288b0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_1415325d0(struct s_1415325d0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int16_t v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    v2 = (uint64_t)((int64_t)v1 * 5 + 111) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    v4 = (int64_t)v1 << 2;
    *(uint64_u *)(v3 + 32) = 0xffffffff00000000;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(uint8_t *)(v3 + 56) = 0;
    *(uint64_u *)(v3 + 48) = 0;
    *(uint32_u *)(v3 + 64) = 0;
    *(uint64_u *)(v3 + 80) = 0;
    *(uint16_u *)(v3 + 90) = 256;
    *(uint16_u *)(v3 + 92) = v1;
    memset(((void *)(v3 + 96)), 0, v4);
    memset(((void *)(v3 + v4 + 96)), 0, (int64_t)v1);
    *(uint64_u *)(v3 + 40) = a2;
    *(uint16_u *)(v3 + 88) = 0xffff;
    *(uint8_t *)(v3 + 57) = (uint8_t)sub_140a5a2f0(a2);
    return VCALL(a1, 45)(a1, v3);
}

struct class_14633e6b0 *class_14633e6b0::ctor(struct s_141531360_0 *a2, struct s_14005bce0_43 *a3, struct s_1400016d0_33 *a4, uint32_t a5, uint8_t a6)
{
    struct class_14633e6b0 *self = this;
    int32_t v1, v4, v7, v11, v13;
    uint8_t v2;
    uint16_t v3;
    uint64_t v5, v9, v15, v17, v21;
    void *v6, *v8, *v16, *v18, *v19, *v20;
    struct s_1415326b0_3 *v10;
    struct s_1403c9020_0 *v12, *v14;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a5;
    v2 = a6;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_14633e6b0_vtbl *)((void *)&g_14633e6b0));
    self->f0x20_64 = (uint64_t)&g_14633e6f0;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x38_32 = 0;
    *(v256_u *)&self->f0x50_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 92) = v256(0, 0, 0, 0);
    v3 = a2->f0x70_16;
    self->f0x80_64 = 0;
    self->f0x8c_32 = v3;
    v4 = (uint32_t)((uint64_t)v3 + 31) >> 5;
    self->f0x88_32 = v4;
    if (v3 != 0) {
        v5 = v4 << 2;
        v6 = (void *)sub_144f97130(v5);
        self->f0x80_64 = (uint64_t)v6;
        if (v4 != 1) {
            memset(v6, 0, v5);
        } else {
            *(uint32_u *)v6 = 0;
        }
    }
    self->f0x90_32 = 0x1ffff;
    self->f0x94_8 = 0;
    self->f0x98_32 = 0xffffffff;
    self->f0x9c_8 = 0;
    self->f0x9d_8 = v2;
    self->f0xa0_32 = v1;
    self->f0xa4_32 = 0xffffffff;
    v7 = v1 - 1;
    self->f0xa8_8 = 0;
    self->f0xac_32 = v1 != 0 ? v7 : 1;
    self->f0xb0_32 = v1;
    self->f0xb4_32 = 0;
    self->f0xb8_f32 = (float)(int64_t)(uint64_t)v1;
    self->f0xbc_64 = 2;
    self->f0xc4_64 = a3->f0x30_64;
    *(v256_u *)(((char *)((void *)self)) + 204) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 213) = v256(0, 0, 0, 0);
    self->f0xf8_64 = 0x300000003;
    self->f0x100_32 = 0;
    self->f0x104_8 = 0;
    ((struct s_142bec8a0_0 * (*)(FD_ANYARGS))sub_142bec8a0)(((char *)((void *)self)) + 264, (uint8_t)v7);
    v8 = ((char *)((void *)self)) + 2368;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    self->f0x128_32 = 64;
    self->f0x930_32 = 0;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    self->f0x938_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142becf40)), 0, v8)));
    *(uint64_u *)(((char *)((void *)self)) + 2400) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 2408) = 0x1ffff;
    self->f0x970_64 = 0xffffffff0001ffff;
    self->f0x978_32 = 0;
    self->f0x980_64 = 0;
    self->f0x988_32 = 0;
    self->f0x990_32 = 0;
    ((void * (*)(FD_ANYARGS))sub_140438820)(((char *)((void *)self)) + 2452, 64);
    *(v256_u *)(((char *)((void *)self)) + 2472) = v256(0, 0, 0, 0);
    self->f0x40_64 = (uint64_t)a2;
    self->f0x48_64 = (uint64_t)a3;
    if (a4 == NULL) {
        v9 = a2->f0x30_64;
        if (v9 != 0) {
            v10 = (struct s_1415326b0_3 *)((void * (*)(FD_ANYARGS))sub_142bed0c0)(v9, 64, 0);
            if (v10 != NULL) {
                if (v10->f0x30_8 == 4) {
                    sub_14152ff10(((struct s_1401af5d0_0 *)(self)), v10, 0);
                }
            }
        }
    } else {
        sub_14152ff10(((struct s_1401af5d0_0 *)(self)), a4, 0);
    }
    sub_141d092a0(((struct s_1401af5d0_0 *)(self)));
    *(ptr_u *)local_60 = &local_68;
    local_68 = (uint64_t)self;
    *(ptr_u *)&local_60[8] = (void *)sub_142bed1b0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    sub_14544ebc0(self);
    v11 = *(uint16_u *)(self->f0x40_64 + 112);
    if (self->f0x50_32 >= v11) {
        sub_141816a70(self);
        return self;
    }
    v12 = (struct s_1403c9020_0 *)sub_144d9c140(8, v11 << 5);
    v13 = self->f0x54_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (struct s_1403c9020_0 *)self->f0x58_64;
        v15 = (uint64_t)v13 << 5;
        v16 = ((char *)((void *)v14)) + 16;
        v17 = 0;
        do {
            v18 = ((char *)((void *)v12)) + v17;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = ((char *)(v16)) + v17;
                v20 = ((char *)(v19)) - 16;
                *(uint128_u *)v20 = 0;
                *(uint128_u *)v18 = *(uint128_u *)v20;
                *(uint128_u *)(((char *)(v18)) + 16) = *(uint128_u *)v19;
                *(uint128_u *)v19 = 0;
            }
            v17 = v17 + 32;
        } while (v15 != v17);
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v14)) + 16)));
            sub_1403c9020(v14);
            v14 = ((struct s_140008d40_0 *)(((char *)((void *)v14)) + 32));
            v15 = v15 - 32;
        } while (v15 != 0);
    }
    v21 = self->f0x58_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    self->f0x58_64 = (uint64_t)v12;
    self->f0x50_32 = v11;
    sub_141816a70(self);
    return self;
}
