#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/script/script_141f96ca0.h"
#include "americas/src/sub_story/game/scene/scene_1420929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_143390f70.h"
#include "americas/src/sub_story/game/camera/camera_143391690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405ac30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405ad30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405adb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405aeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405af30.h"
#include "americas/src/sub_story/game/renderer/renderer_14405afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405b030.h"
#include "americas/src/sub_story/game/audio/audio_144535110.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/task/ai_14523ea30.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

uint64_t sub_143391ac0(struct s_143391ac0_0 *a1)
{
    struct s_143391ac0_32 *v1;
    struct s_143391ac0_33 *v2;

    v1 = (struct s_143391ac0_32 *)a1->f0x0_64;
    v2 = (struct s_143391ac0_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 4) != 0) {
            sub_143391b50(v1, *(uint32_u *)a1->f0x8_64);
            sub_143391f10(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 4));
            sub_143392430(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 8));
            sub_1433926c0(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 12));
            sub_143392860(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 16));
            v1 = (struct s_143391ac0_32 *)a1->f0x0_64;
        }
    }
    return sub_143392a00(v1, a1->f0x8_64);
}

void sub_143391b50(struct s_143391b50_0 *a1, uint32_t a2)
{
    struct s_143391b50_32 *v1;
    struct s_143d11c30_0 *v2;
    uint128_t v3, v10, v13, v14, v23, v24, v25;
    float v4, v12, v26;
    uint8_t v5, v8, v9, v29, v30;
    struct s_143391b50_33 *v6;
    uint32_t v7, v16, v21, v32;
    struct s_143391b50_34 *v11;
    struct s_143391b50_35 *v15;
    uint64_t v17, v19, v33, v35;
    void *v18, *v27;
    int16_t v20;
    struct s_1400746e0_0 *v22;
    v256_t v28;
    struct s_143391b50_36 *v31;
    struct s_143391b50_37 *v34;
    uint8_t local_1d5;
    uint8_t local_1d4[28];
    uint128_t local_1b8;
    uint8_t local_1a8[44];
    uint8_t local_178[64];
    uint8_t local_138[26];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_143391b50_32 *)sub_14405adb0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143d11c30_0 *)sub_144e2a320(a1->f0x9c_32);
    *(ptr_u *)&local_1d4[4] = v2;
    ((void (*)(FD_ANYARGS))sub_143d11c30)(v2,   &v3);
    v4 = v1->f0xc_f32;
    if (v4 >= as_f32((uint32_t)v3)) {
        return;
    }
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) {
        return;
    }
    v8 = a1->f0xfa_8 - 13;
    v9 = v8;
    v10 = sub_144e8f130(v3, v4, 1.0f);
    v11 = *(ptr_u *)&local_1d4[4];
    v12 = v11->f0x1a4_f32;
    v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = sub_144e8f130(insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v12)), 0, 32), v1->f0x10_32, v1->f0x14_32);
    v15 = (struct s_143391b50_35 *)a1->f0x20_64;
    v16 = (uint8_t)sub_143d0d0b0(v11->f0x8_64);
    local_1d5 = v8;
    *(ptr_u *)&local_1d4[20] = (void *)a1 + 64;
    *(uint64_u *)&local_1d4[12] = v16 << 2;
    v17 = 200;
    v18 = (void *)&g_1492e11d0;
    do {
        if (v9 <= 1) {
            v19 = v17 - 200;
            if (((((uint32_t)v19 & 0x1e) == 4) | (v19 < 2)) != 0) goto continue_b12;
        }
        v20 = *(uint16_u *)(*(uint64_u *)v15->f0xf8_64 + (v17 << 1) - 340);
        *(uint32_u *)local_1d4 = v20;
        if (v20 != -1) {
            v21 = v20;
        } else {
            v22 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
            if (v22 == NULL) goto continue_b12;
            sub_1400746e0(v22, *(uint32_u *)v18, local_1d4);
            v21 = *(uint32_u *)local_1d4;
        }
        if (v21 == -1) goto continue_b12;
        sub_145025b00(local_d8, a1, v21, 0, 0, 1);
        v23 = (uint128_t)*(uint32_u *)(*(uint64_u *)&local_1d4[4] + (v17 << 2) - 576) ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, -1, -1, 4, -1), *(uint128_u *)&local_d8[48]);
        local_1b8 = v24;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_1b8, 0,   &v25);
        v26 = v1->f0x8_f32;
        if (as_f32((uint32_t)v25) > v26 * v26) break;
        v27 = *(ptr_u *)&local_1d4[20];
        v28 = *(v256_u *)v27;
        *(v256_u *)&local_118[16] = *(v256_u *)(v27 + 16);
        *(v256_u *)local_118 = v28;
        *(uint128_t *)&local_118[48] = v24;
        sub_14095b370(local_178, local_d8, local_118);
        *(uint128_t *)local_1a8 = 0;
        *(uint32_u *)local_1a8 = 0x1ffff;
        *(uint128_u *)&local_1a8[8] = 0;
        *(uint32_u *)&local_1a8[24] = 0;
        v29 = a1->f0x30_8;
        v30 = ~(uint8_t)(v17 + 56) & 1;
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
        v32 = (uint32_t)(((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v33 = *(uint64_u *)&local_1d4[12];
        *(uint32_u *)local_1a8 = (((uint32_t)v29 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint64_u *)&local_1a8[16] = v17;
        *(uint32_u *)&local_1a8[24] = *(uint32_u *)((void *)v1 + v33);
        *(ptr_u *)&local_1a8[32] = a1;
        *(uint32_u *)&local_1a8[40] = v21;
        sub_144e40a00(((void * (*)(FD_ANYARGS))sub_144db7a10)(a1->f0x9c_32, 0), local_138);
        v34 = *(ptr_u *)&local_1d4[4];
        *(uint32_u *)&local_138[16] = v14;
        *(uint32_u *)&local_138[20] = v10;
        *(uint8_t *)&local_138[24] = v30;
        v9 = local_1d5;
        ((void (*)(FD_ANYARGS))sub_14006d3e0)(v34->f0x8_64,   &v35);
        *(uint8_t *)&local_138[25] = v35;
        sub_143392e00(local_1a8);
    continue_b12:
        v17 = v17 + 1;
        v18 = v18 + 4;
    } while (v17 != 222);
    return;
}

void sub_143391f10(struct s_143391f10_0 *a1, uint32_t a2)
{
    struct s_143391f10_32 *v1;
    uint32_t v2, v15, v18, v22, v23, v26, v30, v31, v34, v38, v39, v42, v46;
    struct s_143391f10_33 *v3;
    float v4, v5, v12, v13, v17, v25, v33, v41;
    struct s_144e409c0_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v14, v16, v19, v24, v27, v32, v35, v40, v43;
    uint8_t v20, v28, v36, v44;
    struct s_143391f10_36 *v21;
    struct s_143391f10_37 *v29;
    struct s_143391f10_38 *v37;
    struct s_143391f10_39 *v45;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_80[53];

    v1 = (struct s_143391f10_32 *)sub_14405ae30(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_143391f10_33 *)sub_144e2a320(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1a4_f32;
    v5 = v1->f0xc_f32;
    if (v4 >= v5) {
        return;
    }
    if (0.0f >= v4 - v3->f0x1a8_f32 || v1->f0x0_32 == 0) {
        return;
    }
    v6 = (struct s_144e409c0_0 *)sub_144db7a10(v2);
    if (v6 == NULL) {
        v7 = 0;
        v8 = (uint128_t)as_u32(v5);
    } else {
        sub_144e409c0(v6, local_c8);
        v9 = *(uint128_t *)local_c8;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        v8 = v1->f0xc_32;
    }
    v14 = sub_144e8f130(v7, v1->f0x8_32, v8);
    v15 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1206);
    sub_145025b00(local_c8, a1, v15, 0, 0, 1);
    local_d8 = *(uint128_t *)&local_c8[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v16);
    v17 = v1->f0x4_f32;
    if (!(as_f32((uint32_t)v16) > v17 * v17)) {
        if (!(as_f32((uint32_t)v7) > 0.005f)) {
            v18 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_143354040)(a1, 0x4d143954,   &v19);
            v18 = v19;
        }
        v20 = a1->f0x30_8;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_80 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)&local_80[16] = 222;
        *(uint32_u *)&local_80[24] = v1->f0x0_32;
        *(ptr_u *)&local_80[32] = a1;
        *(uint32_u *)&local_80[40] = v15;
        *(uint32_u *)&local_80[44] = v14;
        *(uint32_u *)&local_80[48] = v18;
        *(uint8_t *)&local_80[52] = 1;
        ((void (*)(FD_ANYARGS))sub_143392d50)(local_80, __noarg, __noarg);
    }
    v23 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1208);
    sub_145025b00(local_c8, a1, v23, 0, 0, 1);
    local_d8 = *(uint128_t *)&local_c8[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v24);
    v25 = v1->f0x4_f32;
    if (!(as_f32((uint32_t)v24) > v25 * v25)) {
        if (!(as_f32((uint32_t)v7) > 0.005f)) {
            v26 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_143354040)(a1, 0x3ed79cdb,   &v27);
            v26 = v27;
        }
        v28 = a1->f0x30_8;
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
        v30 = (uint32_t)(((uint64_t)a1 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_80 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)&local_80[16] = 223;
        *(uint32_u *)&local_80[24] = v1->f0x0_32;
        *(ptr_u *)&local_80[32] = a1;
        *(uint32_u *)&local_80[40] = v23;
        *(uint32_u *)&local_80[44] = v14;
        *(uint32_u *)&local_80[48] = v26;
        *(uint8_t *)&local_80[52] = 1;
        ((void (*)(FD_ANYARGS))sub_143392d50)(local_80, __noarg, __noarg);
    }
    v31 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1210);
    sub_145025b00(local_c8, a1, v31, 0, 0, 1);
    local_d8 = *(uint128_t *)&local_c8[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v32);
    v33 = v1->f0x4_f32;
    if (!(as_f32((uint32_t)v32) > v33 * v33)) {
        if (!(as_f32((uint32_t)v7) > 0.005f)) {
            v34 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_143354040)(a1, 0xea3a739a,   &v35);
            v34 = v35;
        }
        v36 = a1->f0x30_8;
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
        v38 = (uint32_t)(((uint64_t)a1 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_80 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)&local_80[16] = 224;
        *(uint32_u *)&local_80[24] = v1->f0x0_32;
        *(ptr_u *)&local_80[32] = a1;
        *(uint32_u *)&local_80[40] = v31;
        *(uint32_u *)&local_80[44] = v14;
        *(uint32_u *)&local_80[48] = v34;
        *(uint8_t *)&local_80[52] = 0;
        ((void (*)(FD_ANYARGS))sub_143392d50)(local_80, __noarg, __noarg);
    }
    v39 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1212);
    sub_145025b00(local_c8, a1, v39, 0, 0, 1);
    local_d8 = *(uint128_t *)&local_c8[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v40);
    v41 = v1->f0x4_f32;
    if (!(as_f32((uint32_t)v40) > v41 * v41)) {
        if (!(as_f32((uint32_t)v7) > 0.005f)) {
            v42 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_143354040)(a1, 0x93ef4705,   &v43);
            v42 = v43;
        }
        v44 = a1->f0x30_8;
        v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
        v46 = (uint32_t)(((uint64_t)a1 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_80 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)&local_80[16] = 225;
        *(uint32_u *)&local_80[24] = v1->f0x0_32;
        *(ptr_u *)&local_80[32] = a1;
        *(uint32_u *)&local_80[40] = v39;
        *(uint32_u *)&local_80[44] = v14;
        *(uint32_u *)&local_80[48] = v42;
        *(uint8_t *)&local_80[52] = 0;
        ((void (*)(FD_ANYARGS))sub_143392d50)(local_80, __noarg, __noarg);
    }
    return;
}

void sub_143392430(struct s_143392430_0 *a1, uint32_t a2)
{
    struct s_143392430_32 *v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5, v6, v9, v11, v17;
    float v7, v8, v12, v18;
    uint32_t v10, v15, v16, v21;
    uint8_t v13, v19;
    struct s_143392430_35 *v14;
    struct s_143392430_36 *v20;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_80[49];

    v1 = (struct s_143392430_32 *)sub_14405aeb0(a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e409c0(v2, local_c8);
        v4 = *(uint128_t *)local_c8;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    v9 = sub_144e8f130(v3, v1->f0x8_32, v1->f0xc_32);
    v10 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1214);
    sub_145025b00(local_c8, a1, v10, 0, 0, 1);
    local_d8 = *(uint128_t *)&local_c8[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v11);
    v12 = v1->f0x4_f32;
    if (!(as_f32((uint32_t)v11) > v12 * v12)) {
        v13 = a1->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_80 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)&local_80[16] = 226;
        *(uint32_u *)&local_80[24] = v1->f0x0_32;
        *(ptr_u *)&local_80[32] = a1;
        *(uint32_u *)&local_80[40] = v10;
        *(uint32_u *)&local_80[44] = v9;
        *(uint8_t *)&local_80[48] = 1;
        ((void (*)(FD_ANYARGS))sub_143392cb0)(local_80, __noarg, __noarg);
        v16 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1216);
        sub_145025b00(local_c8, a1, v16, 0, 0, 1);
        local_d8 = *(uint128_t *)&local_c8[48];
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v17);
        v18 = v1->f0x4_f32;
        if (!(as_f32((uint32_t)v17) > v18 * v18)) {
            v19 = a1->f0x30_8;
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_80 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_80[4] = 0;
            *(uint64_u *)&local_80[8] = 0;
            *(uint64_u *)&local_80[16] = 227;
            *(uint32_u *)&local_80[24] = v1->f0x0_32;
            *(ptr_u *)&local_80[32] = a1;
            *(uint32_u *)&local_80[40] = v16;
            *(uint32_u *)&local_80[44] = v9;
            *(uint8_t *)&local_80[48] = 0;
            ((void (*)(FD_ANYARGS))sub_143392cb0)(local_80, __noarg, __noarg);
        }
    }
    return;
}

void sub_1433926c0(struct s_1433926c0_0 *a1, uint32_t a2)
{
    struct s_1433926c0_32 *v1;
    uint32_t v2, v15;
    uint128_t v3, v6, v7, v8, v9, v12;
    float v4, v10, v11;
    struct s_144e409c0_0 *v5;
    uint8_t v13;
    struct s_1433926c0_35 *v14;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = (struct s_1433926c0_32 *)sub_14405af30(a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1218);
    sub_145025b00(local_68, a1, v2, 0, 0, 1);
    local_a8 = *(uint128_t *)&local_68[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v3);
    v4 = v1->f0x4_f32;
    if (as_f32((uint32_t)v3) > v4 * v4) {
        return;
    }
    v5 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144e409c0(v5, local_98);
        v7 = *(uint128_t *)local_98;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    v12 = sub_144e8f130(v6, v1->f0x8_32, v1->f0xc_32);
    v13 = a1->f0x30_8;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_98 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_98[4] = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 228;
    *(uint32_u *)&local_98[24] = v1->f0x0_32;
    *(ptr_u *)&local_98[32] = a1;
    *(uint32_u *)&local_98[40] = v2;
    *(uint32_u *)&local_98[44] = v12;
    ((void (*)(FD_ANYARGS))sub_143391690)(local_98, __noarg, __noarg);
    return;
}

void sub_143392860(struct s_143392860_0 *a1, uint32_t a2)
{
    struct s_143392860_32 *v1;
    uint32_t v2, v15;
    uint128_t v3, v6, v7, v8, v9, v12;
    float v4, v10, v11;
    struct s_144e409c0_0 *v5;
    uint8_t v13;
    struct s_143392860_35 *v14;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = (struct s_143392860_32 *)sub_14405afb0(a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1222);
    sub_145025b00(local_68, a1, v2, 0, 0, 1);
    local_a8 = *(uint128_t *)&local_68[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v3);
    v4 = v1->f0x4_f32;
    if (as_f32((uint32_t)v3) > v4 * v4) {
        return;
    }
    v5 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144e409c0(v5, local_98);
        v7 = *(uint128_t *)local_98;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    v12 = sub_144e8f130(v6, v1->f0x8_32, v1->f0xc_32);
    v13 = a1->f0x30_8;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_98 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_98[4] = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 229;
    *(uint32_u *)&local_98[24] = v1->f0x0_32;
    *(ptr_u *)&local_98[32] = a1;
    *(uint32_u *)&local_98[40] = v2;
    *(uint32_u *)&local_98[44] = v12;
    ((void (*)(FD_ANYARGS))sub_143391690)(local_98, __noarg, __noarg);
    return;
}

uint64_t sub_143392a00(struct s_143392a00_0 *a1, struct s_143392a00_1 *a2)
{
    struct s_143392a00_32 *v1;
    uint32_t v2, v6, v9, v19;
    uint64_t v3;
    uint128_t v4, v8, v10, v11, v12, v15, v16;
    float v5, v13, v14;
    struct s_144e409c0_0 *v7;
    uint8_t v17;
    struct s_143392a00_35 *v18;
    uint128_t local_d8;
    uint8_t local_c8[52];
    uint8_t local_88[64];

    v1 = (struct s_143392a00_32 *)sub_1438347f0(a1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143392a00_32 *)sub_14405b030(a2->f0x14_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x0_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1220);
    sub_145025b00(local_88, a1, v2, 0, 0, 1);
    local_d8 = *(uint128_t *)&local_88[48];
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v4);
    v5 = v1->f0x4_f32;
    if (as_f32((uint32_t)v4) > v5 * v5) {
        v1 = (struct s_143392a00_32 *)v3;
    } else {
        v6 = a1->f0x9c_32;
        v7 = (struct s_144e409c0_0 *)sub_144db7a10(v6);
        if (v7 == NULL) {
            v8 = 0;
            v9 = v6;
        } else {
            sub_144e409c0(v7, local_c8);
            v10 = *(uint128_t *)local_c8;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
            v9 = a1->f0x9c_32;
        }
        v15 = sub_144e8f130(v8, v1->f0x8_32, v1->f0xc_32);
        ((void (*)(FD_ANYARGS))sub_143834850)(v9,   &v16);
        v17 = a1->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_c8 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_c8[4] = 0;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[16] = 230;
        *(uint32_u *)&local_c8[24] = v1->f0x0_32;
        *(ptr_u *)&local_c8[32] = a1;
        *(uint32_u *)&local_c8[40] = v2;
        *(uint32_u *)&local_c8[44] = v15;
        *(uint32_u *)&local_c8[48] = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16)));
        v1 = (struct s_143392a00_32 *)((uint64_t (*)(FD_ANYARGS))sub_143392c10)(local_c8, __noarg, __noarg);
    }
    return (uint64_t)v1;
}

uint64_t sub_143392c10(struct s_143392c10_0 *a1)
{
    uint64_t v1, v3;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_144e90390(v2, 0xf997622b, a1->f0x2c_32);
        v3 = sub_144e90390(v2, 0x89ddf36, a1->f0x30_32);
        if (local_29 == 1) {
            return sub_140b6c9d0(v2);
        }
        v2 = (struct s_140b6c9d0_0 *)v3;
    }
    return (uint64_t)v2;
}

void sub_143392cb0(struct s_143392cb0_0 *a1)
{
    uint64_t v1;
    struct s_143392cb0_32 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143392cb0_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_144e90390(v2, 0xf997622b, a1->f0x2c_32);
        if (local_29 == 1) {
            v2->f0x388_8 = a1->f0x30_8;
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_143392d50(struct s_143392d50_0 *a1)
{
    uint64_t v1;
    struct s_143392d50_32 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143392d50_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_144e90390(v2, 0xf997622b, a1->f0x2c_32);
        sub_144e90390(v2, 0x5e6a3f5d, a1->f0x30_32);
        if (local_29 == 1) {
            v2->f0x388_8 = a1->f0x34_8;
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_143392e00(struct s_143392e00_0 *a1)
{
    uint64_t v1;
    struct s_143392e00_32 *v2;
    uint32_t v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143392e00_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        sub_144e90390(v2, 0xf997622b, a1->f0x80_32);
        sub_144e90390(v2, 0xb5448572, a1->f0x84_32);
        v3 = a1->f0x88_32;
        v2->f0x388_8 = a1->f0x89_8 == 0 ? v3 : (uint32_t)(uint8_t)(v3 + 2);
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_143392ed0(struct s_143392ed0_0 *a1)
{
    struct s_143392ed0_32 *v1;
    uint32_t v2, v10;
    struct s_143392ed0_33 *v3;
    uint8_t v4, v7;
    struct s_143392ed0_34 *v5;
    bool v6;
    struct s_143392ed0_35 *v8;
    struct s_143392ed0_36 *v9;

    v1 = (struct s_143392ed0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143392ed0_33 *)sub_1450572a0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x10_8 & 4) >> 2;
    }
    v5 = (struct s_143392ed0_34 *)sub_144db7a10(v2);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v7 = (v5->f0x222_8 & 8) >> 3;
    }
    if ((v4 | v7) != 1) {
        return;
    }
    v8 = (struct s_143392ed0_35 *)sub_14502b780(v2);
    v9 = (struct s_143392ed0_36 *)sub_144da0df0(v2);
    if (v9 == NULL) {
        v10 = v2;
    } else if ((v9->f0x28_8 & 4) != 0 || (!v6 && (v5->f0x222_8 & 1) != 0) || (v8->f0x254_8 & 4) != 0) {
        v10 = v2;
    } else {
        sub_143392fd0(v1, a1->f0x8_64);
        sub_1433931f0(a1->f0x0_64, a1->f0x8_64);
        sub_143393640(a1->f0x0_64, a1->f0x8_64);
        sub_140cd7b30(v1, a1->f0x10_64);
        v10 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_1414dc350(v10) != 0) {
        sub_143393b80(a1->f0x0_64, a1->f0x10_64); return;
    }
    return;
}

void sub_143392fd0(struct s_143392fd0_0 *a1, void *a2)
{
    struct s_143392fd0_32 *v1;
    uint128_t v2, v5;
    float v3, v8;
    int16_t v4;
    uint32_t v6, v12;
    struct s_143392fd0_36 *v7;
    struct s_143392fd0_37 *v9;
    uint8_t v10;
    struct s_143392fd0_38 *v11;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_c0[52];
    uint128_t local_88;

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_143392fd0_32 *)sub_14405ac30(*(uint32_u *)a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 == 0) {
        return;
    }
    local_e8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_e8, local_d8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v2);
    v3 = v1->f0x4_f32;
    if (as_f32((uint32_t)v2) > v3 * v3) {
        return;
    }
    v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 842);
    if (v4 == -1) {
        return;
    }
    sub_145025b00(&local_88, a1, (uint32_t)v4, 0, 0, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_88)) & 7) == 0) {
        return;
    }
    v5 = sub_144ec2d60(sub_144ec2d10(a1->f0x9c_32));
    v6 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_14502b780(v6) + 596) & 0x10) != 0) {
        v5 = 0x3f800000;
    }
    v7 = (struct s_143392fd0_36 *)sub_1450572a0(v6);
    if (v7 == NULL) {
        v8 = as_f32((uint32_t)sub_144e8f130(v5, 0.0f, 1.0f));
    } else if ((uint8_t)sub_140c26840(v7->f0xec_32, v7->f0xf0_64) != 0) {
        v8 = 0.0f;
    } else {
        v8 = as_f32((uint32_t)sub_144e8f130(v5, 0.0f, 1.0f));
    }
    v9 = (struct s_143392fd0_37 *)sub_145148c90(v6);
    if (v9 != NULL && v9->f0x310_64 != 0) {
        v8 = (1.0f - v9->f0x344_f32) * v8;
    }
    v10 = a1->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_c0 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c0[4] = 0;
    *(uint64_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = 169;
    *(uint32_u *)&local_c0[24] = v1->f0x0_32;
    *(ptr_u *)&local_c0[32] = a1;
    *(uint32_u *)&local_c0[40] = v4;
    *(float_u *)&local_c0[44] = v8;
    *(uint32_u *)&local_c0[48] = v1->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_143393f50)(local_c0, __noarg, __noarg);
    return;
}

void sub_1433931f0(struct s_1433931f0_0 *a1, struct s_1433931f0_1 *a2)
{
    struct s_1433931f0_32 *v1;
    void *v2, *v11;
    uint128_t v3, v5, v6, v7, v10, v16, v17, v19, v27, v28, v30;
    float v4, v8, v9, v18, v29;
    int16_t v12, v23;
    uint64_t v13, v14, v24, v25;
    v256_t v15, v26;
    uint8_t v20, v31;
    struct s_1433931f0_37 *v21;
    uint32_t v22, v33;
    struct s_1433931f0_40 *v32;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[52];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1433931f0_32 *)sub_14405acb0(a2->f0x4_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = (void *)a1 + 112;
    local_148 = *(uint128_t *)v2;
    sub_144dc3790(&local_148, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v3);
    v4 = v1->f0x4_f32;
    if (as_f32((uint32_t)v3) > v4 * v4) {
        return;
    }
    sub_144e40a00(sub_144db7a10(a1->f0x9c_32), &local_b8);
    v5 = local_b8;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    if (v1->f0x8_f32 > as_f32((uint32_t)v10)) {
        return;
    }
    v11 = (void *)a1 + 64;
    v12 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 844);
    if (v12 != -1) {
        v13 = sub_144e25990(a1->f0x9c_32) + 24;
        v14 = sub_144e25cf0(*(uint64_u *)v13, (uint32_t)v12);
        if ((uint16_t)v14 != 0xffff) {
            if ((uint8_t)sub_144e3f970(*(uint64_u *)(*(uint64_u *)v13 + 368), (uint16_t)v14) != 0) goto L_b10;
        }
        sub_145025b00(&local_f8, a1, (uint32_t)v12, 0, 0, 1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) != 0) {
            v15 = *(v256_u *)v11;
            *(v256_u *)&local_138[16] = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)local_138 = v15;
            v16 = *(uint128_t *)v2;
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
            sub_14095b370(local_98, local_138, &local_f8);
            v18 = *(float_u *)&local_98[48];
            v19 = sub_144e8f130(v10, v1->f0x8_32, v1->f0xc_32);
            v20 = a1->f0x30_8;
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
            v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_138 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_138[4] = 0;
            *(uint64_u *)&local_138[8] = 0;
            *(uint64_u *)&local_138[16] = 170;
            *(uint32_u *)&local_138[24] = v1->f0x0_32;
            *(ptr_u *)&local_138[32] = a1;
            *(uint32_u *)&local_138[40] = v12;
            *(uint32_u *)&local_138[44] = v19;
            *(uint8_t *)&local_138[48] = 0.0f > v18;
            ((void (*)(FD_ANYARGS))sub_143392cb0)(local_138, 0);
        }
    }
L_b10:
    v23 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 846);
    if (v23 == -1) {
        return;
    }
    v24 = sub_144e25990(a1->f0x9c_32) + 24;
    v25 = sub_144e25cf0(*(uint64_u *)v24, (uint32_t)v23);
    if ((uint16_t)v25 != 0xffff) {
        if ((uint8_t)sub_144e3f970(*(uint64_u *)(*(uint64_u *)v24 + 368), (uint16_t)v25) != 0) {
            return;
        }
    }
    sub_145025b00(&local_f8, a1, (uint32_t)v23, 0, 0, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) != 0) {
        v26 = *(v256_u *)v11;
        *(v256_u *)&local_138[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_138 = v26;
        v27 = *(uint128_t *)v2;
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        sub_14095b370(local_98, local_138, &local_f8);
        v29 = *(float_u *)&local_98[48];
        v30 = sub_144e8f130(v10, v1->f0x8_32, v1->f0xc_32);
        v31 = a1->f0x30_8;
        v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
        v33 = (uint32_t)(((uint64_t)a1 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_138 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_138[4] = 0;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)&local_138[16] = 171;
        *(uint32_u *)&local_138[24] = v1->f0x0_32;
        *(ptr_u *)&local_138[32] = a1;
        *(uint32_u *)&local_138[40] = v23;
        *(uint32_u *)&local_138[44] = v30;
        *(uint8_t *)&local_138[48] = 0.0f > v29;
        ((void (*)(FD_ANYARGS))sub_143392cb0)(local_138, 0);
    }
    return;
}

void sub_143393640(struct s_143393640_0 *a1, struct s_143393640_1 *a2)
{
    uint32_t v1, v28, v55;
    struct s_143393640_32 *v2;
    struct s_143393640_33 *v3;
    struct s_144e40a00_0 *v4;
    void *v5, *v16, *v20, *v26, *v36;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v29, v30, v31, v38, v39, v41, v42, v43,
        v45, v48, v49, v50;
    float v7, v15, v32, v44, v46, v47;
    v256_t v21, v34, v35, v37, v53, v54;
    int32_t v22;
    uint64_t v23, v24, v25, v33;
    struct s_143393640_34 *v27;
    struct s_14523e810_0 *v40;
    uint8_t v51, v56;
    struct s_143393640_35 *v52;
    uint32_t local_2dc;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[125];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint32_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[64];
    uint8_t local_f8[64];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143393640_32 *)sub_145148c90(v1);
    v3 = (struct s_143393640_33 *)sub_14405ad30(a2->f0xc_32);
    v4 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    if (((v4 == NULL) | ((v2 == NULL) | (v3 == NULL))) != 0) {
        return;
    }
    v5 = (void *)a1 + 112;
    local_158 = *(uint128_t *)v5;
    sub_144dc3790(&local_158, local_148);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_148, 0,   &v6);
    v7 = v3->f0x4_f32;
    if (as_f32((uint32_t)v6) > v7 * v7) {
        return;
    }
    if (v3->f0x0_32 == 0) {
        return;
    }
    sub_144e40a00(v4, &local_1e8);
    v8 = local_1e8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)), 0, 32);
    v15 = v3->f0x8_f32;
    if (v15 > as_f32((uint32_t)v14)) {
        return;
    }
    v16 = (void *)a1 + 96;
    v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, v8), *(uint128_u *)v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f) {
        return;
    }
    v19 = sub_144e8f130(v14, v15, v3->f0xc_32);
    v20 = (void *)a1 + 64;
    v21 = *(v256_u *)v20;
    *(v256_u *)&local_f8[32] = *(v256_u *)v16;
    *(v256_u *)local_f8 = v21;
    v22 = v2->f0x1e4_32;
    if (v22 < 1) {
        return;
    }
    local_2d0 = (uint64_t)v20;
    v23 = ((int64_t)v22 << 3) + ((int64_t)v22 << 6);
    local_2d8 = (uint64_t)v2 + 320;
    v24 = 0;
    v25 = 173;
    do {
        v26 = (void *)(v2->f0x1e8_64 + v24);
        v27 = *(ptr_u *)(v26 + 8);
        v28 = v27->f0x7c_32;
        if (v28 > 2 || *(uint32_u *)(v26 + 44) == 0) goto continue_b17;
        sub_1403b9d00(local_1d8, local_f8, v26);
        v29 = *(uint128_t *)&local_1d8[48];
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        local_218 = v31;
        sub_140691710(&local_1f8, a1, &local_218);
        v32 = as_f32(local_1f8);
        if (!(0.0f > v32)) {
            v33 = __clobbered_rax;
        } else {
            v33 = (__clobbered_rax & 0xffffffffffffff00) | 1;
            if (v28 != 2) goto L_b15;
        }
        if (!(v32 > 0.0f)) {
            v33 = 0;
        } else {
            v33 = (v33 & 0xffffffffffffff00) | (uint8_t)(v28 == 2);
        }
    L_b15:
        v34 = *(v256_u *)&local_1d8[16];
        v35 = *(v256_u *)local_1d8;
        local_2dc = v33;
        v36 = (void *)local_2d0;
        *(v256_u *)&local_2c8[16] = v34;
        *(v256_u *)local_2c8 = v35;
        *(uint128_t *)&local_2c8[48] = v31;
        v37 = *(v256_u *)v36;
        *(v256_u *)&local_198[16] = *(v256_u *)(v36 + 16);
        *(v256_u *)local_198 = v37;
        v38 = *(uint128_t *)v5;
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
        sub_14095b370(local_138, local_198, local_2c8);
        v40 = (struct s_14523e810_0 *)local_2d8;
        local_208 = 0;
        sub_14523e810(v40, local_198, local_1d8, 1, &local_208);
        v41 = *(uint128_t *)&local_1d8[16];
        v42 = v_fsub32x4(*(uint128_t *)local_198, local_1e8);
        local_238 = *(uint128_t *)&local_1d8[32];
        local_228 = v41;
        local_248 = v42;
        v43 = sub_14523ec50(&local_228, &local_238, &local_248);
        v44 = f32_max_x86(as_f32((uint32_t)v43 ^ 0x80000000), as_f32((uint32_t)v43));
        v45 = acosf(v43);
        v46 = v3->f0x10_f32;
        v47 = 57.295776f * as_f32((uint32_t)v45) * v44;
        v48 = insert128(0x42652ee0, as_u32(v47), 0, 32);
        if (!(v46 > v47)) {
            v49 = sub_144e8f130(v48, v46, v3->f0x14_32);
            v50 = sub_144e8f130(v27->f0x0_32, v3->f0x18_32, v3->f0x1c_32);
            v51 = a1->f0x30_8;
            v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3));
            v53 = *(v256_u *)local_138;
            v54 = *(v256_u *)&local_138[32];
            v55 = (uint32_t)(((uint64_t)a1 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_2c8 = (((uint32_t)v51 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_2c8[4] = 0;
            *(uint64_u *)&local_2c8[8] = 0;
            *(uint64_u *)&local_2c8[16] = v25;
            *(uint32_u *)&local_2c8[24] = v3->f0x0_32;
            *(ptr_u *)&local_2c8[32] = a1;
            *(uint32_u *)&local_2c8[40] = 0xffffffff;
            *(v256_u *)&local_2c8[80] = v54;
            *(v256_u *)&local_2c8[48] = v53;
            v56 = local_2dc;
            *(uint32_u *)&local_2c8[112] = v19;
            *(uint32_u *)&local_2c8[116] = v49;
            *(uint32_u *)&local_2c8[120] = v50;
            *(uint8_t *)&local_2c8[124] = v56;
            ((void (*)(FD_ANYARGS))sub_143393e60)(local_2c8, 0);
        }
    continue_b17:
        v24 = v24 + 72;
        v25 = v25 + 1;
    } while (v23 != v24);
    return;
}

void sub_143393b80(struct s_143393b80_0 *a1, struct s_143393b80_1 *a2)
{
    struct s_143393b80_32 *v1;
    uint128_t v2, v6, v11, v12;
    float v3, v7;
    uint32_t v4;
    struct s_143393b80_33 *v5;
    struct s_143393b80_35 *v8;
    int16_t v9, v10;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[52];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    if (0.0f > a1->f0x68_f32) {
        return;
    }
    v1 = (struct s_143393b80_32 *)sub_140cd7940(a2->f0x4_32);
    if (v1 == NULL || v1->f0x0_8 != 1) {
        return;
    }
    local_158 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_158, local_138);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_138, 0,   &v2);
    v3 = v1->f0x50_f32;
    if (as_f32((uint32_t)v2) > v3 * v3) {
        return;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_143393b80_33 *)sub_145148c90(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e8f130(sub_144ec2d60(sub_144ec2d10(v4)), 0.0f, 1.0f);
    v7 = f32_fma(as_f32((uint32_t)v6), 0.5f, 0.5f) * v5->f0x344_f32;
    if (v7 != 0.0f) {
        v8 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
        v9 = v8->f0x346_16;
        v10 = v8->f0x348_16;
        if (((v10 == -1) | (v9 == -1)) == 0) {
            sub_145025b00(local_a8, a1, (uint32_t)v9, 0, 0, 1);
            sub_145025b00(local_e8, a1, (uint32_t)v10, 0, 0, 1);
            v11 = *(uint128_t *)&local_a8[32];
            v12 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_e8[48], *(uint128_u *)&local_a8[48]), u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_148 = v12;
            sub_145362640(&local_148, &local_15c);
            if (!(as_f32(local_15c) > 0.0f)) {
                *(ptr_u *)local_128 = a1;
                *(ptr_u *)&local_128[8] = v1;
                *(uint128_t *)&local_128[16] = v12;
                *(uint128_t *)&local_128[32] = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(float_u *)&local_128[48] = v7;
                sub_140cd79c0(local_128);
            }
        }
    }
    return;
}

int8_t sub_143393d90(struct s_143393d90_0 *a1)
{
    uint64_t v1;
    struct s_143393d90_32 *v2;
    float v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143393d90_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        v3 = a1->f0x78_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
        sub_144e90390(v2, 0xf997622b, a1->f0x70_32);
        sub_144e90390(v2, 0x431375e1, a1->f0x74_32);
        if (local_29 == 1) {
            sub_140b6c9d0(v2);
        }
    }
    return v2 != NULL;
}

void sub_143393e60(struct s_143393e60_0 *a1)
{
    uint64_t v1;
    struct s_143393e60_32 *v2;
    float v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143393e60_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    sub_140b6c670(v2, (void *)a1 + 48);
    sub_144e90390(v2, 0xf997622b, a1->f0x70_32);
    sub_144e90390(v2, 0xf3805b5, a1->f0x74_32);
    if (local_29 == 1) {
        v2->f0x388_8 = a1->f0x7c_8;
        v3 = a1->f0x78_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
        sub_140b6c9d0(v2);
    }
    sub_144535110(a1->f0x20_64, a1->f0x70_32, a1->f0x74_32); return;
}

void sub_143393f50(struct s_143393f50_0 *a1)
{
    uint64_t v1;
    struct s_143393f50_32 *v2;
    float v3;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143393f50_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_144e90390(v2, 0xea0151dc, a1->f0x2c_32);
        if (local_29 == 1) {
            v3 = a1->f0x30_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
