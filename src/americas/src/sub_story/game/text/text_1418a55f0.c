#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/renderer/renderer_140be9720.h"
#include "americas/src/sub_story/game/audio/audio_140be9a70.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb140.h"
#include "americas/src/sub_story/game/text/text_1418a8eb0.h"
#include "americas/src/sub_story/game/text/text_141ccd9f0.h"
#include "americas/src/sub_story/game/text/text_1421082a0.h"
#include "americas/src/sub_story/game/text/text_142108350.h"
#include "americas/src/sub_story/game/text/text_1421083f0.h"
#include "americas/src/sub_story/game/text/text_1421086f0.h"
#include "americas/src/sub_story/game/text/text_1421087e0.h"
#include "americas/src/sub_story/game/text/text_142108880.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/stats/stats_1457d32b0.h"
#include "americas/src/sub_story/game/text/text_1458d15f0.h"
#include "americas/src/sub_story/game/text/text_1458d1660.h"

void sub_1418a55f0(struct class_146660100 *a1, struct s_1418a55f0_1 *a2)
{
    uint64_t v1, v14, v20;
    struct s_14026a8d0_0 *v2;
    struct s_1408d4bb0_1 *v3;
    uint32_t v4, v6, v8, v9, v21, v23, v25, v26;
    uint8_t v5, v10;
    struct s_1418a55f0_32 *v7;
    uint128_t v11, v12, v13, v15, v16, v17, v18;
    struct s_1418a65d0_0 *v19;
    struct s_1418a7310_2 *v22;
    struct s_1418a55f0_33 *v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_1452cd3a0(a2->f0x9c_32);
    sub_1418a5a60(a1);
    if (__builtin_expect(!!((uint8_t)sub_1401781c0(a1->f0x130_32) == 0), 0)) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = a1->f0x1a0_32;
        v5 = a1->f0x1f0_8;
        v2 = (struct s_14026a8d0_0 *)sub_1413397d0(v4, v5);
        if ((uint8_t)sub_14501bbd0(v4, v5) == 0) {
            v3 = NULL;
        } else {
            v6 = v4 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v3 = NULL;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                    if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
                        v3 = NULL;
                    } else {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) != v9) {
                            v3 = NULL;
                        } else {
                            v3 = (struct s_1408d4bb0_1 *)(v6 * v7->f0x8_32 + v7->f0x0_64);
                        }
                    }
                }
            } else {
                v3 = NULL;
            }
        }
        v10 = a1->f0xa88_8;
        a1->f0xa88_8 = (v10 & 0xfe) | (uint8_t)((v10 & 1) == 0 ? (uint32_t)((a1->f0x134_8 >> 4) & 1) : 1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            sub_1418a6650(a1, a2, v3);
        }
    }
    v11 = *(uint128_t *)((void *)a2 + 112);
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0), 0)) {
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fround_rtz32x4(v_fmul32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = v_shuffle32x4(v_fmul32x4(v13, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v14 << 64) | v14, 0, 1, -1, 4);
        v16 = 0;
    } else {
        sub_140edad60((void *)a1 + 320, &local_78);
        v15 = local_78;
        local_d8 = v_sub16x8(v15, v11);
        v17 = v_shuffle32x4(v_fsub32x4(v15, v11), local_d8, 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    }
    sub_1418a5ac0(a1, v3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v19 = (struct s_1418a65d0_0 *)sub_1450718b0(a2, 1);
        sub_1418a6550(a1, v19);
        sub_1418a7c70(a1, v19);
        sub_1418a83f0(a1, v19);
        sub_1418a7d50(a1, v19);
        sub_1418a6e30(a1, a2->f0x9c_32);
        sub_1418a6590(a1, a2->f0x9c_32);
        sub_1418a7fc0(a1, v19);
    }
    sub_1418a59d0(a1);
    sub_1418a5b60(a1);
    v20 = sub_1401781c0(a1->f0x130_32);
    if (v2 != NULL && (uint8_t)v20 != 0) {
        sub_1418a5e30(a1, a2, v2);
        sub_1418a5d40(a1);
        local_88 = v11;
        local_98 = v15;
        local_a8 = v16;
        sub_1418a5f60(a1, &local_a8, &local_98, &local_88, v3, a2);
    }
    local_b8 = v11;
    local_c8 = v15;
    v21 = a1->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v21, a1->f0x1f0_8) == 0) {
        v22 = NULL;
    } else {
        v23 = v21 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                v22 = NULL;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2));
                v22 = (struct s_1418a7310_2 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23 * v24->f0x8_32 + v24->f0x0_64 : 0);
            }
        } else {
            v22 = NULL;
        }
    }
    sub_1418a7310(a1, a2, v22, (uint32_t)v1, &local_c8, &local_b8);
    sub_1418a5a10(a1, a2, (uint8_t)v1); return;
}

void sub_1418a59d0(struct class_146660100 *a1)
{
    uint32_t v1;

    v1 = a1->f0x130_32;
    if (__builtin_expect(!!((v1 >> 23) & 1), 0)) {
        if ((uint8_t)sub_1401781c0(v1) == 0) {
            a1->f0x130_32 = v1 & 0xff7fffff;
        }
    }
    return;
}

void sub_1418a5a10(struct class_146660100 *a1, struct s_140a468c0_1 *a2, uint8_t a3)
{
    a1->f0x130_8 = a1->f0x130_8 & 0xfd;
    if (__builtin_expect(!!((uint8_t)sub_1418a60a0(a1, a2) == 0), 0)) {
        return;
    }
    if (a3 != 0) {
        sub_1418a8970(a1, a2); return;
    }
    sub_1418a5c10(a1, a2); return;
}

void sub_1418a5a60(struct class_146660100 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1418a5a60_32 *v3;

    v1 = a1->f0x1f0_8;
    v2 = a1->f0x1a0_32;
    v3 = (struct s_1418a5a60_32 *)sub_1413397d0(v2, v1);
    if (v3 == NULL) {
        if ((uint8_t)sub_14501bbd0(v2, v1) != 0) {
            a1->f0x130_8 = a1->f0x130_8 | 4;
            return;
        }
    } else if ((uint8_t)sub_144f988c0(v3->f0x9c_32) == 0) {
        a1->f0x130_8 = a1->f0x130_8 | 4;
        return;
    }
    a1->f0x130_8 = a1->f0x130_8 & 0xfb;
    return;
}

void sub_1418a5ac0(struct class_146660100 *a1, struct s_1418a5ce0_0 *a2)
{
    struct s_1418a5ac0_32 *v1;
    struct s_1418a5ac0_33 *v2;
    struct s_1418a5ac0_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1418a5ac0_32 *)a1->f0x10_64;
    a1->f0xa85_8 = a1->f0xa85_8 & 0x3f;
    v2 = (struct s_1418a5ac0_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1418a5ac0_34 *)v2->f0x1b80_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x18_8 & 1) != 0) {
        v4 = sub_140876e50(v1, v3);
        a1->f0xa85_8 = (a1->f0xa85_8 & 0xbf) | (((uint8_t)v4 ^ 1) << 6);
        if (a2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1418a5ce0(a2, v3) == 0), 0)) {
                a1->f0xa85_8 = a1->f0xa85_8 | 0x80;
                v5 = sub_144fa1860(v1->f0x9c_32) + 3683;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
            }
        }
    }
    return;
}

void sub_1418a5b60(struct class_146660100 *a1)
{
    struct s_1418a5b60_32 *v1;
    struct s_1418a5b60_33 *v2;
    uint8_t v3;
    int32_t v4;
    uint64_t v5;
    uint32_t v6, v7;

    if ((uint8_t)sub_1401781c0(a1->f0x130_32) == 0) {
        a1->f0xa86_8 = a1->f0xa86_8 & 0xfe;
        return;
    }
    v1 = (struct s_1418a5b60_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0xa86_8 = a1->f0xa86_8 & 0xfe;
        return;
    }
    v2 = (struct s_1418a5b60_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0xa86_8 = a1->f0xa86_8 & 0xfe;
        return;
    }
    if ((v2->f0x195_8 & 0x40) == 0) {
        v3 = 0;
        a1->f0xa86_8 = (a1->f0xa86_8 & 0xfe) | v3;
        return;
    }
    v4 = v2->f0x188_32;
    if (v4 < 1) {
        v3 = 0;
        a1->f0xa86_8 = (a1->f0xa86_8 & 0xfe) | v3;
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)((void *)v2 + (v5 << 2) + 288);
        if (__builtin_expect(!!((v6 & 0xffff0000) == 0x16e0000), 1)) {
            v7 = v6;
            break;
        }
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            v7 = 0xffffffff;
            break;
        }
    }
    v3 = v7 != -1;
    a1->f0xa86_8 = (a1->f0xa86_8 & 0xfe) | v3;
    return;
}

void sub_1418a5c10(struct class_146660100 *a1, struct s_1418a5c10_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    if (__builtin_expect(!!((a1->f0xa87_8 & 8) != 0), 0)) {
        if ((uint8_t)sub_1415b8a60(a1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140a468c0(a1, a2) == 0), 1)) {
                return;
            }
        }
    }
    v1 = a1->f0x130_32;
    if ((uint8_t)sub_1401781c0(v1) == 0) {
        return;
    }
    v2 = a1->f0x134_32;
    if (((v1 & 0x40000) | (v2 & 1)) != 0) {
        a1->f0x130_32 = v1 | 2;
        return;
    }
    if (*(float_u *)&g_149e3f158 > a1->f0xd8_f32) {
        a1->f0x130_32 = v1 | 2;
        return;
    }
    v3 = a1->f0x540_32;
    if (__builtin_expect(!!(v3 == 0x9dfc5cdb), 0)) {
        v4 = sub_144eda700(a2->f0x9c_32);
        if (v4 == 0) {
            return;
        }
        if ((*(uint8_t *)(v4 + 1577) & 4) != 0) {
            return;
        }
        if ((*(uint8_t *)(v4 + 1585) & 4) != 0) {
            return;
        }
    } else if (v3 != 0x933ccbb && (v2 >> 8) & 1) {
        return;
    }
    a1->f0x130_32 = v1 | 2;
    return;
}

uint64_t sub_1418a5ce0(struct s_1418a5ce0_0 *a1, struct s_1418a5ce0_1 *a2)
{
    uint64_t v1;
    uint128_t local_38;
    uint8_t local_28[24];

    if (a1->f0x30_8 == 3) {
        return sub_140876e50(a1, a2);
    }
    if ((a2->f0x18_8 & 1) != 0) {
        local_38 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_38, local_28);
        v1 = sub_1405bd320(a2, local_28);
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1418a5d40(struct class_146660100 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1418a5d40_32 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x136_8 & 0x10) == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 2240;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        v2 = a1->f0x1a0_32;
        if ((uint8_t)sub_14501bbd0(v2, a1->f0x1f0_8) != 0) {
            v3 = (struct s_1418a5d40_32 *)sub_144de7c70(v2);
            if (v3 == NULL || v3->f0x30_8 != 3) {
                v3 = NULL;
            }
            if (__builtin_expect(!!((uint8_t)sub_1408d2170(a1->f0x10_64, 0) == 0), 1)) {
                if ((uint8_t)sub_1408d2170(v3, 0) != 0) {
                    sub_141159b80((void *)a1 + 320, &local_28);
                    v4 = v_fsub32x4(*(uint128_t *)v1, local_28);
                    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                    if (0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                        return;
                    }
                }
            }
        }
    }
    a1->f0x390_32 = 0;
    a1->f0x136_8 = a1->f0x136_8 & 0xef;
    return;
}

void sub_1418a5e30(struct class_146660100 *a1, struct s_1418a5e30_1 *a2, struct s_14026a8d0_0 *a3)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (((v2 == 0) | (uint8_t)sub_145440dc0(v1)) == 0) {
        if ((*(uint8_t *)(v2 + 31) & 0x10) == 0 && (*(uint8_t *)(v2 + 171) & 0x10) == 0) {
            v3 = sub_142108880(a1->f0xa85_8, a3);
            if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) == (uint64_t)a3) {
                if ((uint8_t)sub_1413395e0(a1, a2) == 0) {
                    if ((uint8_t)sub_141349460(a2, a3, __noarg, __noarg) == 0) {
                        v4 = a1->f0x130_32;
                        if ((int8_t)v4 >= 0) goto L_b10;
                        v5 = v4;
                        goto L_b8;
                    }
                }
            }
            if ((uint8_t)v3 == 0) goto L_b10;
            v5 = a1->f0x130_32;
        L_b8:
            a1->f0x130_32 = v5 | 0x100;
            *(ptr_u *)local_48 = &local_50;
            local_50 = (uint64_t)a3;
            *(ptr_u *)&local_48[8] = (void *)sub_144639b00;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_48);
            return;
        }
    }
L_b10:
    v6 = a1->f0x130_32;
    if ((v6 >> 8) & 1) {
        a1->f0x384_32 = 0;
        a1->f0x390_32 = 0;
    }
    a1->f0x130_32 = v6 & 0xfffffeff;
    return;
}

void sub_1418a5f60(struct class_146660100 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    void *v2;
    struct s_1450718c0_0 *v3;
    uint32_t v11, v19, v20;
    uint64_t v18;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a5;
    v3 = (struct s_1450718c0_0 *)a6;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    *(uint128_t *)a2 = v8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.35f) << 17) | (a1->f0x130_32 & 0xfffdffff);
    a1->f0x130_32 = v11;
    v12 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    a1->f0x130_32 = ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.35f) << 22) | (v11 & 0xffbfffff);
    v14 = *(uint128_t *)a4;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v16 = *(uint128_t *)a3;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16);
    v18 = sub_1418a62e0(v3, &local_28, &local_18);
    v19 = a1->f0x130_32;
    if (__builtin_expect(!!(((uint32_t)v18 & 0xfffffffe) == 2), 0)) {
        v20 = v19 | 0x40;
    } else {
        v20 = v19 & 0xffffffbf;
    }
    a1->f0x130_32 = v20;
    return;
}

int32_t sub_1418a60a0(struct class_146660100 *a1, struct s_140a468c0_1 *a2)
{
    struct s_140a468c0_1 *rdi;
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v15, v17;
    int32_t v6, v16;
    struct s_1418a60a0_32 *v11;
    void *v14;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 == 0) {
        a1->f0x130_8 = a1->f0x130_8 | 2;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x5c0_64 != 0) {
        if ((uint8_t)sub_1401781c0(a1->f0x130_32) != 0) {
            if (v1 != 0x180000) {
                rdi = a2;
                a1->f0x130_8 = a1->f0x130_8 | 2;
                return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            }
            if (1.0f > a1->f0xd4_f32) {
                rdi = a2;
                a1->f0x130_8 = a1->f0x130_8 | 2;
                return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)sub_1413c4920(a1, 1, 0, 1) != 0) {
        rdi = a2;
        a1->f0x130_8 = a1->f0x130_8 | 2;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140a468c0(a1, a2) != 0) {
        rdi = a2;
        a1->f0x130_8 = a1->f0x130_8 | 2;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x130_32;
    if ((v2 & 0x10000008) != 0 || (!((v2 >> 14) & 1) && (a1->f0x134_32 & 0x40) != 0)) {
        rdi = (struct s_140a468c0_1 *)(uint64_t)v2;
        a1->f0x130_8 = a1->f0x130_8 | 2;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v3 = a1->f0xd0_32;
    v4 = (int32_t)(v3 << 7) >> 25;
    if (v4 <= 15) {
        if (__builtin_expect(!!(((uint32_t)0xc41e >> (v4 & 0x1f)) & 1), 0)) {
            if (a1->f0x3b8_8 != 1) {
                if ((v3 & 0x1fc0000) == 0x280000) {
                    if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
                        rdi = (struct s_140a468c0_1 *)(uint64_t)v2;
                        a1->f0x130_8 = a1->f0x130_8 | 2;
                        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                    }
                }
                if ((uint8_t)sub_1401781c0(v2) != 0) {
                    rdi = (struct s_140a468c0_1 *)(uint64_t)v2;
                    a1->f0x130_8 = a1->f0x130_8 | 2;
                    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            if (a1->f0x3b9_8 == 0) {
                v6 = *(uint32_u *)&g_14abbef40;
                v5 = a1->f0x3b0_32;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x3b0_32 = v7;
                a1->f0x3b9_8 = 0;
                v5 = v7;
                v6 = v7;
            }
            if ((int32_t)(v5 + a1->f0x3b4_32) > v6) {
                rdi = (struct s_140a468c0_1 *)(uint64_t)v2;
                a1->f0x130_8 = a1->f0x130_8 | 2;
                return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((v3 & 0x1fc0000) != 0x180000) {
        return v8;
    }
    v9 = a1->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v9, a1->f0x1f0_8) == 0) {
        return v8;
    }
    v10 = v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return v8;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return v8;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return v8;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return v8;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL || *(uint8_t *)(v14 + v10 * v11->f0x8_32 + 48) == 3) {
        return v8;
    }
    if (a1->f0x3c4_8 != 1) {
        return 0;
    }
    if (a1->f0x3c5_8 == 0) {
        v15 = a1->f0x3bc_32;
        v16 = *(uint32_u *)&g_14abbef40;
    } else {
        v17 = *(uint32_u *)&g_14abbef40;
        a1->f0x3bc_32 = v17;
        a1->f0x3c5_8 = 0;
        v15 = v17;
        v16 = v17;
    }
    if ((int32_t)(v15 + a1->f0x3c0_32) > v16) {
        return v8;
    }
    return 0;
}

uint64_t sub_1418a62e0(struct s_1450718c0_0 *a1, void *a2, void *a3)
{
    struct s_1418a62e0_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v19, v21;
    struct s_144db8640_0 *v4;
    uint64_t v9;
    float v11, v18, v20;
    uint64_t local_98;
    uint64_t local_90;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        v1 = (struct s_1418a62e0_32 *)sub_1450718b0(a1, 1);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x2b58_16, v1->f0x2b5a_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            v3 = sub_14501bc80(sub_14501bc50(local_90), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_98, v1->f0x2b54_16, v1->f0x2b56_8);
            v4 = (struct s_144db8640_0 *)sub_14501bc50(local_98);
            v5 = sub_14501bc80(v4, v2);
            v6 = v_shuffle32x4(v_shuffle32x4(v5, v3, 0, 4, 1, 5), v5, 0, 1, -1, 4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.25f) {
                v9 = *(uint64_u *)atan2f;
                v10 = ((fn_t)v9)(v4, v3, 0.0);
                v11 = as_f32((uint32_t)v10) + *(float_u *)&g_14a951450;
                v12 = (uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11);
                v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4(v12, insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v10, as_u32(v11 + -6.2831855f), 0, 32));
                v14 = *(uint128_t *)a3;
                v15 = *(uint128_t *)a2;
                v16 = v_fsub32x4(v15, v14);
                v17 = ((fn_t)v9)(insert128(v14, as_u32(as_f32((uint32_t)v14) - as_f32((uint32_t)v15)), 0, 32), v_shuffle32x4(v16, v16, 1, 1, 3, 3), v15, v12);
                v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v19 = fmodf(v18 + as_f32((uint32_t)v17), 6.2831855f);
                v20 = as_f32((uint32_t)v19) - v18;
                v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
                return sub_1458d15f0(sub_1458d1660(v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17) + 3.1415927f), v17, v21), v21), v13));
            }
        }
    }
    return 0xffffffff;
}

void sub_1418a6550(struct class_146660100 *a1, struct s_1418a65d0_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1418a65d0(a2);
    v2 = a1->f0x130_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = v2 | 0x10;
    } else {
        v3 = v2 & 0xffffffef;
    }
    a1->f0x130_32 = v3;
    return;
}

void sub_1418a6590(struct class_146660100 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1404c2d80(a2, 55);
    if ((uint32_t)v1 != 0) {
        v2 = *(uint32_u *)&g_14a4a0244;
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0((uint32_t)v1) < v2), 0)) {
            a1->f0x135_8 = a1->f0x135_8 | 2;
        }
    }
    return;
}

int8_t sub_1418a65d0(struct s_1418a65d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    if (*(uint8_t *)&g_14a4a010e == 1) {
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x2f1c_16, a1->f0x2f1e_8);
        v1 = *(uint32_u *)&g_14a9b3f50;
        v2 = sub_1452d2970(sub_14501bc50(local_18), 0, 0.5f, v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1418a6650(struct class_146660100 *a1, struct s_1418a6650_1 *a2, struct s_1408d4bb0_1 *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4, *v7;
    uint8_t v6;
    struct s_1418a7040_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(((uint32_t)a1->f0xd2_16 & 0x1fc) == 0), 0)) {
        v1 = a1->f0x130_32;
        if (!((v1 >> 28) & 1)) {
            if ((uint8_t)sub_1418a6a00(a1->f0x5c0_64, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0xa86_8) == 0) {
                if (__builtin_expect(!!((v1 >> 26) & 1), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_1418a7e80(a1) == 0 && (a1->f0x134_32 & 0x20020) == 0), 0)) {
                        a1->f0x130_8 = a1->f0x130_8 | 1;
                    }
                    v2 = sub_1406130f0(a2->f0x9c_32, 1);
                    a1->f0x41c_32 = (a1->f0x41c_32 & 0xfffffffd) + ((uint64_t)((uint8_t)v2 ^ 1) << 1);
                    sub_1418a7be0(a2, 1, 0);
                    if (a1->f0x8d8_32 == 0) {
                        a1->f0x8d8_32 = 0x17aa88a0;
                    }
                }
                if ((a1->f0x130_8 & 1) != 0) {
                    v3 = sub_1406130f0(a2->f0x9c_32, 2);
                    a1->f0x41c_32 = (a1->f0x41c_32 & 0xfffffffb) + ((uint64_t)((uint8_t)v3 ^ 1) << 2);
                    sub_1418a7be0(a2, 2, 0);
                }
            }
        }
    }
    if ((uint8_t)sub_1406130f0(a2->f0x9c_32, 1) != 0) {
        return;
    }
    v4 = (void *)a1 + 1328;
    sub_1418a69c0(v4, a2, a3);
    if ((uint8_t)sub_145440dc0(a2->f0x9c_32) != 0) {
        return;
    }
    v5 = a1->f0x130_32;
    a1->f0x130_32 = v5 & 0x9fffffff;
    v6 = a1->f0xa85_8;
    a1->f0xa85_8 = v6 & 0xfe;
    if ((v6 & 0x20) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418a6a90(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v4, a3) == 0 && a1->f0x93c_32 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418a6e80(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v4, a3) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(!((v5 >> 29) & 1)), 0)) {
        a1->f0x918_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x133_8 = a1->f0x133_8 | 0x20;
    v7 = (void *)a1 + 1360;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8);
    local_68 = *(uint128_t *)v7;
    if ((uint8_t)sub_1418a7200(v8, v4, a3, &local_68) != 0) {
        a1->f0x133_8 = a1->f0x133_8 | 0x40;
        v9 = *(uint128_t *)v7;
        local_98 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v10 = local_78;
        v11 = v_fsub32x4(local_88, v10);
        v12 = v_fsub32x4(v9, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v12), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) | v_fcmp_ugt32x4(v15, v19)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0xa85_8 = a1->f0xa85_8 | 1;
        }
    }
    return;
}

void sub_1418a69c0(struct s_1418a69c0_0 *a1, struct s_1418a7af0_1 *a2, struct s_145302dc0_1 *a3)
{
    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        sub_1418a7af0(a1, a2);
    }
    sub_1418a6a20(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a1, a3); return;
}

int32_t sub_1418a6a00(struct s_1418a6a00_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if ((a1->f0x7d_8 & 1) != 0) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            v1 = (a2 & 0xffffffffffffff00) | (((uint8_t)a2 & 0x40) >> 6);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1418a6a20(struct s_142e8e4f0_0 *a1, struct s_1418a6a20_1 *a2, struct s_145302dc0_1 *a3)
{
    void *v1;
    struct s_1418a6a20_33 *v2;
    struct s_142e8e2c0_0 *v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_1418a6a20_33 *)a2->f0x0_64;
    if (v2 != NULL) {
        if (v2->f0x48_64 == (uint64_t)a3) {
            sub_144d9dab0(v1); return;
        }
        sub_142e8e2f0(v2, a2);
    }
    v3 = (struct s_142e8e2c0_0 *)sub_142e8e4f0(a1, a3);
    if (v3 == NULL) {
        sub_144d9dab0(v1); return;
    }
    sub_142e8e2c0(v3, a2);
    sub_144d9dab0(v1); return;
}

int32_t sub_1418a6a90(struct s_1418a6a90_0 *a1, struct s_1418a6a90_1 *a2, struct s_1418a6bf0_2 *a3)
{
    void *v1;
    uint128_t v2, v4;
    int64_t v3, v5;
    struct s_1418a6c80_0 *v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = 0;
    local_88 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_88, &local_d8);
    sub_1418a6bf0(&local_78, &local_68, a3, 1.0f);
    v1 = (void *)a2->f0x8_64;
    v2 = v_fadd32x4(local_d8, local_78);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_d8 = 0;
    } else {
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, &local_d8);
    }
    if (a1->f0x38_16 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = local_d8;
    v5 = 0;
    v3 = 0;
    do {
        v6 = *(ptr_u *)(a1->f0x30_64 + (v5 << 3));
        if (v6 == NULL) goto continue_b7;
        local_b8 = v2;
        if (__builtin_expect(!!((uint8_t)sub_1418a6c80(v6, &local_b8) != 0), 1)) {
            local_a8 = v2;
            local_c8 = v4;
            if ((uint8_t)sub_1418a6d70(v6, &local_c8, &local_a8) == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
    continue_b7:
        v5 = v5 + 1;
    } while (v5 < a1->f0x38_16);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1418a6bf0(void *a1, void *a2, struct s_1418a6bf0_2 *a3, float a4)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_38;

    if (__builtin_expect(!!(a3 == NULL || a3->f0x30_8 != 3), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return;
    }
    v1 = sub_1450bd950(a3->f0x9c_32);
    if (v1 != 0 && *(int8_t *)(v1 + 16) < 0 && *(uint8_t *)(v1 + 688) == 1) {
        sub_140be5a10(v1 + 672, &local_38);
        v2 = (uint128_t)as_u32(a4);
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), local_38);
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

int32_t sub_1418a6c80(struct s_1418a6c80_0 *a1, void *a2)
{
    struct s_1418a6c80_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1418a6c80_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if (a1->f0x854_8 != 0) {
        v3 = u128(0x4016666640166666, 0x4016666640166666);
    } else {
        v3 = u128(0x4076666640766666, 0x4076666640766666);
    }
    v4 = *(uint128_u *)((void *)a1 + 2112);
    if ((v_fcmp_ugt32x4(v_fsub32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v4, v4, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_38 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        sub_1408d2500(v1->f0x98_64, &local_28, &local_38);
        v5 = local_28;
        v6 = *(uint128_t *)((void *)v1 + 48);
        local_58 = *(uint128_t *)((void *)v1 + 64);
        local_48 = v6;
        local_68 = v5;
        v7 = sub_1418a6d50(&local_48, &local_58, &local_68);
        return v7;
    }
    return 0;
}

int8_t sub_1418a6d50(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    return ((v_fcmp_ugt32x4(*(uint128_t *)a1, v1) | v_fcmp_ugt32x4(v1, *(uint128_u *)a2)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_1418a6d70(struct s_1418a6d70_0 *a1, void *a2, void *a3)
{
    struct s_1418a6d70_32 *v1;
    uint8_t v2;
    void *v3;
    uint128_t v4;
    uint64_t v5, v6;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1418a6d70_32 *)a1->f0x800_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        local_48 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
        v3 = (void *)v1->f0x98_64;
        sub_1408d2500(v3, local_78, &local_48);
        v4 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
        local_58 = v4;
        sub_1408d2500(v3, local_68, &local_58);
        local_88 = v4;
        ((void (*)(FD_ANYARGS))sub_1408d2d70)(v1, &local_88,   &v5);
        v6 = sub_1408d56b0(v1, local_78, local_68, 0x5000000000000004, (uint32_t)v5);
        v2 = (uint32_t)v6 == -1;
    }
    return v2;
}

void sub_1418a6e30(struct class_146660100 *a1, uint32_t a2)
{
    struct s_14170f600_0 *v1;

    v1 = (struct s_14170f600_0 *)sub_144eda700(a2);
    if (__builtin_expect(!!((uint8_t)sub_14170f600(v1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1417bb140(v1) == 0), 1)) {
            a1->f0x130_8 = a1->f0x130_8 & 0xdf;
            return;
        }
    }
    a1->f0x130_64 = a1->f0x130_64 | 0x1000000020;
    return;
}

int32_t sub_1418a6e80(struct s_1418a7040_0 *a1, struct s_1418a6e80_1 *a2, struct s_1408d4bb0_1 *a3)
{
    uint64_t v1, v15;
    struct s_1418a6e80_32 *v2;
    uint128_t v3, v6, v8, v9, v11, v12, v13, v14;
    bool v4, v10;
    void *v5;
    uint8_t v7;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_1408d4bb0(a2->f0x48_64, a3);
    local_78 = 0;
    local_b8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_b8, &local_88);
    sub_1418a6bf0(&local_98, &local_78, a3, 1.0f);
    v2 = (struct s_1418a6e80_32 *)a2->f0x8_64;
    v3 = v_fadd32x4(local_88, local_98);
    v4 = v2 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        local_e8 = v3;
    } else {
        v5 = *(ptr_u *)(sub_144e63d10(v2->f0x9c_32) + 2344);
        if (v5 == NULL) {
            v6 = u128(0x3dfae1473dfae147, 0x3dfae1473dfae147);
            v7 = v4;
        } else {
            v8 = VCALL(v5, 8)(v5);
            v2 = (struct s_1418a6e80_32 *)a2->f0x8_64;
            v9 = (uint128_t)as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
            v6 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v10 = v2 == NULL;
            v7 = v10;
            if (v10) {
                v11 = 0;
                goto L_b4;
            }
        }
        local_c8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_c8, &local_a8);
        v11 = local_a8;
    L_b4:
        v12 = v_fsub32x4(v11, v3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            return 0;
        }
        local_e8 = v3;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            local_d8 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_d8, &local_f8);
            v15 = sub_1418a7040(a1, &local_f8, &local_e8, v1);
            return v15;
        }
    }
    local_f8 = 0;
    v15 = sub_1418a7040(a1, &local_f8, &local_e8, v1);
    return v15;
}

int32_t sub_1418a7040(struct s_1418a7040_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t v1, v2, v3;
    struct s_1408d23a0_0 *v4;
    uint8_t v5;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x38_16 == 0) {
        v1 = (r15 & 0xffffffffffffff00) | 1;
    } else {
        local_90 = (uint64_t)a1;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = (uint32_t)v2;
            v4 = *(ptr_u *)(a1->f0x30_64 + (v3 << 3));
            if (v4 != NULL) {
                local_78 = *(uint128_t *)a3;
                local_88 = *(uint128_t *)a2;
                if (__builtin_expect(!!((uint8_t)sub_1408d23a0(v4, &local_88, &local_78) != 0), 1)) {
                    local_58 = *(uint128_t *)a3;
                    local_68 = *(uint128_t *)a2;
                    if ((uint8_t)sub_1418a7130(v4, &local_68, &local_58, a4) != 0) {
                        v5 = 1;
                        break;
                    }
                    v2 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                    goto continue_b5;
                }
            }
        continue_b5:
            a1 = (struct s_1418a7040_0 *)local_90;
            v3 = v3 + 1;
            if (v3 >= a1->f0x38_16) {
                v2 = (uint32_t)v2;
                v5 = 0;
                break;
            }
        }
        v1 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 ^ 1) | v5);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1418a7130(struct s_1418a7130_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1418a7130_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v7;
    void *v4;
    uint128_t v5;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1418a7130_32 *)a1->f0x800_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ~a4 & 0x5aaaaaaaaaaaabd6;
        local_48 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
        v4 = (void *)v1->f0x98_64;
        sub_1408d2500(v4, local_78, &local_48);
        v5 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
        local_58 = v5;
        sub_1408d2500(v4, local_68, &local_58);
        local_88 = v5;
        ((void (*)(FD_ANYARGS))sub_1408d2d70)(v1, &local_88,   &v6);
        v7 = sub_1408d56b0(v1, local_78, local_68, v3, (uint32_t)v6);
        v2 = (uint32_t)v7 != -1;
    }
    return v2;
}

int32_t sub_1418a7200(struct s_1418a7040_0 *a1, struct s_1418a7200_1 *a2, struct s_1408d4bb0_1 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6;
    void *v2, *v9;
    uint64_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        local_68 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_68, &local_58);
        v3 = local_58;
    }
    v4 = v_fsub32x4(v3, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3d23d70b3d23d70b, 0x3d23d70b3d23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v7 = 0;
    } else {
        v8 = sub_1408d4bb0(a2->f0x48_64, a3);
        local_88 = *(uint128_t *)a4;
        v9 = (void *)a2->f0x8_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            local_98 = 0;
        } else {
            local_78 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_78, &local_98);
        }
        v7 = sub_1418a7040(a1, &local_98, &local_88, v8);
    }
    return v7;
}

void sub_1418a7310(struct class_146660100 *a1, struct s_1418a7310_1 *a2, struct s_1418a7310_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v21;
    struct s_1418a7310_2 *v2;
    uint64_t v3, v6, v11, v13, v65, v76, v77, v78;
    uint32_t v4, v5, v8, v12, v15, v18, v24, v70;
    struct s_1418a7310_32 *v7;
    struct s_1418a7310_33 *v9;
    uint8_t v10;
    struct s_1418a7310_34 *v14;
    uint128_t v16, v19, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v71, v72, v73, v74;
    struct s_1418a7310_35 *v17;
    float v32, v75;
    struct s_140e5d2f0_0 *v49;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a3 == NULL || a3->f0x30_8 != 3), 0)) {
        v2 = NULL;
    } else {
        v2 = a3;
    }
    local_a8 = *(uint128_t *)v1;
    v3 = sub_141ccd9f0(a2, &local_a8);
    v4 = a1->f0x130_32;
    if ((uint8_t)v3 == 0) {
        a1->f0x130_32 = v4 & 0xfffffff7;
        if ((uint8_t)sub_1421082a0(a1, a2, a3) == 0 || (int8_t)a1->f0x132_8 < 0 || (a1->f0x514_8 & 2) != 0) {
            v5 = a1->f0x130_32 & 0xfffbffff;
            a1->f0x130_32 = v5;
            return;
        }
        if ((uint8_t)a4 == 0) {
            if ((uint8_t)sub_1421087e0(a2->f0x9c_32) == 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
            if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
            if ((uint8_t)sub_1418a7e80(a1) != 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
            sub_140c29de0(local_148, a2->f0x9c_32);
            v6 = sub_140c29e20(*(uint32_u *)local_148);
            if (v6 == 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
            v7 = *(ptr_u *)v6;
            if (v7 != NULL && v7->f0x164_8 != 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
            v8 = a1->f0x134_32;
            v9 = (struct s_1418a7310_33 *)sub_1418a7ef0(a1->f0x10_64);
            if (v9 == NULL) {
                v10 = 0;
                v11 = 0;
            } else {
                v10 = (uint8_t)sub_1437b00a0(v9->f0x9c_32);
                v11 = sub_1437b0070(v9->f0x9c_32);
            }
            v12 = a1->f0x540_32;
            if ((v12 == 0xdd676155 || v12 == 0x5891fda9 || v12 == 0x1e120bf9) && (v10 | (uint8_t)v11 | (uint8_t)((v8 >> 8) & 1)) != 0) {
                v5 = a1->f0x130_32 | 0x40000;
                a1->f0x130_32 = v5;
                return;
            }
            v13 = sub_144d9f7c0(a2->f0x9c_32);
            v14 = (struct s_1418a7310_34 *)sub_144e2c880(v13);
            local_b8 = *(uint128_t *)v14;
            v15 = v14->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v15, 1,   &v16);
            v17 = (struct s_1418a7310_35 *)sub_144edcb10(v13);
            local_c8 = *(uint128_t *)v17;
            v18 = v17->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v18, 1,   &v19);
            sub_140edad60((void *)a1 + 320, local_148);
            v20 = *(uint128_t *)local_148;
            v21 = (void *)a2 + 112;
            v22 = *(uint128_t *)v21;
            *(uint128_t *)&local_148[32] = v_sub16x8(v20, v22);
            v23 = v_shuffle32x4(v_fsub32x4(v20, v22), *(uint128_u *)&local_148[32], 0, 1, 2, 7);
            v24 = a1->f0xd0_32 & 0x1fc0000;
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v26, rsqrtps(v29));
            local_d8 = v30;
            v31 = sub_14378a320(v16, &local_d8);
            v32 = f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31));
            if (v24 != 0x80000) {
                if (!(v32 >= 1.2217305f)) {
                    local_e8 = v30;
                    v33 = sub_14378a320(v19, &local_e8);
                    if (!(f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33)) >= 1.2217305f)) {
                        v34 = *(uint128_t *)((void *)a1 + 1360);
                        local_f8 = v22;
                        sub_144dc3790(&local_f8, &local_98);
                        v35 = v_fsub32x4(v34, local_98);
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = v_shuffle32x4(v_fmul32x4(v30, v_fcmp_olt32x4(0, v38) & v_fmul32x4(rsqrtps(v38), v35)), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v42 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
                        v44 = rsqrtps(v43);
                        v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
                        v46 = v_fmul32x4(v41, v41);
                        v47 = v_fmuladd32x4(v_fmul32x4(v46, v46), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        if (!(as_f32((uint32_t)v_select32x4(v41, v_fmuladd32x4(v_fneg32x4(v47), v45, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v47))) >= 1.2217305f)) {
                            v5 = a1->f0x130_32 & 0xfffbffff;
                            a1->f0x130_32 = v5;
                            return;
                        }
                    }
                }
            } else {
                if (v32 >= 1.7453293f) {
                    v5 = a1->f0x130_32 | 0x40000;
                    a1->f0x130_32 = v5;
                    return;
                }
                local_108 = v30;
                v48 = sub_14378a320(v19, &local_108);
                if (!(f32_max_x86(as_f32((uint32_t)(v48 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v48)) >= 1.7453293f)) {
                    v49 = (struct s_140e5d2f0_0 *)sub_144dd79f0(a2->f0x9c_32);
                    if (v49 == NULL) {
                        v5 = a1->f0x130_32 & 0xfffbffff;
                        a1->f0x130_32 = v5;
                        return;
                    }
                    sub_140e5d2f0(v49, local_148, (void *)a1 + 2368);
                    local_118 = *(uint128_t *)v21;
                    sub_144dc3790(&local_118, &local_88);
                    v50 = v_fsub32x4(*(uint128_t *)local_148, local_88);
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = v_shuffle32x4(v_fmul32x4(v30, v_fcmp_olt32x4(0, v53) & v_fmul32x4(rsqrtps(v53), v50)), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v57 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
                    v59 = rsqrtps(v58);
                    v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
                    v61 = v_fmul32x4(v56, v56);
                    v62 = v_fmuladd32x4(v_fmul32x4(v61, v61), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    if (!(as_f32((uint32_t)v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v62), v60, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v62))) >= 1.7453293f)) {
                        v5 = a1->f0x130_32 & 0xfffbffff;
                        a1->f0x130_32 = v5;
                        return;
                    }
                }
            }
        } else {
            if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0 && (a1->f0x134_8 & 1) == 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
            if ((uint8_t)sub_142108350(a1) == 0) {
                v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v64 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), 0));
                v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                v66 = v_shuffle32x4(v_fmul32x4(v64, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v65 << 64) | v65, 0, 1, -1, 4);
                v67 = *(uint128_t *)v1;
                if (__builtin_expect(!!(((uint8_t)((v_eq32x4(v67, v66) ^ v_eq32x4(__clobbered_xmm4, __clobbered_xmm4)) >> 96) & 1) == 0), 0)) {
                    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v67, v66)) & 7) == 7) {
                        v5 = a1->f0x130_32 & 0xfffbffff;
                        a1->f0x130_32 = v5;
                        return;
                    }
                }
                v68 = *(uint128_t *)a6;
                *(uint128_t *)&local_148[16] = v_sub16x8(v67, v68);
                v69 = v_shuffle32x4(v_fsub32x4(v67, v68), *(uint128_u *)&local_148[16], 0, 1, 2, 7);
                v70 = v2->f0x9c_32;
                v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v69);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2));
                v76 = sub_1421086f0(a1->f0x130_32, a1->f0x900_32, v70, v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), f32_max_x86(as_f32(as_u32(v75) ^ 0x80000000), v75));
                v77 = sub_144639a00(a1, v2, v70);
                v78 = sub_1421083f0(a1, v2);
                if ((uint8_t)v76 == 0 || (uint8_t)v77 == 0 || (uint8_t)v78 == 0) {
                    v5 = a1->f0x130_32 & 0xfffbffff;
                    a1->f0x130_32 = v5;
                    return;
                }
                if ((a1->f0x134_32 & 0x300) == 0) {
                    v5 = a1->f0x130_32 & 0xfffbffff;
                    a1->f0x130_32 = v5;
                    return;
                }
            } else if ((uint8_t)sub_1421083f0(a1, v2) == 0) {
                v5 = a1->f0x130_32 & 0xfffbffff;
                a1->f0x130_32 = v5;
                return;
            }
        }
        v5 = a1->f0x130_32 | 0x40000;
        a1->f0x130_32 = v5;
        return;
    }
    v5 = v4 | 0x40008;
    a1->f0x130_32 = v5;
    return;
}

void sub_1418a7af0(struct s_1418a7af0_0 *a1, struct s_1418a7af0_1 *a2)
{
    uint64_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_145302dc0((void *)a1 + 8, a2);
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, local_28);
    sub_1408d2340(a1, local_28, 0);
    sub_14043a190((void *)a1 + 72);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0), 0)) {
        v1 = 512;
    } else {
        v1 = sub_1418a81a0();
    }
    a1->f0x48_64 = v1;
    if (a1->f0x44_32 == 1) {
        return;
    }
    sub_1418a7b90((void *)a1 + 48, 0xbe62d5d2, a1->f0x8_64); return;
}

void sub_1418a7b90(struct s_1418a7b90_0 *a1, uint32_t a2, struct s_1418a7b90_2 *a3)
{
    struct s_1430c5a20_2 *v1;

    v1 = (struct s_1430c5a20_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return;
    }
    sub_1430c5a20(a1, a2, v1); return;
}

void sub_1418a7be0(struct s_1418a7be0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1418a7be0_32 *v1;

    v1 = (struct s_1418a7be0_32 *)sub_144eda700(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a3 == 0) {
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        v1 = (struct s_1418a7be0_32 *)sub_144eda700(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
    }
    v1->f0x638_32 = v1->f0x638_32 | ((uint32_t)1 << (a2 & 0x1f));
    return;
}

void sub_1418a7c70(struct class_146660100 *a1, struct s_1418a7c70_1 *a2)
{
    struct s_1418a7c70_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_14170f600_0 *v4;
    uint64_t local_28;

    v1 = (struct s_1418a7c70_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1401781c0(a1->f0x130_32) == 0) {
        a1->f0x134_8 = a1->f0x134_8 & 0xfe;
        return;
    }
    if (a2 == NULL) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            a1->f0x134_8 = a1->f0x134_8 & 0xfe;
            return;
        }
        v2 = 0;
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_28, a2->f0x2b20_16, a2->f0x2b22_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v2 = (uint8_t)sub_1452d2970(sub_14501bc50(local_28), 0, 0.5f, v3);
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) goto L_b3;
    }
    v4 = (struct s_14170f600_0 *)sub_144eda700(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_14170f600(v4) != 0), 1)) {
        a1->f0x134_8 = a1->f0x134_8 | 1;
        return;
    }
L_b3:
    if (v2 != 0) {
        a1->f0x134_8 = a1->f0x134_8 | 1;
        return;
    }
    a1->f0x134_8 = a1->f0x134_8 & 0xfe;
    return;
}

void sub_1418a7d50(struct class_146660100 *a1, void *a2)
{
    uint32_t v1, v13, v14;
    struct s_1418a7d50_32 *v2;
    struct s_1418a7d50_33 *v3;
    uint8_t v4, v7;
    int32_t v5;
    uint64_t v6, v11, v12;
    struct s_1418a7d50_34 *v8;
    struct s_1418a7d50_35 *v9;
    struct s_1418a7d50_36 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xd0_32 << 7;
    if ((int32_t)v1 < 33554432) {
        return;
    }
    v2 = (struct s_1418a7d50_32 *)a1->f0x10_64;
    v3 = (struct s_1418a7d50_33 *)sub_144eda700(v2->f0x9c_32);
    v4 = 1;
    if (v3 != NULL) {
        v5 = v3->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v3, (uint32_t)v5) != 0) {
            v4 = *(int8_t *)((void *)v3 + (int64_t)v5 * 1744 + 0xfafe) > -1;
        }
    }
    v6 = sub_14170f7f0(a1);
    v7 = v6;
    v8 = (struct s_1418a7d50_34 *)sub_1413c4a40(a1);
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (struct s_1418a7d50_35 *)v8->f0x5f0_64;
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v10 = (struct s_1418a7d50_36 *)v8->f0x10_64;
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v11 = sub_1413c4ae0(v9->f0x39_8, (uint8_t)v9->f0x678_32, v10->f0x9c_32);
                goto L_b9;
            }
        }
        v11 = 0;
    L_b9:
        v7 = (uint8_t)v6 | (uint8_t)v11;
    }
    v12 = sub_1418a8eb0(v2, 0, (uint8_t)((uint32_t)0xc41e >> ((uint8_t)(v1 >> 25) & 0x1f)) & (v1 < 0x20000000), v7, v4, (void *)a1 + 2688);
    v13 = a1->f0x130_32;
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        v14 = v13 | 0x4000;
    } else {
        v14 = v13 & 0xffffbfff;
    }
    a1->f0x130_32 = v14;
    return;
}

int32_t sub_1418a7e80(struct class_146660100 *a1)
{
    uint64_t rsi;
    struct s_1418a7e80_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t v6;

    v1 = (struct s_1418a7e80_32 *)sub_1418a7ef0(a1->f0x10_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144f47340(v1);
        v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        v4 = sub_1437b0070(v1->f0x9c_32);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        v5 = 1;
    }
    if (__builtin_expect(!!((a1->f0xa86_8 & 2) != 0), 1)) {
        v6 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v5 & (uint8_t)sub_141711170(a1, 0xffffffff, 1));
    } else {
        v6 = 0;
    }
    return v6;
}

void *sub_1418a7ef0(struct s_1418a7ef0_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v7, v8;
    struct s_144ffa120_0 *v3;
    struct s_1418a7ef0_32 *v4;
    struct s_1418a7ef0_33 *v6;
    uint64_t v9;
    struct s_1418a7ef0_34 *v10;
    uint8_t v11;
    bool v12;

    if (a1 == NULL) {
        v1 = NULL;
    L_b4:
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_144ffa120_0 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1418a7ef0_32 *)sub_145226dc0(v2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return NULL;
    }
    v5 = v4->f0x664_32;
    if (v5 == 0x1ffff) {
        return NULL;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return NULL;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return NULL;
    }
    v9 = v6->f0x0_64;
    if (v9 == 0) {
        return NULL;
    }
    v1 = (void *)(v9 + v7 * v6->f0x8_32);
    v10 = (struct s_1418a7ef0_34 *)sub_144ffa120(v3, v1);
    if (v10 != NULL) {
        v11 = v10->f0x215_8;
        v12 = (int32_t)v10->f0x208_32 < 1;
        if ((v11 & 4) != 0) goto L_b4;
        if (((v11 >> 1) & v12) != 0) goto L_b4;
    }
    return NULL;
}

void sub_1418a7fc0(struct class_146660100 *a1, struct s_1418a7fc0_1 *a2)
{
    struct s_1418a7fc0_32 *v1;
    void *v2, *v4, *v12;
    struct s_1418a7fc0_33 *v3;
    struct s_1418a7fc0_34 *v5;
    int32_t v6, v7, v8, v9, v10, v11, v13;
    uint8_t local_60[16];
    uint8_t local_50[16];

    a1->f0x137_8 = a1->f0x137_8 & 0xfd;
    if (a2 == NULL) {
        return;
    }
    *(uint16_u *)local_60 = a2->f0x2f28_16;
    *(uint8_t *)&local_60[2] = a2->f0x2f2a_8;
    *(uint8_t *)&local_60[3] = 0;
    sub_14050c420(a2, local_50, local_60);
    v1 = *(ptr_u *)&local_50[8];
    *(uint64_u *)&local_60[8] = *(uint64_u *)local_50;
    *(uint16_u *)local_60 = a2->f0x2f2c_16;
    *(uint8_t *)&local_60[2] = a2->f0x2f2e_8;
    *(uint8_t *)&local_60[3] = 0;
    sub_14050c420(a2, local_50, local_60);
    v2 = *(ptr_u *)local_50;
    v3 = *(ptr_u *)&local_50[8];
    *(uint16_u *)local_60 = a2->f0x2f44_16;
    *(uint8_t *)&local_60[2] = a2->f0x2f46_8;
    *(uint8_t *)&local_60[3] = 0;
    sub_14050c420(a2, local_50, local_60);
    v4 = *(ptr_u *)local_50;
    v5 = *(ptr_u *)&local_50[8];
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_50, a2->f0x2f28_16, a2->f0x2f2a_8);
    if ((uint8_t)sub_1407ccb90(*(uint64_u *)local_50) == 0) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_60, a2->f0x2f2c_16, a2->f0x2f2e_8);
        if ((uint8_t)sub_1407ccb90(*(uint64_u *)local_60) == 0) {
            if (v1 != NULL) {
                v6 = v1->f0x1c_32;
                if (v6 - 5 < 2 || v6 == 7 || v1->f0x40_8 != 0) goto L_b20;
            }
            if (v3 != NULL) {
                v7 = v3->f0x1c_32;
                if (v7 - 5 < 2 || v7 == 7 || v3->f0x40_8 != 0) goto L_b20;
            }
            if (v5 == NULL) goto L_b15;
            if (v5->f0x40_8 == 0 && v5->f0x1c_32 != 7) {
                v8 = atomic_add32((uint64_t)v4, 0xffffffff);
                goto L_b15;
            }
            a1->f0x137_8 = a1->f0x137_8 | 2;
            v9 = atomic_add32((uint64_t)v4, 0xffffffff);
            goto L_b15;
        }
    }
L_b20:
    a1->f0x137_8 = a1->f0x137_8 | 2;
    if (v5 != NULL) {
        v10 = atomic_add32((uint64_t)v4, 0xffffffff);
    }
L_b15:
    if (v3 != NULL) {
        v11 = atomic_add32((uint64_t)v2, 0xffffffff);
    }
    if (v1 != NULL) {
        v12 = *(ptr_u *)&local_60[8];
        v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    }
    return;
}

uint64_t sub_1418a81a0(void)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;
    bool v6;
    uint64_t v32, v48, v49;

    v1 = *(uint32_u *)g_147ed0960;
    v2 = *(uint32_u *)&g_147ed0964;
    v3 = *(uint32_u *)&g_147ed0968;
    v4 = *(uint32_u *)&g_147ed097c;
    v5 = v1 < 0x7fffffff ? v1 : 0x7fffffff;
    v6 = v2 < v5;
    v7 = v6 ? v2 : v5;
    v8 = *(uint32_u *)&g_147ed096c;
    v9 = v3 < v7 ? v3 : v7;
    v10 = *(uint32_u *)&g_147ed0974;
    v11 = v8 < v9 ? v8 : v9;
    v12 = *(uint32_u *)&g_147ed0970;
    v13 = v12 < v11 ? v12 : v11;
    v14 = *(uint32_u *)&g_147ed0980;
    v15 = v10 < v13 ? v10 : v13;
    v16 = *(uint32_u *)&g_147ed0978;
    v17 = v16 < v15 ? v16 : v15;
    v18 = v4 < v17 ? v4 : v17;
    v19 = *(uint32_u *)&g_147ed0984;
    v20 = v14 < v18 ? v14 : v18;
    v21 = *(uint32_u *)&g_147ed0988;
    v22 = v19 < v20 ? v19 : v20;
    v23 = *(uint32_u *)&g_147ed098c;
    v24 = v21 < v22 ? v21 : v22;
    v25 = *(uint32_u *)&g_147ed0990;
    v26 = v23 < v24 ? v23 : v24;
    v27 = *(uint32_u *)&g_147ed0994;
    v28 = v25 < v26 ? v25 : v26;
    v29 = *(uint32_u *)&g_147ed0998;
    v30 = v27 < v28 ? v27 : v28;
    v31 = *(uint32_u *)&g_147ed099c;
    v32 = v27 >= v28 ? (v25 >= v26 ? (v23 >= v24 ? (v21 >= v22 ? (v19 >= v20 ? (v14 >= v18 ? (v4 >= v17 ? (v16 >= v15 ? (v10 >= v13 ? (v12 >= v11 ? (v8 >= v9 ? (v3 >= v7 ? (uint64_t)v6 : 2) : 3) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11) : 12) : 13;
    v33 = v29 < v30 ? v29 : v30;
    v34 = *(uint32_u *)&g_147ed09a0;
    v35 = v31 < v33 ? v31 : v33;
    v36 = *(uint32_u *)&g_147ed09a4;
    v37 = v34 < v35 ? v34 : v35;
    v38 = *(uint32_u *)&g_147ed09a8;
    v39 = v36 < v37 ? v36 : v37;
    v40 = *(uint32_u *)&g_147ed09ac;
    v41 = v38 < v39 ? v38 : v39;
    v42 = *(uint32_u *)&g_147ed09b0;
    v43 = v40 < v41 ? v40 : v41;
    v44 = *(uint32_u *)&g_147ed09b4;
    v45 = v42 < v43 ? v42 : v43;
    v46 = *(uint32_u *)&g_147ed09b8;
    v47 = v44 < v45 ? v44 : v45;
    v48 = *(uint32_u *)&g_147ed09bc >= (v46 < v47 ? v46 : v47) ? (v46 >= v47 ? (v44 >= v45 ? (v42 >= v43 ? (v40 >= v41 ? (v38 >= v39 ? (v36 >= v37 ? (v34 >= v35 ? (v31 >= v33 ? (v29 >= v30 ? v32 : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
    v49 = (v48 << 2) + (uint64_t)g_147ed0960;
    *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
    return *(uint64_u *)(g_14638e1b0 + (v48 << 3));
}

void sub_1418a83f0(struct class_146660100 *a1, struct s_1418a83f0_1 *a2)
{
    int32_t v1;
    struct s_1418a83f0_32 *v2;
    uint64_t v3, v9;
    uint32_t v4, v5, v10, v14, v15, v16, v17;
    struct s_1418a83f0_35 *v6;
    uint8_t v7;
    struct s_1418a83f0_36 *v8;
    float v11;
    struct s_1418a83f0_33 *v12;
    struct s_1418a83f0_34 *v13;
    struct s_14170f600_0 *v18;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    a1->f0x131_8 = a1->f0x131_8 & 0xc1;
    if (a2 == NULL) {
        return;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1418a83f0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1418a8720(v2, (void *)a1 + 320, (uint32_t)v1) != 0), 0)) {
        if ((uint8_t)sub_140be9b90(v2) == 0) {
            v3 = sub_140be9a70(a2);
            v4 = a1->f0x130_32;
            v5 = (uint8_t)v3 == 0 ? v4 : v4 | 0x400;
        } else {
            v5 = a1->f0x130_32;
        }
        a1->f0x130_32 = v5 | 0x200;
        v6 = (struct s_1418a83f0_35 *)sub_1413c4a40(a1);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v7 = 0;
        } else {
            v8 = (struct s_1418a83f0_36 *)v6->f0x128_64;
            if (v8 == NULL) {
                v7 = 1;
                v9 = sub_14527f5c0(v2, 0, 0, 1);
                goto L_b5;
            }
            v7 = v8->f0xb0_8 ^ 1;
        }
    } else {
        v7 = 0;
    }
    v9 = sub_14527f5c0(v2, 0, 0, 1);
    if (__builtin_expect(!!(((~(uint8_t)v9 | v7) & 1) == 0), 0)) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2a68_16, a2->f0x2a6a_8);
        v10 = *(uint32_u *)&g_14a9b3f50;
        v11 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_50), v10));
        if (!(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) > 0.5f)) {
            v9 = (uint32_t)v9;
        } else {
            v12 = (struct s_1418a83f0_33 *)sub_1413c4a40(a1);
            if (v12 == NULL) goto L_1418a847e;
            v13 = (struct s_1418a83f0_34 *)v12->f0x128_64;
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v7 = 1;
                v9 = (uint32_t)v9;
            } else {
                v7 = v13->f0xb0_8 ^ 1;
                v9 = (uint32_t)v9;
            }
        }
    }
L_b5:
    if (__builtin_expect(!!(((uint8_t)v9 & (uint8_t)a1->f0x134_32) == 0 && (v7 & 1) != 0), 0)) {
        a1->f0x131_8 = a1->f0x131_8 | 8;
    }
L_1418a847e:
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2f28_16, a2->f0x2f2a_8);
    v14 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_140be9b10(sub_14501bc50(local_50), 0, 200, 0.5f, v14, 1) != 0) {
        v15 = 4096;
        a1->f0x130_32 = a1->f0x130_32 | v15;
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_40, a2->f0x2f2c_16, a2->f0x2f2e_8);
    v16 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_140be9b10(sub_14501bc50(local_40), 0, 200, 0.5f, v16, 1) != 0) {
        v15 = 4096;
        a1->f0x130_32 = a1->f0x130_32 | v15;
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_48, a2->f0x2f44_16, a2->f0x2f46_8);
    v17 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_140be9b10(sub_14501bc50(local_48), 0, 200, 0.5f, v17, 1) == 0) {
        v18 = (struct s_14170f600_0 *)sub_144eda700(v2->f0x9c_32);
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            return;
        }
        if ((uint8_t)sub_14170f600(v18) != 0) {
            v15 = 8192;
            a1->f0x130_32 = a1->f0x130_32 | v15;
            return;
        }
        if ((uint8_t)sub_1417bb140(v18) != 0) {
            v15 = 8192;
            a1->f0x130_32 = a1->f0x130_32 | v15;
        }
        return;
    }
    v15 = 4096;
    a1->f0x130_32 = a1->f0x130_32 | v15;
    return;
}

int32_t sub_1418a8720(struct s_1418a8720_0 *a1, struct s_1418a8720_1 *a2, uint32_t a3)
{
    struct s_1418a8720_32 *v1;
    uint64_t v2;
    uint32_t v3, v14;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16;
    struct s_1418a8720_33 *v15;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8) == 0), 0)) {
        v1 = (struct s_1418a8720_32 *)sub_1450718b0(a1, 1);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_a8, v1->f0x2b58_16, v1->f0x2b5a_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x2b54_16, v1->f0x2b56_8);
            v5 = sub_14501bc80(sub_14501bc50(local_90), v3);
            v6 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v5, 0, 1, -1, 4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v2 = ((uint64_t)local_a8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.25f);
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f47310(a1->f0x9c_32, 0) != 0), 0)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v9 = *(uint128_t *)((void *)a1 + 112);
        sub_140edad60(a2, local_a8);
        v10 = *(uint128_t *)local_a8;
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v9);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_58 = v12;
        local_68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v10);
        v14 = (uint32_t)sub_1418a62e0(a1, &local_68, &local_58);
        if (v14 == -1 || v14 == 6) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (__builtin_expect(!!(v14 > 1), 0)) {
            v15 = (struct s_1418a8720_33 *)sub_144dd79f0(a1->f0x9c_32);
            if (v15 == NULL || v15->f0x14b4_8 == 0) {
                v2 = 1;
            } else {
                v16 = *(uint128_t *)((void *)v15 + 5232);
                local_78 = v12;
                local_88 = v16;
                v2 = lshr8(24, (uint8_t)(sub_1418a62e0(a1, &local_88, &local_78) + 1) & 0x1f);
            }
        } else if (a3 > 15) {
            v2 = 1;
        } else {
            v2 = (uint32_t)0x3be1 >> ((uint8_t)a3 & 0x1f);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1418a8970(struct class_146660100 *a1, struct s_1418a8970_1 *a2)
{
    struct s_1418a8970_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v11, v17, v19, v22, v24, v25, v29, v30, v31, v32;
    int32_t v5, v10, v12, v14, v23, v26, v27, v28;
    uint64_t v13, v15, v16;
    uint8_t v18, v20, v21;

    v1 = (struct s_1418a8970_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = a1->f0x134_32;
    v3 = a1->f0x130_32;
    if ((v2 >> 25) & 1) {
        v4 = v3;
        a1->f0x130_32 = v4 | 2;
        return;
    }
    if (__builtin_expect(!!((!((v2 >> 8) & 1) | (((uint8_t)v3 & 0x10) == 0)) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x3dc_8 == 0), 1)) {
            v5 = *(uint32_u *)&g_14abbef40;
        } else {
            if (__builtin_expect(!!(a1->f0x3dd_8 == 0), 1)) {
                v6 = a1->f0x3d4_32;
                v5 = *(uint32_u *)&g_14abbef40;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x3d4_32 = v7;
                a1->f0x3dd_8 = 0;
                v6 = v7;
                v5 = v7;
            }
            if (!((v3 >> 18) & 1)) {
                if ((int32_t)(v6 + a1->f0x3d8_32) <= v5) {
                    return;
                }
            }
        }
        v8 = *(uint32_u *)&g_14a4a0218;
        a1->f0x3b0_32 = v5;
        a1->f0x3b4_32 = v8;
        a1->f0x3b8_8 = 1;
        v4 = v3;
    } else {
        if (__builtin_expect(!!(((uint8_t)v3 & 0x20) != 0), 0)) {
            if (__builtin_expect(!!(a1->f0x3dc_8 != 1), 1)) {
                v4 = v3;
                a1->f0x130_32 = v4 | 2;
                return;
            }
            if (a1->f0x3dd_8 == 0) {
                v9 = a1->f0x3d4_32;
                v10 = *(uint32_u *)&g_14abbef40;
            } else {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0x3d4_32 = v11;
                a1->f0x3dd_8 = 0;
                v9 = v11;
                v10 = v11;
            }
            if ((v3 >> 18) & 1) {
                v4 = v3;
                a1->f0x130_32 = v4 | 2;
                return;
            }
            v12 = v9 + a1->f0x3d8_32;
        } else {
            v13 = sub_1401781c0(v3);
            if (__builtin_expect(!!(v1 != NULL && (uint8_t)v13 != 0 && (int8_t)v1->f0x3c3_8 < 0), 0)) {
                v14 = v1->f0x3b8_32;
                if (v14 >= 1) {
                    v15 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v1 + (v15 << 2) + 850) << 16 == 0x9f0000) {
                            v4 = v3;
                            a1->f0x130_32 = v4 | 2;
                            return;
                        }
                        v15 = v15 + 1;
                    } while ((uint64_t)v14 != v15);
                }
            }
            if (a1->f0x3b8_8 != 1) {
                if (__builtin_expect(!!((uint8_t)sub_1414bfb00(a1->f0x124_32, a1->f0x128_64) != 0), 1)) {
                    v4 = v3;
                    a1->f0x130_32 = v4 | 2;
                    return;
                }
                v16 = sub_1418a8cc0(a1, a2);
                v17 = a1->f0x130_32;
                if ((uint8_t)v16 != 0) {
                    if (((uint8_t)v17 & 2) != 0) goto L_1418a8a24;
                    if ((v17 >> 18) & 1 || *(uint8_t *)&g_14a4a012e == 1) {
                        v18 = 1;
                    } else {
                        v18 = 0;
                    }
                } else {
                    if (((uint8_t)v17 & 2) != 0) goto L_1418a8a24;
                    v18 = 0;
                }
                if (__builtin_expect(!!(a1->f0x3c4_8 == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1457d32b0(a1) != 0), 0)) {
                        v19 = *(uint32_u *)&g_14abbef40;
                        a1->f0x3bc_32 = v19;
                        a1->f0x3c0_32 = 0;
                        v20 = v16;
                        v21 = 1;
                        goto L_b34;
                    }
                    if (v18 == 0) {
                        return;
                    }
                    v4 = v17;
                    a1->f0x130_32 = v4 | 2;
                    return;
                }
                if (a1->f0x3c5_8 == 0) {
                    v22 = a1->f0x3bc_32;
                    v23 = *(uint32_u *)&g_14abbef40;
                } else {
                    v24 = *(uint32_u *)&g_14abbef40;
                    a1->f0x3bc_32 = v24;
                    a1->f0x3c5_8 = 0;
                    v22 = v24;
                    v23 = v24;
                }
                if ((((int32_t)(v22 + a1->f0x3c0_32) > v23) | v18) == 0) {
                    return;
                }
                v4 = v17;
                a1->f0x130_32 = v4 | 2;
                return;
            L_1418a8a24:
                if ((a1->f0x3c4_8 & 1) == 0) {
                    return;
                }
                v20 = v16;
                v21 = 0;
            L_b34:
                if (!(a1->f0x3c5_8 == 0)) {
                    v25 = *(uint32_u *)&g_14abbef40;
                    a1->f0x3c5_8 = 0;
                    v26 = v25;
                } else {
                    v26 = *(uint32_u *)&g_14abbef40;
                    v25 = a1->f0x3bc_32;
                }
                v27 = v25 + a1->f0x3c0_32;
                v28 = v27 - v26;
                v29 = v27 > v26 ? ~(v28 >> 31) & v28 : 0;
                v30 = *(uint32_u *)(g_14a4a021c + ((uint64_t)v20 << 2));
                a1->f0x3bc_32 = v26;
                a1->f0x3c0_32 = v30 > v29 ? v30 : v29;
                a1->f0x3c4_8 = 1;
                if (v21 == 0) {
                    return;
                }
                v4 = v17;
                a1->f0x130_32 = v4 | 2;
                return;
            }
            if (a1->f0x3b9_8 == 0) {
                v10 = *(uint32_u *)&g_14abbef40;
                v31 = a1->f0x3b0_32;
            } else {
                v32 = *(uint32_u *)&g_14abbef40;
                a1->f0x3b0_32 = v32;
                a1->f0x3b9_8 = 0;
                v31 = v32;
                v10 = v32;
            }
            v12 = v31 + a1->f0x3b4_32;
        }
        if (v12 <= v10) {
            return;
        }
        v4 = v3;
    }
    a1->f0x130_32 = v4 | 2;
    return;
}

int32_t sub_1418a8cc0(struct class_146660100 *a1, void *a2)
{
    uint32_t v1;
    struct s_1418a8cc0_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1418a8d40(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2) != 0), 0)) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1418a8cc0_33 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0 && *(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) != 0) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1452e35e0(v2, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1418a8d40(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1, *v5;
    struct s_1418a8d40_33 *v2;
    uint32_t v3, v6, v9, v11, v12, v16;
    uint16_t v4;
    struct s_1418a8d40_34 *v7;
    struct s_1418a8d40_35 *v8;
    struct s_1418a8d40_36 *v10;
    struct s_1453d8250_0 *v13;
    struct s_1418a8d40_37 *v14;
    struct s_1418a8d40_38 *v15;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_1418a8d40_33 *)sub_1453f7240(a1, a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = v2->f0x58_16;
    if (v4 == 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v5 = (void *)v2->f0x50_64;
    v6 = 0;
    do {
        v7 = (struct s_1418a8d40_34 *)sub_1407abda0(v5, v6);
        if (v7 == NULL) goto continue_b16;
        v8 = (struct s_1418a8d40_35 *)v7->f0x8_64;
        if (v8 == NULL) goto continue_b16;
        v9 = v8->f0x9c_32;
        v10 = (struct s_1418a8d40_36 *)sub_144eda700(v9);
        if (v10 != NULL) {
            v11 = v10->f0x10c90_32;
            v12 = v10->f0x10c94_32;
            if ((uint8_t)sub_14170f660(v11, v12, 0xaebb5c94) != 0) goto continue_b16;
            if ((uint8_t)sub_14170f660(v11, v12, 0x448c4921) != 0) goto continue_b16;
            if ((uint8_t)sub_14170f660(v11, v12, 0x65ff3548) != 0) goto continue_b16;
        }
        v13 = (struct s_1453d8250_0 *)sub_144eda820(v9);
        if (v13 != NULL) {
            if ((uint8_t)sub_1453d8250(v13, 1, 0, 1) != 0) goto continue_b16;
        }
        v14 = (struct s_1418a8d40_37 *)sub_144da10f0(v9);
        v3 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        if (v14 == NULL) {
            sub_144d9dab0(v1);
            return v3;
        }
        v15 = (struct s_1418a8d40_38 *)sub_14061ae20(v14->f0x650_64);
        if (v15 == NULL) {
            sub_144d9dab0(v1);
            return v3;
        }
        if (sub_144f3a220(v15->f0x948_32) == (uint64_t)a2) {
            sub_144d9dab0(v1);
            return v3;
        }
    continue_b16:
        v16 = v6 + 1;
        v6 = v16;
    } while (v4 != v6);
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}
