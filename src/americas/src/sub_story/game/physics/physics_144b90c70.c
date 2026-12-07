#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b90c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/camera/camera_144b90460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_144b90c70(struct s_144b90c70_0 *a1, struct s_144b90c70_1 *a2, float a3)
{
    uint8_t v1, v4, v25, v26, v27;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v41, v45;
    float v13, v14;
    uint64_t v24, v28, v29, v31, v39, v42, v43, v46, v47, v48;
    uint32_t v30;
    v256_t v32, v33, v34, v35, v36, v37;
    struct s_144b90c70_36 *v38;
    struct s_144b90c70_38 *v40;
    struct s_144b91250_1 *v44;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[132];
    uint8_t local_e08[40];
    uint8_t local_de0[8];
    uint8_t local_dd8[1232];
    uint8_t local_908[17];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (*(uint32_u *)(a2->f0x20_64 + 4) == 0) {
        return;
    }
    v1 = a2->f0x57_8;
    v2 = *(uint128_t *)a2->f0x38_64;
    v3 = *(uint128_t *)a2->f0x40_64;
    v4 = a2->f0x56_8;
    local_eb8 = v_sub16x8(v2, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v2, v3), local_eb8, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = f32_max_x86(f32_min_x86(a3, *(float_u *)(a2->f0x10_64 + 8)), 0.01f);
    if ((v4 & v1) != 0) {
        v14 = v13;
    } else {
        v14 = f32_min_x86(*(float_u *)(a1->f0x0_64 + 8), v13);
    }
    local_ec8 = v2;
    v15 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v2), local_ec8, 0, 1, 2, 7);
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
    v18 = v_fround_rtz32x4(v_fmul32x4(v17, v15));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    local_ed8 = v20;
    v21 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v20), local_ed8, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v17));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = sub_14073fd80();
    *(uint32_u *)&local_e98[32] = 0;
    *(uint32_u *)&local_e98[44] = 0x10000;
    *(uint64_u *)&local_e98[36] = 0x41200000;
    *(uint64_u *)&local_e98[56] = 0;
    *(uint64_u *)&local_e98[80] = 0;
    v25 = *(uint8_t *)&local_e98[88];
    *(ptr_u *)local_e98 = (void *)&g_1466e1968;
    v26 = v25 & 0xc0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(uint128_t *)&local_e98[96] = v20;
    *(uint128_t *)&local_e98[112] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    *(uint32_u *)&local_e98[128] = a2->f0x48_32;
    *(uint64_u *)&local_e98[72] = v24;
    v27 = a2->f0x55_8;
    *(uint64_u *)&local_e98[64] = a2->f0x20_64;
    *(uint8_t *)&local_e98[88] = (a2->f0x54_8 << 2) | ((v27 << 4) | v26) | 0x22;
    v28 = a2->f0x0_64;
    *(uint64_u *)&local_e98[16] = v28;
    *(uint64_u *)&local_e98[24] = v28;
    v29 = a2->f0x18_64;
    *(uint8_t *)&local_908[16] = 9;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_e98[8] = v29;
    *(uint8_t *)&local_e98[48] = 0;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(local_e08);
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8e8, local_e08, 1280);
    } else {
        v30 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 2;
            if (v30 >= 257) {
                *(uint32_u *)&local_8e8[32] = v30;
            }
            memcpy(local_8c0, local_de0, v31);
            *(uint32_u *)&local_8e8[36] = v30;
        }
        v32 = *(v256_u *)&local_dd8[1016];
        v33 = *(v256_u *)&local_dd8[1093];
        v34 = *(v256_u *)&local_dd8[1080];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dd8[1048];
        v35 = *(v256_u *)&local_dd8[1136];
        *(v256_u *)&local_8c0[1101] = v33;
        *(v256_u *)&local_8c0[1088] = v34;
        *(v256_u *)&local_8c0[1024] = v32;
        v36 = *(v256_u *)&local_dd8[1168];
        *(v256_u *)local_448 = v35;
        v37 = *(v256_u *)&local_dd8[1200];
        *(v256_u *)&local_448[32] = v36;
        *(v256_u *)&local_448[64] = v37;
    }
    *(ptr_u *)local_e08 = local_dd8;
    *(uint128_u *)&local_e08[8] = 0;
    *(uint64_u *)&local_e08[24] = 0x1ffffffff;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)local_908 = (void *)&g_1466e1950;
    *(ptr_u *)&local_448[376] = local_e08;
    *(v256_u *)&local_dd8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[40] = 0xffff;
    sub_144f65500(local_448, local_dd8, 1, 0);
    v38 = *(ptr_u *)local_8e8;
    v38->f0x10_64 = (uint64_t)local_e08;
    *(uint32_u *)&local_2b8[568] = 384;
    v38->f0x1f_8 = v38->f0x1f_8 | 4;
    v39 = *(uint64_u *)local_8e8 + 31;
    *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfc) | 2;
    v40 = *(ptr_u *)local_8e8;
    v40->f0x8_64 = sub_1452b3730(384);
    if ((uint8_t)sub_140fef080(local_908, local_e98) != 0) {
        if (*(uint16_u *)&local_e08[30] != 0) {
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = 32;
            v43 = 0;
            do {
                v44 = (struct s_144b91250_1 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e08 + v42));
                if (v44 != NULL) {
                    v45 = insert128(0x3e800000, as_u32(0.25f * a2->f0x48_f32), 0, 32);
                    v46 = *(uint64_u *)(*(uint64_u *)local_e08 + v42);
                    local_ea8 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v20);
                    v47 = sub_144b90460(&local_ea8, v45, v46);
                    sub_144b91250(a1, v44, (uint8_t)v47);
                }
                v43 = v43 + 1;
                v42 = v42 + 64;
            } while (v43 < *(uint16_u *)&local_e08[30]);
        }
    }
    sub_144e510e0(local_e08);
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v48 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v48 && v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return;
}

void sub_144b91250(struct s_144b91250_0 *a1, struct s_144b91250_1 *a2, uint8_t a3)
{
    struct s_144b91250_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5, *v7;
    struct s_1450caf90_0 *v6;
    uint8_t local_28[9];

    v1 = (struct s_144b91250_32 *)a2->f0x38_64;
    if (v1 == NULL || v1->f0x10_32 == 0) {
        return;
    }
    *(ptr_u *)local_28 = a2;
    sub_1450caf90(a2, local_28);
    *(uint8_t *)&local_28[8] = a3;
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_143223690)((void *)a1 + 24, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x1c_32;
    }
    v5 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v3 + 1;
    v6 = *(ptr_u *)local_28;
    if (v5 != NULL) {
        v7 = v5 + ((uint64_t)(uint32_t)v3 << 4);
        *(ptr_u *)v7 = v6;
        if (v6 != NULL) {
            sub_1450caf90(v6, v7);
        }
        *(uint8_t *)(v7 + 8) = *(uint8_t *)&local_28[8];
        v6 = *(ptr_u *)local_28;
    }
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_28);
    }
    return;
}
