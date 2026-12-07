#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142141730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

void sub_142141730(struct s_142141730_0 *a1, struct s_142141730_1 *a2, float a3, struct s_142141730_3 *a4, uint32_t a5)
{
    float v1, v2, v5, v22;
    uint32_t v3, v6, v39;
    int64_t v4;
    uint64_t v7, v21, v41;
    v256_t v8, v9, v10, v11, v12, v13;
    uint8_t v14, v40;
    void *v15, *v17, *v24;
    uint128_t v16, v18, v19, v20, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    int32_t v27;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[1280];
    uint8_t local_928[17];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    if (!(a3 >= 1e-6f)) {
        return;
    }
    v1 = as_f32(a5) + -0.011f;
    v2 = f32_fma(a3, -2.0f, v1);
    if (!(v2 > 1e-6f)) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 88);
    v4 = v3 - 1;
    if (v3 == 1) {
        v5 = 1.0f;
    } else {
        v5 = 1.0f / (float)v4;
    }
    *(uint8_t *)&local_928[16] = 5;
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_1405ca410(local_e28);
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_908, local_e28, 1280);
    } else {
        *(v256_u *)local_908 = *(v256_u *)local_e28;
        v6 = *(uint32_u *)&local_e28[36];
        *(uint64_u *)&local_908[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_908[32] = v6;
            }
            memcpy(local_8e0, &local_e28[40], v7);
            *(uint32_u *)&local_908[36] = v6;
        }
        v8 = *(v256_u *)&local_e28[1064];
        v9 = *(v256_u *)&local_e28[1141];
        v10 = *(v256_u *)&local_e28[1128];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_e28[1096];
        v11 = *(v256_u *)&local_e28[1184];
        *(v256_u *)&local_8e0[1101] = v9;
        *(v256_u *)&local_8e0[1088] = v10;
        *(v256_u *)&local_8e0[1024] = v8;
        v12 = *(v256_u *)&local_e28[1216];
        *(v256_u *)local_468 = v11;
        v13 = *(v256_u *)&local_e28[1248];
        *(v256_u *)&local_468[32] = v12;
        *(v256_u *)&local_468[64] = v13;
    }
    *(uint64_u *)&local_e28[16] = 0;
    *(ptr_u *)local_908 = local_468;
    *(ptr_u *)local_928 = (void *)&g_1466e1950;
    *(uint32_u *)&local_e28[44] = 0;
    *(uint8_t *)&local_e28[48] = 0;
    *(uint64_u *)&local_e28[36] = 0x41200000;
    *(uint64_u *)&local_e28[64] = 0;
    *(uint64_u *)&local_e28[80] = 0;
    sub_1453e9f50();
    *(uint128_t *)&local_e28[96] = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)&local_e28[112] = *(uint128_t *)&g_1498c13b0;
    *(ptr_u *)local_e28 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_e28[144] = 0;
    *(float_u *)&local_e28[128] = a3;
    v14 = a2->f0x50_8 << 2;
    *(uint64_u *)&local_e28[72] = sub_140f0f390(a1);
    *(uint64_u *)&local_e28[56] = a2->f0x18_64;
    *(uint8_t *)&local_e28[88] = (uint8_t)sub_140f0f500(a1) | v14 | 0x20;
    *(uint64_u *)&local_e28[8] = a2->f0x8_64;
    *(uint64_u *)&local_e28[24] = a2->f0x0_64;
    *(uint32_u *)&local_e28[32] = 1;
    sub_1453e9f50();
    v15 = (void *)a2->f0x20_64;
    v16 = *(uint128_t *)&g_1498c13b0;
    v17 = v15 + 224;
    v18 = *(uint128_t *)v17;
    local_e58 = v_sub16x8(v18, v16);
    v19 = v_shuffle32x4(v_fsub32x4(v18, v16), local_e58, 0, 1, 2, 7);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0 ? (uint64_t)v17 : (uint64_t)v15 + 16;
    if (*(uint32_u *)(a1->f0x10_64 + 88) != 0) {
        v22 = v5 * v2;
        v23 = *(uint128_t *)v21;
        v24 = (void *)a1 + 464;
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
        v27 = 0;
        for (;;) {
            v28 = *(uint128_t *)v24;
            v29 = *(uint128_t *)(a2->f0x20_64 + 16);
            v30 = (uint128_t)as_u32(f32_fma(-v22, (float)v27, v1));
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            local_e68 = v29;
            v32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v28), v31, v29), local_e68, 0, 1, 2, 7);
            v33 = v_fround_rtz32x4(v_fmul32x4(v26, v32));
            v34 = v_fmuladd32x4(v_fneg32x4(v31), *(uint128_u *)a4, v23);
            local_e78 = v23;
            v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            v36 = v_shuffle32x4(v34, local_e78, 0, 1, 2, 7);
            *(uint128_t *)&local_e28[96] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v37 = v_fround_rtz32x4(v_fmul32x4(v26, v36));
            v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
            *(uint128_t *)&local_e28[112] = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            if ((uint8_t)sub_140fef080(local_928, local_e28) == 0) break;
            v39 = v27 + 1;
            if (v39 >= *(uint32_u *)(a1->f0x10_64 + 88)) goto L_b18;
            v27 = v39;
        }
        v40 = a1->f0x21c_8;
        if ((v40 & 4) != 0 || a2->f0x52_8 == 1) {
            local_e38 = *(uint128_t *)a4;
            local_e48 = *(uint128_t *)v24;
            a1->f0x1f4_32 = (uint32_t)sub_1454a7a90(&local_e48, &local_e38);
            a1->f0x1f8_32 = (uint32_t)sub_140c76630(a1->f0x1d8_32, a4->f0x8_32);
            a1->f0x21c_8 = v40 & 0xfe;
        }
    }
L_b18:
    *(ptr_u *)local_928 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v41 = *(uint64_u *)&local_468[392];
    if ((uint64_t)local_2d8 != v41 && v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
    return;
}
