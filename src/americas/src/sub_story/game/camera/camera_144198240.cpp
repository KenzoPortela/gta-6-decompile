#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_1401a1a80.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/camera/camera_140d9d190.h"
#include "americas/src/sub_story/game/camera/camera_140d9d290.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/camera/camera_140f5eae0.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/system/system_14193e4d0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/camera/camera_141cc3e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ff00.h"
#include "americas/src/sub_story/game/animation/animation_141fef950.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/camera/camera_142e61ce0.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/camera/camera_14416a2f0.h"
#include "americas/src/sub_story/game/camera/camera_14416ca40.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/camera/camera_14421e470.h"
#include "americas/src/sub_story/game/camera/camera_144b8f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/camera/camera_1456d0ac0.h"
#include "americas/src/sub_story/game/camera/camera_1456d0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/camera/camera_145f04370.h"

int8_t sub_144198240(void *a1, struct s_144198240_1 *a2, struct s_144198240_2 *a3)
{
    float v1, v2, v3, v4;
    uint128_t v5, v6;

    v1 = a2->f0x0_f32;
    v2 = a3->f0x4_f32;
    if (v1 > v2) {
        return 0;
    }
    v3 = a2->f0x4_f32;
    v4 = a3->f0x0_f32;
    if (v4 > v3) {
        return 0;
    }
    if (!(v2 >= v3) || !(v1 >= v4)) {
        if (__builtin_expect(!!(!(v3 >= v2) || !(v4 >= v1)), 1)) {
            if (!(v2 >= v1) || !(v1 >= v4)) {
                v5 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v3), 0, 4, 2, 3), (uint128_t)as_u32(v4), 0, 1, 4, 4);
            } else {
                v5 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v2), 0, 4, 2, 3), (uint128_t)as_u32(v1), 0, 1, 4, 4);
            }
            *(uint128_t *)a1 = v5;
            return 1;
        }
        v6 = *(uint128_t *)a3;
    } else {
        v6 = *(uint128_t *)a2;
    }
    *(uint128_t *)a1 = v6;
    return 1;
}

int32_t sub_1441982c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v25, v26, v29, v30, v31, v33,
        v34, v35, v36, v37, v52;
    void *v15, *v23, *v39, *v44, *v47;
    float v16, v18, v20, v21, v43, v45, v53, v54;
    uint64_t v17, v19, v24, v27, v28, v32, v38, v40, v41, v46, v48, v49, v50, v51;
    uint32_t v22, v42;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = *(uint64_u *)a2;
    v2 = v_select32x4(v_fcmp_ole32x4(0, v1), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v3 = v_fadd32x4(v2, v1);
    v4 = fmodf(v3, 6.2831855f);
    v5 = v_fsub32x4(v_shuffle32x4(v4, as_u128(fmodf(v_shuffle32x4(v3, v3, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v2);
    v6 = v_select32x4(v_fcmp_ole32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v5);
    v7 = v_select32x4(v_fcmp_ole32x4(0, v6), v6, v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v6));
    *(uint128_t *)a2 = v_shuffle32x4(v7, v7, 0, 1, 4, 4);
    v8 = *(uint64_u *)a3;
    v9 = v_select32x4(v_fcmp_ole32x4(0, v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v10 = v_fadd32x4(v9, v8);
    v11 = fmodf(v10, 6.2831855f);
    v12 = v_fsub32x4(v_shuffle32x4(v11, as_u128(fmodf(v_shuffle32x4(v10, v10, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v9);
    v13 = v_select32x4(v_fcmp_ole32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v12);
    v14 = v_select32x4(v_fcmp_ole32x4(0, v13), v13, v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v13));
    *(uint128_t *)a3 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
    v15 = (void *)sub_144d9c140(16, 64);
    v16 = *(float_u *)a2;
    v17 = a2 + 4;
    v18 = *(float_u *)v17;
    v19 = a3 + 4;
    v20 = *(float_u *)v19;
    if (!(v16 > v18)) {
        v21 = *(float_u *)a3;
        if (!(v21 > v20)) {
            if ((uint8_t)sub_144198240(&local_108, ((struct s_140008a30_3 *)(a2)), ((struct s_140008a30_3 *)(a3))) == 0) {
                v22 = 0;
                goto L_b40;
            }
            v23 = v15;
            v24 = 1;
            *(uint128_t *)v23 = local_108;
            goto L_b23;
        }
        local_f8 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v20), -1, 4, -1, -1);
        if ((uint8_t)sub_144198240(&local_108, ((struct s_140008a30_3 *)(&local_f8)), ((struct s_140008a30_3 *)(a2))) == 0) {
            v25 = (uint128_t)as_u32(v21);
            v24 = 0;
        } else {
            *(uint128_t *)v15 = local_108;
            v25 = *(uint32_u *)a3;
            v24 = 1;
        }
        v26 = v_shuffle32x4(v25, 0x40c90fdb, 0, 4, 2, 3);
        v27 = (uint64_t)&local_f8;
        v28 = (uint64_t)&local_108;
    } else {
        if (v16 > v20) {
            v29 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), -1, 4, -1, -1);
            local_f8 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v20), -1, 4, -1, -1);
            *(uint128_t *)local_e8 = v29;
            if (__builtin_expect(!!((uint8_t)sub_144198240(&local_108, ((struct s_140008a30_3 *)(local_e8)), ((struct s_140008a30_3 *)(&local_f8))) == 0), 0)) {
                v24 = 0;
            } else {
                v30 = local_108;
                *(uint128_t *)v15 = v30;
                v29 = v_shuffle32x4(v30, (uint128_t)*(uint32_u *)v17, -1, 4, -1, -1);
                v24 = 1;
            }
            v31 = *(uint32_u *)a3;
            *(uint128_t *)local_e8 = v29;
            local_f8 = v_shuffle32x4(v_shuffle32x4(v31, 0x40c90fdb, 0, 4, 2, 3), v31, 0, 1, 4, 4);
            v32 = ((int8_t (*)(FD_ANYARGS))sub_144198240)(&local_108, local_e8, &local_f8,   &v33);
            if ((uint8_t)v32 != 0) {
                v33 = local_108;
                *(uint128_t *)(((char *)(v15)) + ((uint32_t)v24 << 4)) = v33;
                v24 = (uint32_t)(v24 + 1);
            }
            local_f8 = v_shuffle32x4(v33, (uint128_t)*(uint32_u *)v19, -1, 4, -1, -1);
            v34 = *(uint32_u *)a2;
            v35 = v_shuffle32x4(v_shuffle32x4(v34, 0x40c90fdb, 0, 4, 2, 3), v34, 0, 1, 4, 4);
            *(uint128_t *)local_e8 = v35;
            if ((uint8_t)sub_144198240(&local_108, ((struct s_140008a30_3 *)(local_e8)), ((struct s_140008a30_3 *)(&local_f8))) != 0) {
                *(uint128_t *)(((char *)(v15)) + ((uint32_t)v24 << 4)) = local_108;
                v36 = *(uint32_u *)a2;
                v35 = v_shuffle32x4(v_shuffle32x4(v36, 0x40c90fdb, 0, 4, 2, 3), v36, 0, 1, 4, 4);
                v24 = (uint32_t)(v24 + 1);
            }
            *(uint128_t *)local_e8 = v35;
            v37 = *(uint32_u *)a3;
            local_f8 = v_shuffle32x4(v_shuffle32x4(v37, 0x40c90fdb, 0, 4, 2, 3), v37, 0, 1, 4, 4);
            v28 = (uint64_t)&local_108;
            v27 = (uint64_t)local_e8;
            a2 = (uint64_t)&local_f8;
            goto L_b17;
        }
        local_f8 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), -1, 4, -1, -1);
        if ((uint8_t)sub_144198240(&local_108, ((struct s_140008a30_3 *)(&local_f8)), ((struct s_140008a30_3 *)(a3))) == 0) {
            v25 = (uint128_t)as_u32(v16);
            v24 = 0;
        } else {
            *(uint128_t *)v15 = local_108;
            v25 = *(uint32_u *)a2;
            v24 = 1;
        }
        v26 = v_shuffle32x4(v25, 0x40c90fdb, 0, 4, 2, 3);
        v27 = (uint64_t)&local_f8;
        v28 = (uint64_t)&local_108;
        a2 = a3;
    }
    *(uint128_t *)v27 = v_shuffle32x4(v26, v25, 0, 1, 4, 4);
L_b17:
    if (__builtin_expect(!!((uint8_t)sub_144198240(((void *)(v28)), ((struct s_140008a30_3 *)(v27)), ((struct s_140008a30_3 *)(a2))) == 0), 0)) {
        if ((uint32_t)v24 == 0) {
            v22 = 0;
            goto L_b40;
        }
    } else {
        v38 = ((uint32_t)v24 << 4) + (uint64_t)v15;
        v24 = (uint32_t)(v24 + 1);
        *(uint128_t *)v38 = local_108;
    }
L_b23:
    *(uint64_u *)&local_e8[24] = a1;
    v39 = (void *)sub_144d9c140(4, (uint32_t)(v24 << 2));
    v40 = (uint32_t)v24 << 4;
    v41 = 0;
    v42 = 0;
    v43 = 0.0f;
    for (;;) {
        v44 = ((char *)(v15)) + v41;
        v45 = *(float_u *)(((char *)(v44)) + 4) - *(float_u *)v44;
        if (!(v42 != (uint32_t)v24)) {
            v46 = ((uint32_t)v24 < 2 ? 1 : (uint32_t)v24 >> 1) + (uint32_t)v24;
            v47 = (void *)sub_144d9c140(4, v46 << 2);
            if ((uint32_t)v24 != 0) {
                memcpy(v47, v39, (uint64_t)(uint32_t)v24 << 2);
            }
            if (v39 != NULL) {
                sub_144d9c130(((uint64_t)(v39)));
            }
            v39 = v47;
        } else {
            v46 = (uint32_t)v24;
        }
        v43 = v45 + v43;
        v48 = v42 + 1;
        v41 = v41 + 16;
        *(float_u *)(((char *)(v39)) + ((uint64_t)v42 << 2)) = v45;
        if (v40 != v41) {
            v42 = v48;
            v24 = (uint32_t)v46;
        } else {
            break;
        }
    }
    v49 = *(uint64_u *)&g_146df5b88;
    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
    *(uint64_u *)&g_146df5b88 = v50;
    if (v42 == -1) {
        sub_144d9c130(((uint64_t)(v39)));
        v22 = (v40 & 0xffffffffffffff00) | 1;
    } else {
        v51 = 0;
        v52 = (uint128_t)as_u32(v43 * 3.051851e-5f * (float)(int32_t)((uint32_t)v50 & 0x7fff));
        for (;;) {
            v53 = *(float_u *)(((char *)(v39)) + (v51 << 2));
            if (v53 >= as_f32((uint32_t)v52)) break;
            v51 = v51 + 1;
            if (v48 == v51) {
                sub_144d9c130(((uint64_t)(v39)));
                v22 = (v40 & 0xffffffffffffff00) | 1;
                goto L_b40;
            }
            v52 = insert128(v52, as_u32(as_f32((uint32_t)v52) - v53), 0, 32);
        }
        v54 = as_f32((uint32_t)v52) + *(float_u *)(((char *)(v15)) + (v51 << 4));
        *(uint32_u *)*(uint64_u *)&local_e8[24] = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v54 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54 + 3.1415927f), insert128(v52, as_u32(v54), 0, 32), insert128(v52, as_u32(v54 + 6.2831855f), 0, 32)), insert128(v52, as_u32(v54 + -6.2831855f), 0, 32));
        sub_144d9c130(((uint64_t)(v39)));
        v22 = (v40 & 0xffffffffffffff00) | 1;
    }
L_b40:
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    return v22;
}

int32_t sub_144198840(struct s_144198840_0 *a1, struct s_140082c90_2 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v7, v10, v11, v14;
    struct s_144198840_32 *v2;
    uint32_t v3, v6;
    void *v4, *v12, *v13;
    uint64_t v5, v8;
    struct s_144198840_33 *v9;
    struct s_144198840_34 *v15;
    struct s_144198840_35 *v16;
    struct s_144198840_36 *v17;
    struct class_1465007f0 *v18;
    uint32_t local_24;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14a9451a9 != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v2 = (struct s_144198840_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1a4_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)v2)) + 424;
                v5 = v3;
                for (;;) {
                    v6 = *(uint32_u *)(((char *)(v4)) + 4);
                    if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
                    if (v5 == 1) goto L_b17;
                    v4 = ((char *)(v4)) + 16;
                    v5 = v5 - 1;
                }
                if (v6 >= 0) {
                    v7 = *(uint32_u *)(((char *)(v4)) + 8);
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (v8 != 0x1ffff) {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                        if (v9 != NULL) {
                            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                            if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                                v11 = v9->f0x30_32;
                                if ((v10 & v11) == v11) {
                                    v12 = (void *)v9->f0x0_64;
                                    if (v12 != NULL) {
                                        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                                        if (v13 == a2) {
                                            return v1;
                                        }
                                        if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
                                            if ((uint8_t)sub_144198a10(((struct s_1400016d0_33 *)(v13)), a2) != 0) {
                                                return v1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b17:
    if (__builtin_expect(!!(((uint64_t)(sub_14520d610())) == (uint64_t)a2), 0)) {
        if ((uint8_t)sub_14421e470(((struct s_14421e470_0 *)(sub_144f820f0())), a1) != 0) {
            return v1;
        }
    }
    if ((uint32_t)sub_140082c90(a1, 14, a2) != 0) {
        return v1;
    }
    v14 = a1->f0x9c_32;
    v15 = (struct s_144198840_34 *)sub_144fc04a0(v14);
    if (v15 != NULL) {
        sub_140019da0(v15->f0x14_32, &local_24);
        v16 = (struct s_144198840_35 *)sub_140c5f790(local_24);
        if (v16 != NULL && v16->f0x0_32 != 5 && (v16->f0x64_8 & 0x20) == 0) {
            return v1;
        }
    }
    v17 = (struct s_144198840_36 *)sub_144fe0500(v14);
    if (v17 != NULL) {
        if ((uint8_t)sub_1409559f0(v17, 0, 0, 0) != 0) {
            return v1;
        }
        v18 = (struct class_1465007f0 *)sub_1408e7d50(v17->f0x20_32);
        if (v18 != NULL) {
            if ((uint32_t)sub_141fef950(v18, a2, 0, 0) == 0) {
                return v1;
            }
        }
    }
    return 0;
}

int8_t sub_144198a10(struct s_144fc0450_0 *a1, struct s_144198a10_1 *a2)
{
    struct s_144198a10_32 *v1;
    struct s_14399c030_0 *v2;
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_144198a10_32 *)sub_144fc0450(a1);
    if (v1 != NULL) {
        if (v1->f0x10_32 == 0xa448ef1c) {
            return 1;
        }
    }
    v2 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    *(ptr_u *)local_40 = &local_41;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_144198aa0;
    *(ptr_u *)&local_40[8] = a1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_41 = 0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14399c030(v2, ((struct s_140007b80_0 *)(local_30)));
    return local_41;
}

int8_t sub_144198aa0(struct s_144198aa0_0 *a1, uint64_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x0_64;
    v2 = a2 != 0;
    *(uint8_t *)v1 = *(uint8_t *)v1 | ((a1->f0x8_64 == a2) & v2);
    return v2;
}

struct class_1465b0330 *class_1465b0330::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b21c0 *)((struct class_1465b21c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

int32_t class_1465b21c0::vf2(struct s_1400095e0_32 *a2)
{
    uint64_t rbx;
    uint64_t v1, v6, v7, v8, v13;
    uint32_t v2, v3, v4, v9, v11;
    void *v5, *v10, *v12;

    v1 = this->vt->vf18(this);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0xffffffff;
    } else {
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            v3 = 0xffffffff;
        } else {
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            while (*(uint64_u *)(((char *)(v5)) + (v6 << 3)) != v1) {
                v6 = v6 + 1;
                if (v4 == v6) {
                    v3 = 0xffffffff;
                    goto L_b8;
                }
            }
            v3 = v6;
        }
    L_b8:
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == -1);
    }
    v7 = this->vt->vf16(this);
    v8 = this->vt->vf11(this);
    if (v7 == 0) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (((uint8_t)v8 ^ 1) & ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7));
    }
    this->vt->vf1(this, v9, v2);
    this->sub_144199660(a2->f0x4_32, ((void *)(a2->f0x8_64)));
    v10 = ((char *)((void *)this)) + 64;
    if (__builtin_expect(!!(v10 != a2), 0)) {
        this->f0x44_32 = 0;
        v11 = a2->f0x4_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x8_64;
            v13 = (uint64_t)v11 << 3;
            sub_145f04370(((struct s_1400262f0_0 *)(v10)), v11);
            memcpy(((void *)(this->f0x48_64)), v12, v13);
            this->f0x44_32 = v11;
        }
    }
    this->f0xe8_64 = (uint8_t)v9 != 0 ? 0 : v7;
    if ((uint8_t)v2 == 0) {
        this->f0xd8_32 = v3;
    }
    return 0;
}

uint64_t class_1465b21c0::vf3(uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v8;
    uint8_t v2, v4, v9, v12, v13, v14, v17, v18;
    struct s_144198c10_32 *v3, *v15, *v16, *v19;
    bool v5;
    struct s_1415adb50_0 *v6;
    uint64_t v7, v10, v11;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = (void *)(uint64_t)this->vt;
    v2 = a3;
    local_50 = a2;
    v3 = (struct s_144198c10_32 *)((struct class_1465b21c0_vtbl *)v1)->vf16(this);
    v4 = 1;
    v5 = v3 == NULL;
    if (!v5) {
        v6 = (struct s_1415adb50_0 *)v3->f0x18_64;
        if (v6 != NULL) {
            v7 = sub_1415adb50(v6);
            v4 = (uint8_t)v7 ^ 1;
        }
    }
    v8 = (void *)this->f0x18_64;
    if (((v8 != NULL) & (this->f0x10_64 != 0)) != 1) {
        v9 = 0;
    } else {
        v9 = *(uint8_t *)v8;
    }
    v10 = this->vt->vf11(this);
    if ((uint8_t)a4 != 0) {
        v11 = this->vt->vf10(this);
        if (!v5 && (uint8_t)v11 != 0) {
            v12 = (uint8_t)sub_1441682e0(v3);
            goto L_b11;
        }
    }
    if (v5) {
        v13 = 0;
    } else {
        v12 = 0;
    L_b11:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3)   == 0) {
            v13 = 0;
        } else {
            v13 = ((uint8_t)v10 | v12) ^ 1;
        }
    }
    v14 = v4 | v9;
    v15 = (struct s_144198c10_32 *)this->vt->vf18(this);
    if (v15 == NULL) {
        this->f0xd8_32 = 0xffffffff;
        v16 = v15;
        v17 = 0;
    } else {
        if (v15->f0x18_64 != 0) {
            if (__builtin_expect(!!(v14 != 0), 0)) {
                sub_145a08b80(v15);
            } else if (v13 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1441992e0(this) != 0), 0)) {
                    sub_145a08b80(v15);
                }
            }
            v16 = (struct s_144198c10_32 *)sub_1415adb50(((struct s_14031ef90_34 *)(v15->f0x18_64)));
            if ((uint8_t)(uint64_t)v16 != 0) {
                v17 = 1;
                goto L_b23;
            }
        }
        this->f0xd8_32 = 0xffffffff;
        v16 = (struct s_144198c10_32 *)VCALL(v15, 14)(v15);
        v17 = 0;
    }
L_b23:
    if ((v9 & (uint8_t)a3) == 1) {
        v16 = (struct s_144198c10_32 *)this->f0x8_64;
        v2 = v16->f0x28_8;
    }
    if (v14 == 0) {
        if (v13 == 0) goto L_b29;
        v16 = (struct s_144198c10_32 *)sub_1441992e0(this);
        if ((uint8_t)(uint64_t)v16 == 0) goto L_b29;
    }
    this->sub_144199570(local_50, v2);
    v3 = (struct s_144198c10_32 *)this->vt->vf16(this);
    v16 = v3;
    v17 = 0;
L_b29:
    v18 = v3 != v15;
    if (__builtin_expect(!!((v17 & v18) != 0), 0)) {
        v19 = (struct s_144198c10_32 *)(((uint64_t)v16 & 0xffffffffffffff00) | v18);
    } else {
        v19 = (struct s_144198c10_32 *)this->f0x8_64;
        if ((v2 & v19->f0x39_8) != 0) {
            this->f0xd8_32 = 0xffffffff;
            v19 = (struct s_144198c10_32 *)this->sub_144199340(local_44, ((char *)((void *)this)) + 216, 0, ((uint64_t)(v3)));
            if (v3 == v19) {
                this->f0xd8_32 = 0xffffffff;
            }
        }
    }
    return (uint64_t)v19;
}

uint64_t class_1465b21c0::vf4()
{
    uint8_t v1, v2, v10;
    struct s_144198df0_32 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    struct s_144198df0_33 *v7, *v8;
    struct s_1415adb50_0 *v9;

    v1 = this->f0xf0_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        this->sub_144199290();
        v2 = this->f0xf0_8;
    }
    this->f0xd0_32 = 0xffffffff;
    this->f0xf0_8 = v2 & 0xfe;
    this->f0xe8_64 = 0;
    v3 = (struct s_144198df0_32 *)this->vt->vf18(this);
    if (v3 != NULL && v3->f0x18_64 != 0) {
        if ((uint8_t)sub_1441992e0(this) != 0) {
            v4 = this->vt->vf18(this);
            v5 = this->f0xd8_32;
            this->f0xd0_32 = v5;
            this->f0xd8_32 = 0xffffffff;
            v6 = v5;
            goto L_b7;
        }
    }
    v4 = ((uint64_t)(this->sub_144199340(((char *)((void *)this)) + 212, ((char *)((void *)this)) + 208, 1, 0)));
    v6 = this->f0xd0_32;
L_b7:
    if (__builtin_expect(!!(v4 != 0 || v6 != -1), 1)) {
        return this->vt->vf16(this);
    }
    v7 = (struct s_144198df0_33 *)this->f0xe0_64;
    if (v7 == NULL) {
        return this->vt->vf16(this);
    }
    VCALL(v7, 13)(v7);
    sub_145a08b80(((struct s_14014ca00_0 *)(this->f0xe0_64)));
    v8 = (struct s_144198df0_33 *)this->f0xe0_64;
    v9 = (struct s_1415adb50_0 *)v8->f0x18_64;
    if (v9 == NULL) {
        this->f0xf0_8 = this->f0xf0_8 & 0xfe;
    } else {
        v10 = (uint8_t)sub_1415adb50(v9);
        this->f0xf0_8 = (this->f0xf0_8 & 0xfe) | v10;
        if (v10 != 0) {
            return this->vt->vf16(this);
        }
        v8 = (struct s_144198df0_33 *)this->f0xe0_64;
    }
    VCALL(v8, 14)(v8);
    return this->vt->vf16(this);
}

int8_t sub_144198f20(struct s_144198f20_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v11, *v13;
    uint32_t v2;
    uint64_t v3, v5, v9, v12;
    uint64_t local_38;

    v2 = a1->f0x44_32;
    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 7)(v7, &local_38);
            if (local_38 == a2) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x44_32;
        v4 = v1;
        v1 = (void *)a1->f0x48_64;
    }
    v8 = ((char *)(v1)) + (v3 << 3);
    v9 = VCALL(a1, 16)(a1);
    if (v4 == v8) {
        if (v9 != 0) {
            v10 = (void *)VCALL(a1, 16)(a1);
            VCALL(v10, 7)(v10, &local_38);
            if (local_38 == a2) {
                a1->f0xd0_32 = 0xffffffff;
                a1->f0xe8_64 = 0;
            }
        }
        if (VCALL(a1, 18)(a1)   != 0) {
            v11 = (void *)VCALL(a1, 18)(a1);
            VCALL(v11, 7)(v11, &local_38);
            if (local_38 == a2) {
                a1->f0xd8_32 = 0xffffffff;
            }
        }
    } else {
        if (v9 == *(uint64_u *)v4) {
            a1->f0xd0_32 = 0xffffffff;
            a1->f0xe8_64 = 0;
        }
        v12 = VCALL(a1, 18)(a1);
        if (v12 == *(uint64_u *)v4) {
            a1->f0xd8_32 = 0xffffffff;
        }
        v13 = ((char *)(v4)) + 8;
        memmove(v4, v13, ((uint64_t)a1->f0x44_32 << 3) + a1->f0x48_64 - (uint64_t)v13);
        a1->f0x44_32 = a1->f0x44_32 - 1;
    }
    return v4 != v8;
}

int8_t sub_144199080(struct s_144199080_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v10, *v11, *v13;
    uint32_t v2;
    uint64_t v3, v5, v9, v12;

    v2 = a1->f0x44_32;
    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (*(uint32_u *)(VCALL(v7, 4)(v7)   + 8) == a2) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x44_32;
        v4 = v1;
        v1 = (void *)a1->f0x48_64;
    }
    v8 = ((char *)(v1)) + (v3 << 3);
    v9 = VCALL(a1, 16)(a1);
    if (v4 == v8) {
        if (v9 != 0) {
            v10 = (void *)VCALL(a1, 16)(a1);
            if (*(uint32_u *)(VCALL(v10, 4)(v10)   + 8) == a2) {
                a1->f0xd0_32 = 0xffffffff;
                a1->f0xe8_64 = 0;
            }
        }
        if (VCALL(a1, 18)(a1)   != 0) {
            v11 = (void *)VCALL(a1, 18)(a1);
            if (*(uint32_u *)(VCALL(v11, 4)(v11)   + 8) == a2) {
                a1->f0xd8_32 = 0xffffffff;
            }
        }
    } else {
        if (v9 == *(uint64_u *)v4) {
            a1->f0xd0_32 = 0xffffffff;
            a1->f0xe8_64 = 0;
        }
        v12 = VCALL(a1, 18)(a1);
        if (v12 == *(uint64_u *)v4) {
            a1->f0xd8_32 = 0xffffffff;
        }
        v13 = ((char *)(v4)) + 8;
        memmove(v4, v13, ((uint64_t)a1->f0x44_32 << 3) + a1->f0x48_64 - (uint64_t)v13);
        a1->f0x44_32 = a1->f0x44_32 - 1;
    }
    return v4 != v8;
}

int8_t sub_1441991c0(struct s_1441991c0_0 *a1)
{
    return a1->f0xf0_8 & 1;
}

int8_t sub_1441991d0(struct s_1441991d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(((v1 != NULL) & (a1->f0x30_64 != 0)) != 1), 1)) {
        return 0;
    }
    return *(uint8_t *)v1;
}

int8_t sub_1441991f0(struct s_1441991f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(((v1 != NULL) & (a1->f0x20_64 != 0)) != 1), 1)) {
        return 0;
    }
    return *(uint8_t *)v1;
}

int8_t sub_144199210(void *a1)
{
    struct s_144199210_32 *v1;
    bool v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = (struct s_144199210_32 *)VCALL(a1, 15)(a1);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 1;
    } else {
        v3 = v1->f0x18_64 == 0;
    }
    v4 = VCALL(a1, 11)(a1);
    if (v2 || v3 != 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)v4 | (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   ^ 1);
    }
    return v5;
}

uint64_t sub_144199270(void *a1)
{
    struct s_144199270_32 *v1;
    uint64_t v2;

    v1 = (struct s_144199270_32 *)VCALL(a1, 18)(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}

void class_1465b21c0::sub_144199290()
{
    void *v1;

    v1 = (void *)this->vt->vf16(this);
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        this->f0xe8_64 = 0;
    }
    this->f0xd4_32 = 0xffffffff;
    this->f0xf8_32 = 0xffffffff;
    this->f0xf0_8 = this->f0xf0_8 | 2;
    return;
}

int8_t sub_1441992e0(void *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3, *v5, *v6;

    v1 = VCALL(a1, 17)(a1);
    if (*(uint8_t *)&g_149a62e60 == 4) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_149a62e70;
        v4 = *(uint32_u *)&g_149a62e6c;
        v5 = ((char *)(v3)) + v4;
        v6 = (void *)memchr(v3, 4, v4);
        v2 = (v6 != v5) & (v6 != NULL);
    }
    return (v1 != 0) & v2;
}

void *class_1465b21c0::sub_144199340(void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v8, *v13;
    uint32_t v2, v6, v12;
    int32_t v3;
    uint64_t v4, v5, v10, v11;
    struct s_144199340_32 *v7;
    struct s_1415adb50_0 *v9;
    struct s_1415adb50_0 *v14;

    v1 = (void *)a5;
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf9)(this);
    if (*(uint8_t *)(this->f0x8_64 + 56) != 0) {
        v3 = v2;
    } else {
        v3 = v2 + (int8_t)(((this->f0xf0_32 >> 1) & 1) - 1);
    }
    if (*(int32_u *)a3 >= 0) {
        return NULL;
    }
    if (a4 != 0) {
        do {
            v4 = sub_1441994e0(this->f0x44_32, ((void *)(this->f0x48_64)));
            *(uint32_u *)a3 = v4;
            v5 = (uint32_t)v4;
            v6 = this->f0x44_32;
            v7 = (struct s_144199340_32 *)sub_1441994f0(v6, ((void *)(this->f0x48_64)), (uint32_t)v4);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                if ((uint32_t)v4 >= v6) {
                    *(uint32_u *)a3 = 0xffffffff;
                    return NULL;
                }
            } else {
                if (__builtin_expect(!!(v7 != v1), 0)) {
                    v8 = (void *)v7->f0x0_64;
                    VTCALL(v8, 13)(v7, v8, v5);
                    sub_145a08b80(v7);
                    v9 = (struct s_1415adb50_0 *)v7->f0x18_64;
                    if (v9 != NULL) {
                        if ((uint8_t)sub_1415adb50(v9) != 0) {
                            v5 = *(uint32_u *)a3;
                            continue;
                        }
                    }
                    VCALL(v7, 14)(v7);
                    v5 = *(uint32_u *)a3;
                }
                *(uint32_u *)a2 = v5;
                *(uint32_u *)a3 = 0xffffffff;
                if (v3 < 2) {
                    return NULL;
                }
                v5 = 0xffffffff;
                v3 = v3 - 1;
            }
            v7 = NULL;
        } while ((int32_t)v5 < 0);
        return (void *)v7;
    }
    do {
        v10 = sub_1441994e0(this->f0x44_32, ((void *)(this->f0x48_64)));
        *(uint32_u *)a3 = v10;
        v11 = (uint32_t)v10;
        v12 = this->f0x44_32;
        v7 = (struct s_144199340_32 *)sub_1441994f0(v12, ((void *)(this->f0x48_64)), (uint32_t)v10);
        if (v7 == NULL) {
            if ((uint32_t)v10 >= v12) {
                *(uint32_u *)a3 = 0xffffffff;
                return NULL;
            }
        } else {
            if (v7 != v1) {
                v13 = (void *)v7->f0x0_64;
                VTCALL(v13, 13)(v7, v13, v11);
                v14 = (struct s_1415adb50_0 *)v7->f0x18_64;
                if (v14 != NULL) {
                    if ((uint8_t)sub_1415adb50(v14) != 0) {
                        v11 = *(uint32_u *)a3;
                        continue;
                    }
                }
                VCALL(v7, 14)(v7);
                v11 = *(uint32_u *)a3;
            }
            *(uint32_u *)a2 = v11;
            *(uint32_u *)a3 = 0xffffffff;
            if (v3 < 2) {
                return NULL;
            }
            v11 = 0xffffffff;
            v3 = v3 - 1;
        }
        v7 = NULL;
    } while ((int32_t)v11 < 0);
    return (void *)v7;
}

int32_t sub_1441994e0(uint32_t a1, void *a2)
{
    return sub_144199500(a1, a2);
}

uint64_t sub_1441994f0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_1401a1a80(a1, a2, a3);
}

int32_t sub_144199500(uint32_t a1, void *a2)
{
    struct s_144199500_32 *v1;
    struct s_144199500_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_144199500_34 *v5;

    v1 = (struct s_144199500_32 *)sub_14507f990();
    v2 = (struct s_144199500_33 *)sub_14421d9d0(((void *)(v1->f0x10_64)), v1->f0x18_16);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = *(uint32_u *)v2->f0x30_64;
    if (((a1 == 0) | (v3 == 0)) != 0) {
        return 0xffffffff;
    }
    v4 = 0;
    do {
        v5 = ((struct s_144199500_34 *)(*(ptr_u *)(((char *)(a2)) + (v4 << 3))));
        if (v5 != NULL && *(uint32_u *)(v5->f0x10_64 + 8) == v3) {
            return v4;
        }
        v4 = v4 + 1;
    } while (a1 != v4);
    return 0xffffffff;
}

void class_1465b21c0::sub_144199570(uint64_t a2, uint8_t a3)
{
    struct s_144199570_32 *v1;
    struct s_144199570_33 *v2;
    uint64_t v3;
    struct s_140809960_0 *v4;

    this->f0x100_64 = 0;
    v1 = (struct s_144199570_32 *)this->vt->vf16(this);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x542af26a)   != 0) {
            this->f0x100_64 = v1->f0x50_64;
            sub_144199630(v1);
            v2 = (struct s_144199570_33 *)sub_14507f990();
            v3 = sub_14421d9d0(((void *)(v2->f0x10_64)), v2->f0x18_16);
            if (v3 == this->f0x100_64) {
                v4 = (struct s_140809960_0 *)v1->f0x60_64;
                if (v4 != NULL) {
                    sub_140809960(v4);
                }
            }
            this->f0xd4_32 = this->f0xf8_32;
            this->f0xf8_32 = 0xffffffff;
        }
    }
    if (a3 != 0) {
        this->vt->vf4(this, a2);
        this->f0xf0_8 = this->f0xf0_8 & 0xfd;
    }
    return;
}

void sub_144199630(struct s_144199630_0 *a1)
{
    struct s_1456dab20_0 *v1;

    v1 = (struct s_1456dab20_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456dab20(v1);
    }
    VCALL(a1, 14)(a1); return;
}

int32_t class_1465b21c0::sub_144199660(uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144199500(a2, a3);
    this->f0xf8_32 = v1;
    return v1;
}

void class_1465b21c0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465b21c0_vtbl *)((void *)&g_1465b21c0));
    v1 = (void *)this->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xe0_64 = 0;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x44_32 = 0;
    v2 = (void *)this->f0x48_64;
    if (__builtin_expect(!!((uint64_t)this + 80 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x40_32 = 16;
    this->f0x48_64 = 0;
    return;
}

struct class_1465b21c0 *class_1465b21c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

uint64_t sub_144199760(void *a1, uint64_t a2)
{
    return ((uint64_t)(memset(a1, 0, a2 << 3)));
}

struct class_1465b03d0 *class_1465b03d0::deleting_dtor(uint32_t a2)
{
    struct class_1465b03d0 *self = this;
    uint64_t v1, v3, v7, v8, v10;
    uint32_t v2, v4;
    struct s_144199770_32 *v5, *v6;
    void *v9, *v11;

    self->vt = ((struct class_1465b03d0_vtbl *)((void *)&g_1465b03d0));
    self->f0x144_32 = 0;
    v1 = self->f0x148_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    v2 = self->f0x130_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_144199770_32 *)(*(ptr_u *)(self->f0x128_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_144199770_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = self->f0x130_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = self->f0x128_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    self->f0x128_64 = 0;
    self->f0x138_32 = 0;
    self->f0x130_32 = 0;
    v8 = self->f0x110_64;
    if (v8 != 0) {
        if (self->f0x120_64 - v8 >= 4096) {
            v9 = (void *)(v8 - 8);
            v8 = *(uint64_u *)v9;
            if (__builtin_expect(!!((uint64_t)v9 - v8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v8);
        self->f0x120_64 = 0;
        *(uint128_u *)&self->f0x110_64 = 0;
    }
    v10 = self->f0xf8_64;
    if (v10 != 0) {
        if (self->f0x108_64 - v10 >= 4096) {
            v11 = (void *)(v10 - 8);
            v10 = *(uint64_u *)v11;
            if ((uint64_t)v11 - v10 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v10);
        self->f0x108_64 = 0;
        *(uint128_u *)&self->f0xf8_64 = 0;
    }
    ((struct class_1465b2120 *)((struct class_1465b2120 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 88);
    }
    return self;
}

void class_1465b2120::sub_144199900(uint64_t x1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_c0[16];
    uint8_t local_b0[128];

    *(ptr_u *)&local_c0[8] = local_b0;
    *(uint64_u *)local_c0 = 16;
    v1 = this->f0x44_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        sub_145f04370(((struct s_1400262f0_0 *)(local_c0)), v1);
        memcpy(((void *)(*(uint64_u *)&local_c0[8])), v2, v3);
        *(uint32_u *)&local_c0[4] = v1;
    }
    this->vt->vf2(this, local_c0);
    *(uint32_u *)&local_c0[4] = 0;
    v4 = *(uint64_u *)&local_c0[8];
    if (__builtin_expect(!!((uint64_t)local_b0 != v4 && v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    return;
}

void class_1465b2120::sub_1441999a0(uint64_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v4;
    void *v3;
    struct s_1441999a0_32 *v5;
    int64_t v7;

    v1 = this->f0x130_32;
    if (v1 < 1) {
        v2 = 0xffffffff;
        this->sub_145a09410(v2); return;
    }
    v3 = (void *)this->f0x128_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1441999a0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            v2 = 0xffffffff;
            this->sub_145a09410(v2); return;
        }
    }
    while (v5->f0x8_64 != a2) {
        v5 = (struct s_1441999a0_32 *)v5->f0x10_64;
        if (v5 != NULL) goto continue_b11;
        v6 = v4 + 1;
        if (v6 >= v1) goto continue_b11;
        v7 = (int64_t)v6 + 1;
        for (;;) {
            v5 = ((struct s_1441999a0_32 *)(*(ptr_u *)(((char *)(v3)) + (v7 << 3) - 8)));
            if (v5 != NULL) break;
            if (v7 < v1) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
        v4 = v7 - 1;
    continue_b11:
        if (v5 == NULL) {
            v2 = 0xffffffff;
            this->sub_145a09410(v2); return;
        }
    }
    v2 = v5->f0x0_32;
    this->sub_145a09410(v2); return;
}

void sub_144199a20(void)
{
    v256_t v1, v2, v6, v7, v8, v10, v15, v16;
    uint64_t v3, v18, v20;
    uint128_t v4, v5, v9, v11, v12, v13, v14, v17, v19, v21;
    uint32_t v22;

    v1 = zext256_32(*(uint32_u *)&g_1499fe1cc);
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = 0;
    v4 = trunc128_256(v2);
    v5 = extract128_256(v2, 128);
    do {
        v6 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
        v7 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v6, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000e3, 0x80000000000000e3, 0x80000000000000e3, 0x80000000000000e3))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v6, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000e3, 0x80000000000000e3, 0x80000000000000e3, 0x80000000000000e3))));
        v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
        v9 = ((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8));
        v10 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v9, v9, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   &g_1499fd808,   v3,   trunc128_256(v10),   extract128_256(v10, 128),   &v11,   &v12);
        __unknown("unlifted vpmaskmovd mem=read",   &g_1499fd808,   v3,   trunc128_256(v10),   extract128_256(v10, 128),   &v13,   &v14);
        v15 = concat256_128(v11, v12);
        v16 = xor256(xor256(and256(v_ashr32x8(v_shl32x8(v15, 31), 31), v256(0x9908b0df9908b0df, 0x9908b0df9908b0df, 0x9908b0df9908b0df, 0x9908b0df9908b0df)), concat256_128(v13, v14)), v_lshr32x8(or256(and256(v15, v256(0x7ffffffe7ffffffe, 0x7ffffffe7ffffffe, 0x7ffffffe7ffffffe, 0x7ffffffe7ffffffe)), and256(v_shuffle8x32(v15, v_shuffle128x2(concat256_128(v5, v4), v15, 1, 2), 44, 45, 46, 47, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 60, 61, 62, 63, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))), 1));
        __unknown("unlifted vpmaskmovd mem=rw",   &g_1499fd808,   v3,   trunc128_256(v16),   trunc128_256(v10),   extract128_256(v16, 128),   extract128_256(v10, 128));
        v3 = v3 + 8;
        v4 = v12;
        v5 = v11;
    } while (v3 != 232);
    v17 = *(uint32_u *)&g_1499fe558;
    v18 = 0;
    v19 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    do {
        v20 = v18 << 2;
        v21 = *(uint128_u *)(g_1499fe55c + v20);
        *(uint128_u *)(g_1499fdb98 + v20) = (v_ashr32x4(v_shl32x4(v21, 31), 31) & u128(0x9908b0df9908b0df, 0x9908b0df9908b0df)) ^ *(uint128_u *)(g_1499fd80c + v20) ^ v_lshr32x4((v21 & u128(0x7ffffffe7ffffffe, 0x7ffffffe7ffffffe)) | (v_shuffle8x16(v21, v19, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) & u128(0x8000000080000000, 0x8000000080000000)), 1);
        v18 = v18 + 4;
        v19 = v21;
    } while (v18 != 396);
    v22 = *(uint32_u *)g_1499fd80c;
    *(uint32_u *)&g_1499fe1c8 = (-(v22 & 1) & 0x9908b0df) ^ *(uint32_u *)&g_1499fde3c ^ (((v22 & 0x7ffffffe) | (*(uint32_u *)&g_1499feb88 & 0x80000000)) >> 1);
    *(uint32_u *)&g_1499fd808 = 0;
    return;
}

void class_1465b2120::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465b2120_vtbl *)((void *)&g_1465b2120));
    v1 = (void *)this->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xe0_64 = 0;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x44_32 = 0;
    v2 = (void *)this->f0x48_64;
    if (__builtin_expect(!!((uint64_t)this + 80 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x40_32 = 16;
    this->f0x48_64 = 0;
    return;
}

struct class_1465b2120 *class_1465b2120::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

struct class_1465b0470 *class_1465b0470::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b2260 *)((struct class_1465b2260 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

int32_t class_1465b2260::vf2(struct s_1400095e0_32 *a2)
{
    uint64_t rbx;
    uint64_t v1, v6, v7, v8, v13;
    uint32_t v2, v3, v4, v9, v11;
    void *v5, *v10, *v12;

    v1 = this->vt->vf18(this);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0xffffffff;
    } else {
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            v3 = 0xffffffff;
        } else {
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            while (*(uint64_u *)(((char *)(v5)) + (v6 << 3)) != v1) {
                v6 = v6 + 1;
                if (v4 == v6) {
                    v3 = 0xffffffff;
                    goto L_b8;
                }
            }
            v3 = v6;
        }
    L_b8:
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == -1);
    }
    v7 = this->vt->vf16(this);
    v8 = this->vt->vf11(this);
    if (v7 == 0) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (((uint8_t)v8 ^ 1) & ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7));
    }
    this->vt->vf1(this, v9, v2);
    this->sub_14419a530(a2->f0x4_32);
    v10 = ((char *)((void *)this)) + 64;
    if (__builtin_expect(!!(v10 != a2), 0)) {
        this->f0x44_32 = 0;
        v11 = a2->f0x4_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x8_64;
            v13 = (uint64_t)v11 << 3;
            sub_145f04370(((struct s_1400262f0_0 *)(v10)), v11);
            memcpy(((void *)(this->f0x48_64)), v12, v13);
            this->f0x44_32 = v11;
        }
    }
    this->f0xe8_64 = (uint8_t)v9 != 0 ? 0 : v7;
    if ((uint8_t)v2 == 0) {
        this->f0xd8_32 = v3;
    }
    return 0;
}

uint64_t class_1465b2260::vf3(uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v8;
    uint8_t v2, v4, v9, v12, v13, v14, v17, v18;
    struct s_144199e60_32 *v3, *v15, *v16, *v19;
    bool v5;
    struct s_1415adb50_0 *v6;
    uint64_t v7, v10, v11;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = (void *)(uint64_t)this->vt;
    v2 = a3;
    local_50 = a2;
    v3 = (struct s_144199e60_32 *)((struct class_1465b2260_vtbl *)v1)->vf16(this);
    v4 = 1;
    v5 = v3 == NULL;
    if (!v5) {
        v6 = (struct s_1415adb50_0 *)v3->f0x18_64;
        if (v6 != NULL) {
            v7 = sub_1415adb50(v6);
            v4 = (uint8_t)v7 ^ 1;
        }
    }
    v8 = (void *)this->f0x18_64;
    if (((v8 != NULL) & (this->f0x10_64 != 0)) != 1) {
        v9 = 0;
    } else {
        v9 = *(uint8_t *)v8;
    }
    v10 = this->vt->vf11(this);
    if ((uint8_t)a4 != 0) {
        v11 = this->vt->vf10(this);
        if (!v5 && (uint8_t)v11 != 0) {
            v12 = (uint8_t)sub_1441682e0(v3);
            goto L_b11;
        }
    }
    if (v5) {
        v13 = 0;
    } else {
        v12 = 0;
    L_b11:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3)   == 0) {
            v13 = 0;
        } else {
            v13 = ((uint8_t)v10 | v12) ^ 1;
        }
    }
    v14 = v4 | v9;
    v15 = (struct s_144199e60_32 *)this->vt->vf18(this);
    if (v15 == NULL) {
        this->f0xd8_32 = 0xffffffff;
        v16 = v15;
        v17 = 0;
    } else {
        if (v15->f0x18_64 != 0) {
            if (__builtin_expect(!!(v14 != 0), 0)) {
                sub_145a08b80(v15);
            } else if (v13 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1441992e0(this) != 0), 0)) {
                    sub_145a08b80(v15);
                }
            }
            v16 = (struct s_144199e60_32 *)sub_1415adb50(((struct s_14031ef90_34 *)(v15->f0x18_64)));
            if ((uint8_t)(uint64_t)v16 != 0) {
                v17 = 1;
                goto L_b23;
            }
        }
        this->f0xd8_32 = 0xffffffff;
        v16 = (struct s_144199e60_32 *)VCALL(v15, 14)(v15);
        v17 = 0;
    }
L_b23:
    if ((v9 & (uint8_t)a3) == 1) {
        v16 = (struct s_144199e60_32 *)this->f0x8_64;
        v2 = v16->f0x28_8;
    }
    if (v14 == 0) {
        if (v13 == 0) goto L_b29;
        v16 = (struct s_144199e60_32 *)sub_1441992e0(this);
        if ((uint8_t)(uint64_t)v16 == 0) goto L_b29;
    }
    this->sub_14419a4d0(local_50, v2);
    v3 = (struct s_144199e60_32 *)this->vt->vf16(this);
    v16 = v3;
    v17 = 0;
L_b29:
    v18 = v3 != v15;
    if (__builtin_expect(!!((v17 & v18) != 0), 0)) {
        v19 = (struct s_144199e60_32 *)(((uint64_t)v16 & 0xffffffffffffff00) | v18);
    } else {
        v19 = (struct s_144199e60_32 *)this->f0x8_64;
        if ((v2 & v19->f0x39_8) != 0) {
            this->f0xd8_32 = 0xffffffff;
            v19 = (struct s_144199e60_32 *)this->sub_14419a300(local_44, ((char *)((void *)this)) + 216, 0, ((uint64_t)(v3)));
            if (v3 == v19) {
                this->f0xd8_32 = 0xffffffff;
            }
        }
    }
    return (uint64_t)v19;
}

uint64_t class_1465b2260::vf4()
{
    uint64_t rdx;
    uint64_t r8;
    uint8_t v1, v2, v10;
    struct s_14419a040_32 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    struct s_14419a040_33 *v7, *v8;
    struct s_1415adb50_0 *v9;

    v1 = this->f0xf0_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        this->sub_14419a2f0(rdx, r8);
        v2 = this->f0xf0_8;
    }
    this->f0xd0_32 = 0xffffffff;
    this->f0xf0_8 = v2 & 0xfe;
    this->f0xe8_64 = 0;
    v3 = (struct s_14419a040_32 *)this->vt->vf18(this);
    if (v3 != NULL && v3->f0x18_64 != 0) {
        if ((uint8_t)sub_1441992e0(this) != 0) {
            v4 = this->vt->vf18(this);
            v5 = this->f0xd8_32;
            this->f0xd0_32 = v5;
            this->f0xd8_32 = 0xffffffff;
            v6 = v5;
            goto L_b7;
        }
    }
    v4 = ((uint64_t)(this->sub_14419a300(((char *)((void *)this)) + 212, ((char *)((void *)this)) + 208, 1, 0)));
    v6 = this->f0xd0_32;
L_b7:
    if (__builtin_expect(!!(v4 != 0 || v6 != -1), 1)) {
        return this->vt->vf16(this);
    }
    v7 = (struct s_14419a040_33 *)this->f0xe0_64;
    if (v7 == NULL) {
        return this->vt->vf16(this);
    }
    VCALL(v7, 13)(v7);
    sub_145a08b80(((struct s_14014ca00_0 *)(this->f0xe0_64)));
    v8 = (struct s_14419a040_33 *)this->f0xe0_64;
    v9 = (struct s_1415adb50_0 *)v8->f0x18_64;
    if (v9 == NULL) {
        this->f0xf0_8 = this->f0xf0_8 & 0xfe;
    } else {
        v10 = (uint8_t)sub_1415adb50(v9);
        this->f0xf0_8 = (this->f0xf0_8 & 0xfe) | v10;
        if (v10 != 0) {
            return this->vt->vf16(this);
        }
        v8 = (struct s_14419a040_33 *)this->f0xe0_64;
    }
    VCALL(v8, 14)(v8);
    return this->vt->vf16(this);
}

int8_t class_1465b2260::vf7(struct s_140007b80_0 *a2)
{
    uint32_t v1, v12;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v9, *v10, *v11;

    if (this->f0x44_32 != 0) {
        v1 = 0;
        do {
            v2 = a2->f0x0_64;
            v3 = (uint64_t)v1 << 3;
            v4 = *(uint64_u *)(this->f0x48_64 + v3);
            v5 = a2->f0x8_64;
            if (v2 == 0) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = ((fn_t)v5)(v2, v4);
            }
            if ((uint8_t)v6 == 0) goto continue_b11;
            v7 = this->vt->vf16(this);
            if (v7 == *(uint64_u *)(this->f0x48_64 + v3)) {
                this->f0xd0_32 = 0xffffffff;
                this->f0xe8_64 = 0;
            }
            v8 = this->vt->vf18(this);
            v9 = (void *)this->f0x48_64;
            v10 = ((char *)(v9)) + v3;
            if (v8 == *(uint64_u *)v10) {
                this->f0xd8_32 = 0xffffffff;
            }
            v11 = ((char *)(v10)) + 8;
            memmove(v10, v11, ((uint64_t)(((char *)(v9)) + ((uint64_t)this->f0x44_32 << 3) - (uint64_t)v11)));
            this->f0x44_32 = this->f0x44_32 - 1;
            v1 = v1 - 1;
        continue_b11:
            v12 = v1 + 1;
            v1 = v12;
        } while (v1 < this->f0x44_32);
    }
    if (this->vt->vf16(this)   != 0) {
        v13 = this->vt->vf16(this);
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_64;
        if (v14 == 0) {
            v16 = ((fn_t)v15)(v13);
        } else {
            v16 = ((fn_t)v15)(v14, v13);
        }
        if ((uint8_t)v16 != 0) {
            this->f0xd0_32 = 0xffffffff;
            this->f0xe8_64 = 0;
        }
    }
    if (this->vt->vf18(this)   == 0) {
        return 1;
    }
    v17 = this->vt->vf18(this);
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    if (v18 == 0) {
        v20 = ((fn_t)v19)(v17);
    } else {
        v20 = ((fn_t)v19)(v18, v17);
    }
    if ((uint8_t)v20 != 0) {
        this->f0xd8_32 = 0xffffffff;
    }
    return 1;
}

uint64_t class_1465b2260::vf13()
{
    struct s_14419a2d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14419a2d0_32 *)this->vt->vf16(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}

void class_1465b2260::sub_14419a2f0(uint64_t a2, uint64_t a3)
{
    this->vt->vf1(this, 1, 1); return;
}

void *class_1465b2260::sub_14419a300(void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v8, *v13;
    uint32_t v2, v6, v12;
    int32_t v3;
    uint64_t v4, v5, v10, v11;
    struct s_14419a300_32 *v7;
    struct s_1415adb50_0 *v9;
    struct s_1415adb50_0 *v14;

    v1 = (void *)a5;
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf9)(this);
    if (*(uint8_t *)(this->f0x8_64 + 56) != 0) {
        v3 = v2;
    } else {
        v3 = v2 + (int8_t)(((this->f0xf0_32 >> 1) & 1) - 1);
    }
    if (*(int32_u *)a3 >= 0) {
        return NULL;
    }
    if (a4 != 0) {
        do {
            v4 = this->sub_14419a4a0();
            *(uint32_u *)a3 = v4;
            v5 = (uint32_t)v4;
            v6 = this->f0x44_32;
            v7 = (struct s_14419a300_32 *)sub_1441994f0(v6, ((void *)(this->f0x48_64)), (uint32_t)v4);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                if ((uint32_t)v4 >= v6) {
                    *(uint32_u *)a3 = 0xffffffff;
                    return NULL;
                }
            } else {
                if (__builtin_expect(!!(v7 != v1), 0)) {
                    v8 = (void *)v7->f0x0_64;
                    VTCALL(v8, 13)(v7, v8, v5);
                    sub_145a08b80(v7);
                    v9 = (struct s_1415adb50_0 *)v7->f0x18_64;
                    if (v9 != NULL) {
                        if ((uint8_t)sub_1415adb50(v9) != 0) {
                            v5 = *(uint32_u *)a3;
                            continue;
                        }
                    }
                    VCALL(v7, 14)(v7);
                    v5 = *(uint32_u *)a3;
                }
                *(uint32_u *)a2 = v5;
                *(uint32_u *)a3 = 0xffffffff;
                if (v3 < 2) {
                    return NULL;
                }
                v5 = 0xffffffff;
                v3 = v3 - 1;
            }
            v7 = NULL;
        } while ((int32_t)v5 < 0);
        return (void *)v7;
    }
    do {
        v10 = this->sub_14419a4a0();
        *(uint32_u *)a3 = v10;
        v11 = (uint32_t)v10;
        v12 = this->f0x44_32;
        v7 = (struct s_14419a300_32 *)sub_1441994f0(v12, ((void *)(this->f0x48_64)), (uint32_t)v10);
        if (v7 == NULL) {
            if ((uint32_t)v10 >= v12) {
                *(uint32_u *)a3 = 0xffffffff;
                return NULL;
            }
        } else {
            if (v7 != v1) {
                v13 = (void *)v7->f0x0_64;
                VTCALL(v13, 13)(v7, v13, v11);
                v14 = (struct s_1415adb50_0 *)v7->f0x18_64;
                if (v14 != NULL) {
                    if ((uint8_t)sub_1415adb50(v14) != 0) {
                        v11 = *(uint32_u *)a3;
                        continue;
                    }
                }
                VCALL(v7, 14)(v7);
                v11 = *(uint32_u *)a3;
            }
            *(uint32_u *)a2 = v11;
            *(uint32_u *)a3 = 0xffffffff;
            if (v3 < 2) {
                return NULL;
            }
            v11 = 0xffffffff;
            v3 = v3 - 1;
        }
        v7 = NULL;
    } while ((int32_t)v11 < 0);
    return (void *)v7;
}

uint32_t class_1465b2260::sub_14419a4a0()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x44_32;
    v2 = this->f0xf8_32 + 1;
    this->f0xf8_32 = v2;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        if (v2 < v1) {
            return v2;
        }
        v3 = 0;
    }
    this->f0xf8_32 = v3;
    return v3;
}

void class_1465b2260::sub_14419a4d0(uint64_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)this->vt->vf16(this);
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        this->f0xd4_32 = this->f0xd0_32;
        this->f0xd0_32 = 0xffffffff;
    }
    if (a3 != 0) {
        this->vt->vf4(this, a2);
        this->f0xf0_8 = this->f0xf0_8 & 0xfd;
    }
    return;
}

void class_1465b2260::sub_14419a530(uint32_t a2)
{
    this->f0xf8_32 = a2 - 1;
    return;
}

void class_1465b2260::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465b2260_vtbl *)((void *)&g_1465b2260));
    v1 = (void *)this->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xe0_64 = 0;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0x44_32 = 0;
    v2 = (void *)this->f0x48_64;
    if (__builtin_expect(!!((uint64_t)this + 80 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x40_32 = 16;
    this->f0x48_64 = 0;
    return;
}

struct class_1465b2260 *class_1465b2260::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

struct class_1465b0510 *class_1465b0510::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1465b0510_vtbl *)((void *)&g_1465b0510));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int8_t class_1465b0510__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3c6946aa) | (a2 == 0xce7f4cbe);
}

void *sub_14419a6d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xce7f4cbe;
    return a2;
}

int32_t class_1465b0510::vf5()
{
    uint64_t rdi;
    void *v1;
    struct s_14419a6e0_33 *v2;
    struct s_14419a6e0_32 *v3;
    uint64_t v4, v5, v7;
    struct s_14419a6e0_34 *v6;

    v1 = (void *)sub_144e76200();
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1)   == 0 && *(uint8_t *)(this->f0x18_64 + 64) != 1), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this)   == 0) {
        return 0;
    }
    v2 = (struct s_14419a6e0_33 *)this->f0x28_64;
    if ((this->f0x30_64 | (uint64_t)v2) == 0) {
        return 0;
    }
    v3 = (struct s_14419a6e0_32 *)this->f0x18_64;
    if (v3->f0x2c_8 == 1) {
        v4 = this->vt->vf17(this);
        v2 = (struct s_14419a6e0_33 *)this->f0x28_64;
        if ((uint64_t)v2 != v4) {
            return 0;
        }
        v3 = (struct s_14419a6e0_32 *)this->f0x18_64;
    }
    if (v3->f0x2d_8 == 1) {
        v3 = (struct s_14419a6e0_32 *)this->vt->vf18(this);
        if (this->f0x30_64 != (uint64_t)v3) {
            return 0;
        }
        v2 = (struct s_14419a6e0_33 *)this->f0x28_64;
    }
    if (v2 == NULL) {
        v5 = 0;
    } else if (v2->f0x30_8 != 2) {
        v5 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_14419a6e0_32 *)sub_14419aef0(((struct s_1400ca9a0_35 *)(this->f0x18_64)), ((struct s_141f7ff00_0 *)(v2)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
            v5 = 0;
        } else {
            v3 = (struct s_14419a6e0_32 *)sub_14419afd0(((struct s_140014c20_0 *)(this->f0x10_64)), ((struct s_14419afd0_1 *)(v2)));
            v5 = (uint32_t)(uint64_t)v3;
        }
    }
    v6 = (struct s_14419a6e0_34 *)this->f0x30_64;
    if (v6 != NULL) {
        if (v6->f0x30_8 != 2) {
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v7);
        }
        if ((uint8_t)sub_14419aef0(((struct s_1400ca9a0_35 *)(this->f0x18_64)), ((struct s_141f7ff00_0 *)(v6))) != 0) {
            v7 = sub_14419afd0(((struct s_140014c20_0 *)(this->f0x10_64)), ((struct s_14419afd0_1 *)(v6)));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v7);
        }
    }
    v7 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v7);
}

uint64_t class_1465b0510::vf6()
{
    uint32_t v1;

    v1 = this->f0x40_32;
    if (v1 < 0) {
        return this->f0x18_64;
    }
    return (uint32_t)v1;
}

uint64_t class_1465b0510::vf7()
{
    uint32_t v1;

    v1 = this->f0x40_32;
    if (v1 < 0) {
        return this->f0x18_64;
    }
    return (uint32_t)v1;
}

int32_t class_1465b0510::vf12(void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)(this->f0x18_64 + 24);
    *(uint32_u *)a3 = v1;
    return v1;
}

int32_t class_1465b0510::vf13(uint32_t a2, uint32_t a3)
{
    struct class_1465b0510 *self = this;
    uint64_t rbp;
    uint32_t v1, v6, v16, v17, v24;
    uint64_t v2, v8, v9, v10, v12, v13, v14, v15, v18, v20, v23, v26;
    struct s_14419a840_32 *v3, *v5, *v28, *v30;
    struct s_140792ee0_1 *v4;
    void *v7, *v11, *v19, *v25, *v29, *v31;
    int64_t v21;
    int32_t v22;
    struct s_140792ee0_1 *v27;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf16)(self)   == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14419a840_32 *)self->f0x20_64;
    if (v3 == NULL) {
        local_50 = (uint64_t)&self->f0x20_64;
        if (a2 == 0) {
            v4 = (struct s_140792ee0_1 *)sub_141ab00b0(a3, 0xd7082681);
        } else {
            v4 = (struct s_140792ee0_1 *)sub_143224310(a2, a3, 0xd7082681);
        }
        sub_140792ee0(((char *)((void *)self)) + 32, v4);
        v5 = (struct s_14419a840_32 *)self->f0x20_64;
        if (v5 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 34))(v5);
        if (v6 != 0) {
            local_54 = a3;
            v7 = (void *)sub_144d9c140(4, 4);
            *(uint32_u *)v7 = 0;
            local_48 = v6;
            if (v6 != 1) {
                v8 = 1;
                v9 = 1;
                v10 = 4;
                rbp = 0;
                do {
                    if (v9 == (uint32_t)v8) {
                        v8 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                        v11 = (void *)sub_144d9c140(4, v8 << 2);
                        memcpy(v11, v7, v10);
                        sub_144d9c130(((uint64_t)(v7)));
                        v7 = v11;
                        v1 = v1;
                    }
                    v12 = v9 + 1;
                    *(uint32_u *)(((char *)(v7)) + v10) = v9;
                    rbp = (uint32_t)rbp + 1;
                    v9 = v12;
                    v10 = v10 + 4;
                } while (v6 != v9);
                v13 = *(uint64_u *)&g_146df5b88;
                if (v6 != 2) {
                    v14 = rbp + 1;
                    for (;;) {
                        v15 = (uint64_t)v7 + (v14 << 2) - 4;
                        v16 = *(uint32_u *)v15;
                        v17 = (uint32_t)rbp - 1;
                        v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                        v18 = f32_to_i32_trunc((float)(int32_t)rbp * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff));
                        v19 = ((char *)(v7)) + (v18 << 2);
                        *(uint32_u *)v15 = *(uint32_u *)v19;
                        v14 = v14 - 1;
                        *(uint32_u *)v19 = v16;
                        if (v14 > 1) {
                            rbp = v17;
                        } else {
                            rbp = v17;
                            v20 = v16;
                            break;
                        }
                    }
                } else {
                    v21 = rbp + 1;
                    v20 = __clobbered_r8;
                    do {
                        v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                        v22 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.00030517578f);
                        if (__builtin_expect(!!(v22 > 5), 0)) {
                            v18 = (uint32_t)v22;
                        } else {
                            v23 = (uint64_t)v7 + (v21 << 2) - 4;
                            v24 = *(uint32_u *)v23;
                            v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                            v18 = f32_to_i32_trunc((float)(int32_t)rbp * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff));
                            v25 = ((char *)(v7)) + (v18 << 2);
                            *(uint32_u *)v23 = *(uint32_u *)v25;
                            *(uint32_u *)v25 = v24;
                            v20 = v24;
                        }
                        v21 = v21 - 1;
                        rbp = (uint32_t)rbp - 1;
                    } while (v21 > 1);
                }
                *(uint64_u *)&g_146df5b88 = v13;
            } else {
                v20 = __clobbered_r8;
                v18 = __clobbered_rdx;
            }
            v26 = 1;
            v2 = (rbp & 0xffffffffffffff00) | 1;
            for (;;) {
                if (__builtin_expect(!!(self->f0x20_64 == 0), 1)) {
                    if (v1 == 0) {
                        v27 = (struct s_140792ee0_1 *)sub_141ab00b0(a3, 0xd7082681);
                    } else {
                        v27 = (struct s_140792ee0_1 *)sub_143224310(v1, a3, 0xd7082681);
                    }
                    sub_140792ee0(((char *)((void *)self)) + 32, v27);
                    v18 = __clobbered_rdx;
                    v20 = __clobbered_r8;
                }
                self->f0x44_32 = *(uint32_u *)(((char *)(v7)) + (v26 << 2) - 4);
                self->vt->vf11(self, v18, v20);
                v28 = (struct s_14419a840_32 *)self->f0x20_64;
                if (v28 == NULL) goto continue_b36;
                v29 = (void *)sub_144e76200();
                if ((uint8_t)sub_1441667a0(v28, ((struct class_1465ad8c0 *)(VCALL(v29, 29)(v29)))) != 0) {
                    self->f0x48_32 = *(uint32_u *)&g_14a958358;
                    break;
                }
            continue_b36:
                sub_14419ae20(self, 0);
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v26 < v6);
                if (v26 == v6) break;
                v20 = __clobbered_r8;
                v26 = v26 + 1;
                v18 = __clobbered_rdx;
            }
            sub_144d9c130(((uint64_t)(v7)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        self->vt->vf11(self, __noarg, __noarg);
        v30 = (struct s_14419a840_32 *)self->f0x20_64;
        v31 = (void *)sub_144e76200();
        if ((uint8_t)sub_1441667a0(v30, ((struct class_1465ad8c0 *)(VCALL(v31, 29)(v31)))) != 0) {
            self->f0x48_32 = *(uint32_u *)&g_14a958358;
            v2 = (rbp & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 36))(v3)   != 0) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14419ae20(self, 0);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t class_1465b0510::vf16()
{
    return (this->f0x30_64 | this->f0x28_64) != 0;
}

uint64_t class_1465b0510::vf17()
{
    void *v1, *v12;
    struct s_14419abd0_32 *v2;
    uint64_t v3, v7;
    struct s_14419abd0_33 *v4;
    struct s_14419abd0_34 *v5;
    uint32_t v6, v8, v10, v11;
    struct s_14419abd0_36 *v9;

    v1 = (void *)this->f0x18_64;
    if (*(uint8_t *)(((char *)(v1)) + 44) == 1) {
        v2 = ((struct s_14419abd0_32 *)(*(ptr_u *)&g_149a62df0));
        if (v2 != NULL) {
            if (__builtin_expect(!!((v2->f0x48_8 & 1) != 0), 1)) {
                v3 = v2->f0x38_64;
                if ((((v2->f0x40_32 & 0xfffffffe) == 2) & (v3 != 0)) != 0) {
                    return v3;
                }
            }
        }
        v4 = (struct s_14419abd0_33 *)sub_145073c10();
        v5 = (struct s_14419abd0_34 *)sub_14520d610();
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v6) == 0 || *(uint8_t *)(((char *)(v1)) + 46) != 0), 0)) {
            v7 = v4->f0x2a0_64;
            return v7 == 0 ? (uint64_t)v5 : (v4->f0x288_32 == 0 ? v7 : (uint64_t)v5);
        }
        v8 = *(uint32_u *)(((char *)(sub_144f03110(v6))) + 80);
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v5 = (struct s_14419abd0_34 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                v7 = v4->f0x2a0_64;
                return v7 == 0 ? (uint64_t)v5 : (v4->f0x288_32 == 0 ? v7 : (uint64_t)v5);
            }
        }
        v5 = NULL;
        v7 = v4->f0x2a0_64;
        return v7 == 0 ? (uint64_t)v5 : (v4->f0x288_32 == 0 ? v7 : (uint64_t)v5);
    }
    if (*(uint8_t *)(((char *)(v1)) + 47) == 1) {
        v12 = (void *)this->f0x38_64;
        return VCALL(v12, 6)(v12);
    }
    return 0;
}

uint64_t class_1465b0510::vf18()
{
    void *v1, *v12;
    struct s_14419ace0_32 *v2;
    uint64_t v3, v7;
    struct s_14419ace0_33 *v4;
    struct s_14419ace0_34 *v5;
    uint32_t v6, v8, v10, v11;
    struct s_14419ace0_36 *v9;

    v1 = (void *)this->f0x18_64;
    if (*(uint8_t *)(((char *)(v1)) + 45) == 1) {
        v2 = ((struct s_14419abd0_32 *)(*(ptr_u *)&g_149a62df0));
        if (v2 != NULL) {
            if (__builtin_expect(!!((v2->f0x48_8 & 1) != 0), 1)) {
                v3 = v2->f0x38_64;
                if ((((v2->f0x40_32 & 0xfffffffe) == 2) & (v3 != 0)) != 0) {
                    return v3;
                }
            }
        }
        v4 = (struct s_14419ace0_33 *)sub_145073c10();
        v5 = (struct s_14419ace0_34 *)sub_14520d610();
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v6) == 0 || *(uint8_t *)(((char *)(v1)) + 46) != 0), 0)) {
            v7 = v4->f0x2a0_64;
            return v7 == 0 ? (uint64_t)v5 : (v4->f0x288_32 == 0 ? v7 : (uint64_t)v5);
        }
        v8 = *(uint32_u *)(((char *)(sub_144f03110(v6))) + 80);
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v5 = (struct s_14419ace0_34 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                v7 = v4->f0x2a0_64;
                return v7 == 0 ? (uint64_t)v5 : (v4->f0x288_32 == 0 ? v7 : (uint64_t)v5);
            }
        }
        v5 = NULL;
        v7 = v4->f0x2a0_64;
        return v7 == 0 ? (uint64_t)v5 : (v4->f0x288_32 == 0 ? v7 : (uint64_t)v5);
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) == 1) {
        v12 = (void *)this->f0x38_64;
        return VCALL(v12, 7)(v12);
    }
    return 0;
}

void class_1465b0510::vf20(uint8_t a2)
{
    sub_14419ae20(this, a2);
    sub_144195520(this, 0);
    sub_14419ae90(this); return;
}

void sub_14419ae20(struct class_1465b0510 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14419ae20_32 *v2, *v3;

    if (a2 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14a958358;
    }
    a1->f0x4c_32 = v1;
    v2 = (struct s_14419ae20_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1);
    if (a1->f0x20_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_14419ae20_32 *)a1->f0x20_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 32);
        }
        a1->f0x20_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_14419ae90(struct class_1465b0510 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x30_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int32_t sub_14419aef0(struct s_14419aef0_0 *a1, struct s_14419aef0_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint8_t v2;
    uint16_t v4;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!((v1 >> 12) & 1), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = a2->f0xfa_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (__builtin_expect(!!((uint8_t)(v2 - 12) > 2), 1)) {
            if ((uint8_t)(v2 - 9) > 2) {
                if (v2 == 8) {
                    v3 = (v1 & 0x40) >> 6;
                } else if (v2 == 7) {
                    v3 = (v1 & 0x20) >> 5;
                } else if (v2 != 0) {
                    if ((uint8_t)(v2 - 5) > 1) {
                        if (v2 != 1) {
                            if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) != 0) {
                                v4 = 265;
                                return lshr32(v1, (uint8_t)v4) & (shl32(1, (uint8_t)(v4 >> 8)) - 1);
                            }
                            if (v2 != 2) {
                                if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(a2->f0x20_64))) == 0) {
                                    return 0;
                                }
                                v3 = (v1 & 4) >> 2;
                            } else {
                                v3 = (v1 & 8) >> 3;
                            }
                        } else {
                            v3 = (v1 & 2) >> 1;
                        }
                    } else {
                        v3 = (v1 & 0x10) >> 4;
                    }
                } else {
                    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            } else {
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 >> 7);
            }
            return v3;
        }
        v4 = 264;
    } else {
        v4 = 267;
    }
    return lshr32(v1, (uint8_t)v4) & (shl32(1, (uint8_t)(v4 >> 8)) - 1);
}

int32_t sub_14419afd0(struct s_14419afd0_0 *a1, struct s_14419afd0_1 *a2)
{
    uint64_t rbx;
    struct s_14419afd0_32 *v1;
    uint64_t v2, v3, v9, v10;
    struct s_14419afd0_33 *v4;
    struct s_14419afd0_34 *v5;
    uint16_t v6;
    uint32_t v7, v11;
    void *v8;

    v1 = (struct s_14419afd0_32 *)a2->f0x20_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x60_64;
    v4 = (struct s_14419afd0_33 *)sub_145073c10();
    v5 = (struct s_14419afd0_34 *)sub_142e61ce0(((void *)(v4->f0x318_64)), v4->f0x320_32, v3);
    if (v5 == NULL || v5->f0x38_8 != 1) {
        return v2;
    }
    v6 = v5->f0x48_16;
    if (v6 != 0) {
        v7 = a1->f0x8_32;
        v8 = (void *)v5->f0x40_64;
        v9 = (uint64_t)v6 - 1;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(((char *)(v8)) + (v10 << 2));
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v7 != v11);
            if (v7 == v11) break;
            if (v9 != v10) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
    }
    return v2;
}

struct class_1465b05c0 *class_1465b05c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b05c0_vtbl *)((void *)&g_1465b05c0));
    this->f0x64_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    ((struct class_1465b0660 *)((struct class_1465b0660 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

int8_t class_1465b05c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcd64fd86 && a2 != 0x71c369e3) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
    }
    return v1;
}

void *class_1465b05c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71c369e3;
    return a2;
}

void *sub_14419b0f0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcd64fd86;
    return a2;
}

int32_t class_1465b0660::vf5()
{
    if (this->f0x44_32 != 0) {
        if ((uint8_t)sub_14416d380(((struct s_14416cac0_0 *)(this->f0x48_64))) != 0) {
            return 72;
        }
    }
    return 36;
}

int8_t class_1465b0700::vf9(int32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x24_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    return (int32_t)(v1 - (uint32_t)v2 + this->f0x20_32) < a2;
}

uint64_t class_1465b05c0::vf13()
{
    uint128_t xmm10;
    struct s_14419b170_32 *v1;
    uint8_t v2, v8;
    uint32_t v3, v5, v6, v39, v55, v64, v70;
    struct s_14419b170_33 *v4;
    void *v7, *v9, *v10;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v56, v57, v59, v62, v68;
    struct s_14419b170_34 *v12, *v40, *v63;
    float v36, v42, v58;
    uint64_t v38, v60, v65, v66;
    struct s_14027f120_0 *v61;
    int64_t v67;
    struct s_14419b170_35 *v69;
    struct s_1452e2b10_0 *v71;
    struct s_1452e2b10_0 *v72;
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[32];
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[144];

    sub_14419bba0(this);
    v1 = (struct s_14419b170_32 *)sub_144ed2680();
    v2 = v1->f0x29a_8;
    if ((v2 & 4) == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x25c_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v7 = (void *)v4->f0x0_64;
    if ((((v2 & 0x10) == 0) | (v7 == NULL)) != 0) {
        return (uint64_t)v1;
    }
    v8 = (v2 & 8) >> 3;
    v9 = ((char *)(v7)) + v5 * v4->f0x8_32;
    sub_1441716e0(&local_118, ((struct s_1400016d0_33 *)(v9)));
    v10 = ((char *)((void *)v1)) + 224;
    v11 = *(uint128_t *)v10;
    v12 = (struct s_14419b170_34 *)this->f0x58_64;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = local_118;
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v17, v17);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v18, v17);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))));
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = rsqrtps(v29);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    v32 = v_fmul32x4(v27, v27);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v34 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31));
    v35 = v_select32x4(v_shuffle64x2(v26, v26, 1, 3), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_18c = 0;
    v36 = v12->f0x60_f32;
    v37 = insert128(v35, as_u32(as_f32((uint32_t)v35) - v36), 0, 32);
    local_128 = v_shuffle32x4(v_shuffle32x4(v37, insert128(v35, as_u32(as_f32((uint32_t)v35) + v36), 0, 32), 0, 4, 2, 3), v37, 0, 1, 4, 4);
    local_138 = *(uint128_t *)(((char *)((void *)v12)) + ((uint32_t)v8 << 4) + 64);
    v38 = sub_1441982c0(((uint64_t)(&local_18c)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)));
    if ((uint8_t)v38 == 0) {
        return v38;
    }
    v39 = local_18c;
    v40 = (struct s_14419b170_34 *)this->f0x58_64;
    v41 = cosf(v39);
    v42 = v40->f0x64_f32;
    v43 = (uint128_t)as_u32(v42 * as_f32((uint32_t)v41 ^ 0x80000000));
    v44 = sinf(v39);
    v45 = *(uint128_t *)(((char *)((void *)v1)) + 256);
    v46 = v40->f0x68_32;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (uint128_t)as_u32(v42 * as_f32((uint32_t)v44));
    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v50 = v_fmuladd32x4(v47, *(uint128_u *)(((char *)((void *)v1)) + 240), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 208), v45)));
    v51 = v_shuffle32x4(v50, v45, 0, 1, 2, 7);
    v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v51));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v54 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v45), 0, 1, 2, 7);
    v55 = v40->f0x70_32;
    local_188 = v54;
    if (v55 - 1 <= 1) {
        *(uint8_t *)local_178 = 0;
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v54);
        v57 = sub_140039840(&local_148, local_178, 0, 0.0, 4);
        if (*(uint8_t *)local_178 == 1) {
            v58 = as_f32((uint32_t)v47) + as_f32((uint32_t)v57);
            v59 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
            if (v55 == 2) {
                v60 = sub_144e6ea40(*(uint32_u *)(((char *)(v9)) + 156));
                if (v60 != 0) {
                    v61 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v60)));
                    *(uint32_u *)local_108 = 0;
                    if ((uint8_t)sub_14027f120(v61, 0x330e34ff, local_108) != 0) {
                        v62 = (uint128_t)as_u32(v58 + *(float_u *)local_108);
                        v59 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    }
                }
            }
            *(uint128_t *)&local_178[16] = v59;
            local_188 = v_shuffle32x4(v54, *(uint128_u *)&local_178[16], 0, 1, 6, 3);
        }
        v40 = (struct s_14419b170_34 *)this->f0x58_64;
    }
    sub_14419bc20(v40->f0x6c_32, local_178, ((struct s_140001440_32 *)(v9)));
    this->f0x64_32 = 0;
    sub_1453ab2d0(((struct s_1400016d0_33 *)(v9)), 0, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)));
    v1 = (struct s_14419b170_32 *)this->sub_14419bcb0(&local_188, local_178);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    sub_14416cac0(((struct s_14416cac0_0 *)(local_108)));
    v63 = (struct s_14419b170_34 *)this->f0x58_64;
    v64 = *(uint32_u *)&g_14a958358;
    *(uint32_u *)&local_108[72] = v63->f0x24_32;
    sub_144e523e0(&local_150, v64);
    v65 = local_150;
    v66 = (uint64_t)(uint32_t)v65 * 0x5cdcfaa7 + (v65 >> 32);
    local_150 = v66;
    v67 = sub_145a08cf0(insert128(xmm10, as_u32((float)(int32_t)((uint32_t)v66 & 0x7fffff) * 1.1920929e-7f), 0, 32), v63->f0x18_32, v63->f0x1c_32);
    v68 = local_188;
    *(uint32_u *)&local_108[76] = v67;
    *(uint128_t *)&local_108[96] = v68;
    *(uint128_t *)&local_108[128] = *(uint128_t *)local_178;
    *(uint32_u *)&local_108[16] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint32_u *)&local_108[48] = 0;
    sub_14419bd20(this, ((struct s_14416cac0_0 *)(local_108)));
    ((struct class_1465b0660 *)((struct class_1465b0660 *)this))->vf13();
    v69 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v70 = (uint32_t)(((uint64_t)v9 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
    this->f0x90_32 = (*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
    this->f0x94_32 = 0;
    v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[120]));
    if (v71 == NULL) {
        v1 = (struct s_14419b170_32 *)(uint64_t)v70;
    } else {
        v1 = (struct s_14419b170_32 *)sub_1452e2b10(v71, *(uint16_u *)&local_108[112]);
    }
    *(uint64_u *)&local_108[120] = 0;
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[88]));
    if (v72 != NULL) {
        v1 = (struct s_14419b170_32 *)sub_1452e2b10(v72, *(uint16_u *)&local_108[80]);
    }
    return (uint64_t)v1;
}

uint64_t class_1465b05c0::vf15()
{
    struct s_14419b770_32 *v1;
    int32_t v2, v4, v5, v9;
    struct s_14419b770_33 *v3;
    void *v6, *v7;
    uint64_t v8;
    uint64_t local_10;

    ((struct class_1465b0660 *)((struct class_1465b0660 *)this))->vf15();
    v1 = (struct s_14419b770_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = this->f0x90_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    if (*(int32_u *)(this->f0x58_64 + 120) < 0) {
        return (uint64_t)v1;
    }
    v7 = (void *)((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208);
    local_10 = 0x3f80000000000000;
    v1 = (struct s_14419b770_32 *)sub_14418b310(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), ((struct s_140196350_32 *)(&local_10)), ((struct s_144185980_0 *)(v7)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v8);
        v9 = (uint32_t)v8 + this->f0x94_32;
        this->f0x94_32 = v9;
        if (v9 > *(uint32_u *)(this->f0x58_64 + 120)) {
            return this->vt->vf14__purecall(this);
        }
        v1 = (struct s_14419b770_32 *)(uint64_t)v9;
    } else {
        this->f0x94_32 = 0;
    }
    return (uint64_t)v1;
}

void *sub_14419b870(struct s_14419b870_0 *a1, void *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v14, *v16;
    int64_t v2, v3, v10, v11, v12, v13;
    struct s_1450bc1b0_0 *v5;
    v256_t v7, v8;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v17;
    uint64_t local_48;

    if (a2 == a3) {
        return a2;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v2 * 144 + (uint64_t)v1;
    if (v3 != (uint64_t)a3) {
        local_48 = (uint64_t)a2;
        v4 = ((char *)(a3)) + 120;
        v5 = ((struct s_140030be0_0 *)(((char *)(a2)) + 112));
        for (;;) {
            v6 = ((char *)(v4)) - 120;
            v7 = *(v256_u *)v6;
            v8 = *(v256_u *)(((char *)(v4)) - 88);
            v9 = ((char *)((void *)v5)) - 112;
            *(v256_u *)(((char *)((void *)v5)) - 64) = *(v256_u *)(((char *)(v4)) - 72);
            *(v256_u *)(((char *)((void *)v5)) - 80) = v8;
            *(v256_u *)v9 = v7;
            if (v9 == v6) {
                *(uint128_t *)(((char *)((void *)v5)) - 16) = *(uint128_t *)(((char *)(v4)) - 24);
            } else {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v5)) - 32)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v4)) - 32))));
                *(uint128_t *)(((char *)((void *)v5)) - 16) = *(uint128_t *)(((char *)(v4)) - 24);
                sub_1450bc1b0(v5, ((struct s_1400016d0_33 *)(*(uint64_u *)v4)));
            }
            *(uint128_t *)(((char *)((void *)v5)) + 16) = *(uint128_t *)(((char *)(v4)) + 8);
            if ((uint64_t)v4 + 24 != v3) {
                v4 = ((char *)(v4)) + 144;
                v5 = ((struct s_140030be0_0 *)(((char *)((void *)v5)) + 144));
            } else {
                break;
            }
        }
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x4_32;
    }
    v10 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8198552921648689607;
    v11 = v10 & 0xffffffff;
    if (v11 == 0) {
        a1->f0x4_32 = (uint32_t)v2 - (uint32_t)v10;
        return a2;
    }
    v12 = v2 * 144 + (uint64_t)v1 + 120;
    v13 = -((v11 << 4) + (v11 << 7));
    do {
        v14 = (void *)(v12 + v13);
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)(((char *)(v14)) - 8));
        }
        *(uint64_u *)v14 = 0;
        v16 = ((char *)(v14)) - 32;
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            sub_1452e2b10(v17, *(uint16_u *)(((char *)(v14)) - 40));
        }
        *(uint64_u *)v16 = 0;
        v13 = v13 + 144;
    } while (v13 != 0);
    v2 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)v2 - (uint32_t)v10;
    return a2;
}

void sub_14419ba00(struct class_1465b0660 *a1, struct s_14419ba00_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_14419ba00_33 *v3;
    v256_t v4, v5;
    void *v6, *v8;
    struct s_14419ba00_32 *v7;
    uint64_t v9;

    if ((uint8_t)sub_14416d380(a2) == 0) {
        return;
    }
    v1 = a2->f0x40_32;
    v2 = a2->f0x44_32;
    if ((uint8_t)sub_140bb6f70(v1, v2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14416d450(a2) == 0), 0)) {
            sub_1456d0be0(a1); return;
        }
        v3 = (struct s_14419ba00_33 *)sub_141ab00b0(0xbb61fa6e, 0xd2e96747);
        if (v3 == NULL) {
            return;
        }
        sub_1456d0be0(a1);
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v6 = ((char *)((void *)v3)) + 736;
        *(v256_u *)(((char *)((void *)v3)) + 784) = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)v3)) + 768) = v5;
        *(v256_u *)v6 = v4;
        if (v6 == a2) {
            *(uint128_t *)(((char *)((void *)v3)) + 832) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        } else {
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 816)), ((struct s_1400016d0_33 *)(a2->f0x58_64)));
            *(uint128_t *)(((char *)((void *)v3)) + 832) = *(uint128_t *)(((char *)((void *)a2)) + 96);
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 848)), ((struct s_1400016d0_33 *)(a2->f0x78_64)));
        }
        *(uint128_t *)(((char *)((void *)v3)) + 864) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    } else {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v8 = (void *)sub_140fbb4a0(v7->f0x4_32, ((void *)(v7->f0x8_64)), v2, v1);
        if (v8 == NULL) {
            return;
        }
        v3 = (struct s_14419ba00_33 *)sub_1411c5f00(v8, 0xd7082681);
        if (v3 == NULL) {
            return;
        }
        sub_1456d0be0(a1);
        VCALL(v3, 11)(v3, a2->f0x78_64);
        VCALL(v3, 10)(v3, a2->f0x58_64);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v9);
    a1->f0x50_32 = (uint32_t)v9 - a3;
    sub_14546b690(((char *)((void *)a1)) + 24, v3); return;
}

void sub_14419bba0(struct s_14419bba0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((char *)(v5)) + 120;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(((char *)(v5)) + 112));
            }
            *(uint64_u *)v6 = 0;
            v8 = ((char *)(v5)) + 88;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)(((char *)(v5)) + 80));
            }
            *(uint64_u *)v8 = 0;
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x44_32 = 0;
    a1->f0x24_32 = 0;
    return;
}

void sub_14419bc20(uint32_t a1, void *a2, struct s_14419bc20_2 *a3)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_58[64];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if (a1 != 0) {
        sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(a3->f0x9c_32))) + 8), a1, ((struct s_140066da0_32 *)(local_58)));
        v1 = *(uint128_t *)&local_58[48];
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    }
    return;
}

int32_t class_1465b05c0::sub_14419bcb0(void *a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_144b8f900();
    v2 = ((char *)((void *)this)) + 96;
    v3 = sub_145dedef0(a2, a3, *(uint32_u *)(this->f0x58_64 + 116), v1, ((uint64_t)(v2)), 0);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return sub_14416bae0(a2, a3, *(uint32_u *)(this->f0x58_64 + 116), ((struct s_1400095e0_32 *)(v2)));
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14419bd20(struct s_14419bd20_0 *a1, struct s_14419bd20_1 *a2)
{
    uint64_t v1, v3, v7, v9, v16, v22;
    uint32_t v2, v4, v5, v30;
    void *v6, *v10, *v11, *v17, *v18, *v20, *v25, *v27, *v29;
    struct s_14419bd20_33 *v8;
    v256_t v12, v13, v23, v24;
    struct s_1450caf90_0 *v14;
    struct s_1450caf90_0 *v15;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v21;
    struct s_1450caf90_0 *v26;
    struct s_1450caf90_0 *v28;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_14416d380(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(a1->f0x38_64 + 56) == 1) {
        sub_14419bba0(a1);
    }
    v2 = a1->f0x44_32;
    if (v2 != a1->f0x40_32) {
        v1 = v2;
        v3 = a1->f0x48_64;
    } else {
        v4 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v3 = sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7));
        v5 = a1->f0x44_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x48_64;
            local_50 = v4;
            local_48 = (uint64_t)a2;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
            v8 = (struct s_14419bd20_33 *)(v3 + 88);
            v9 = 88;
            for (;;) {
                v10 = ((char *)((void *)v8)) - 88;
                if ((uint64_t)v8 == 88) goto continue_b12;
                v11 = ((char *)(v6)) + v9;
                v12 = *(v256_u *)(((char *)(v11)) - 88);
                v13 = *(v256_u *)(((char *)(v11)) - 56);
                *(v256_u *)(((char *)((void *)v8)) - 40) = *(v256_u *)(((char *)(v11)) - 40);
                *(v256_u *)(((char *)((void *)v8)) - 56) = v13;
                *(v256_u *)v10 = v12;
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
                v8->f0x0_64 = (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint16_u *)(((char *)((void *)v8)) - 8) = (uint16_t)sub_1450caf90(v14, v8);
                }
                *(uint128_t *)(((char *)((void *)v8)) + 8) = *(uint128_t *)(((char *)(v11)) + 8);
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v11)) + 32)));
                v8->f0x20_64 = (uint64_t)v15;
                if (v15 != NULL) {
                    v8->f0x18_16 = (uint16_t)sub_1450caf90(v15, ((char *)((void *)v8)) + 32);
                }
                *(uint128_t *)(((char *)((void *)v8)) + 40) = *(uint128_t *)(((char *)(v11)) + 40);
            continue_b12:
                if (v9 - v7 != -56) {
                    v8 = ((struct s_14419bd20_33 *)(((char *)((void *)v8)) + 144));
                    v9 = v9 + 144;
                } else {
                    break;
                }
            }
            v16 = 0;
            do {
                v17 = ((char *)(v6)) + v16;
                v18 = ((char *)(v17)) + 120;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                if (v19 != NULL) {
                    sub_1452e2b10(v19, *(uint16_u *)(((char *)(v17)) + 112));
                }
                *(uint64_u *)v18 = 0;
                v20 = ((char *)(v17)) + 88;
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
                if (v21 != NULL) {
                    sub_1452e2b10(v21, *(uint16_u *)(((char *)(v17)) + 80));
                }
                *(uint64_u *)v20 = 0;
                v16 = v16 + 144;
            } while (v7 != v16);
        }
        v22 = a1->f0x48_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x48_64 = v3;
        a1->f0x40_32 = v4;
        v1 = a1->f0x44_32;
    }
    a1->f0x44_32 = v1 + 1;
    if (v3 != 0) {
        v23 = *(v256_u *)a2;
        v24 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v1 = (uint64_t)(uint32_t)v1 * 144;
        v25 = (void *)(v3 + v1);
        *(v256_u *)(((char *)(v25)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)(v25)) + 32) = v24;
        *(v256_u *)v25 = v23;
        v26 = (struct s_1450caf90_0 *)a2->f0x58_64;
        v27 = ((char *)(v25)) + 88;
        *(ptr_u *)v27 = v26;
        if (v26 != NULL) {
            v1 = sub_1450caf90(v26, v27);
            *(uint16_u *)(((char *)(v25)) + 80) = v1;
        }
        *(uint128_t *)(((char *)(v25)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v28 = (struct s_1450caf90_0 *)a2->f0x78_64;
        v29 = ((char *)(v25)) + 120;
        *(ptr_u *)v29 = v28;
        if (v28 != NULL) {
            v1 = sub_1450caf90(v28, v29);
            *(uint16_u *)(((char *)(v25)) + 112) = v1;
        }
        *(uint128_t *)(((char *)(v25)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    }
    if (a1->f0x18_64 != 0) {
        v30 = a2->f0x4c_32;
        a1->f0x24_32 = a1->f0x24_32 + v30;
        v1 = v30;
    }
    return v1;
}

void class_1465b0660::dtor()
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;

    this->vt = ((struct class_1465b0660_vtbl *)((void *)&g_1465b0660));
    this->vf14();
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 120;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(((char *)(v5)) + 112));
            }
            *(uint64_u *)v6 = 0;
            v8 = ((char *)(v5)) + 88;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)(((char *)(v5)) + 80));
            }
            *(uint64_u *)v8 = 0;
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}

int8_t class_1465b0700__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
}

void *sub_14419c070(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5ec815aa;
    return a2;
}

struct class_1465b0660 *class_1465b0660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
