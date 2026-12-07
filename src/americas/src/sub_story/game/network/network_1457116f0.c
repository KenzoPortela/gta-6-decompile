#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457116f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_140d51a30.h"
#include "americas/src/sub_story/game/network/network_140d51c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/camera/camera_143395a20.h"
#include "americas/src/sub_story/game/audio/audio_143397ff0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1457116f0(struct s_1457116f0_0 *a1, struct s_1457116f0_1 *a2, int32_t a3, int32_t a4)
{
    struct s_1457116f0_33 *v1;
    struct s_1457116f0_34 *v2;
    uint64_t v3, v45;
    struct s_1457116f0_35 *v4;
    void *v5, *v15, *v31;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v16, v18, v19, v24, v26, v27, v28, v32, v34, v36, v37,
        v46, v48, v49;
    float v7, v29, v30, v44, v56;
    struct s_144e40a00_0 *v8;
    uint32_t v17, v21, v22, v25, v33, v43, v55;
    int32_t v20;
    struct s_144e40a00_0 *v23;
    v256_t v35, v41, v42, v47, v53, v54;
    uint8_t v38, v39, v50, v51;
    struct s_1457116f0_36 *v40;
    struct s_1457116f0_37 *v52;
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[125];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[12];
    uint8_t local_c8[64];

    v1 = (struct s_1457116f0_33 *)a1->f0x0_64;
    v2 = (struct s_1457116f0_34 *)a1->f0x10_64;
    v3 = (uint32_t)a3;
    v4 = (struct s_1457116f0_35 *)sub_145711ce0(*(uint32_u *)(a1->f0x8_64 + 12));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_32 == 0) {
        return;
    }
    v5 = (void *)v1 + 112;
    local_148 = *(uint128_t *)v5;
    sub_144dc3790(&local_148, local_e8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_e8, 0,   &v6);
    v7 = v4->f0x4_f32;
    if (as_f32((uint32_t)v6) > v7 * v7) {
        return;
    }
    v8 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        sub_144e40a00(v8, &local_f8);
        v10 = local_f8;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    }
    v15 = (void *)v1 + 80;
    v16 = *(uint128_t *)v15;
    local_22c = 0xffffffff;
    local_230 = 0xffffffff;
    v17 = a2->f0x8_32;
    *(uint64_u *)local_d8 = a2->f0x0_64;
    *(uint32_u *)&local_d8[8] = v17;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v9), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    sub_140d51c60(a1->f0x0_64, a1->f0x10_64, !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0f), &local_22c, &local_230, local_d8);
    v20 = local_22c;
    v21 = local_230;
    if ((v20 & v21) == -1) {
        return;
    }
    v22 = v1->f0x9c_32;
    *(uint64_u *)local_238 = v21;
    v23 = (struct s_144e40a00_0 *)sub_144db7a10(v22);
    if (v23 == NULL) {
        v24 = 0;
        v25 = 0;
    } else {
        sub_144e40a00(v23, local_228);
        v26 = *(uint128_t *)local_228;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
        v25 = (uint32_t)sub_144e8f130((uint128_t)*(uint32_u *)&local_228[8] ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x10_32, v4->f0x14_32);
    }
    v31 = (void *)v1 + 64;
    v32 = sub_144e8f130(v24, v4->f0x8_32, v4->f0xc_32);
    v33 = v4->f0x18_32;
    if (v20 >= 0) {
        v34 = *(uint128_t *)(v2->f0x8_64 + (uint64_t)(uint32_t)v20 * 48 + 16);
        local_108 = u128(0x3f800000, 0x0);
        local_118 = v34;
        local_158 = v16;
        sub_1410ccec0(local_c8, &local_118, &local_158, &local_108);
        v35 = *(v256_u *)v31;
        *(v256_u *)&local_228[16] = *(v256_u *)v15;
        *(v256_u *)local_228 = v35;
        v36 = *(uint128_t *)v5;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_228[48] = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
        sub_14095b370(local_1a8, local_228, local_c8);
        v38 = (a3 < 1) | (a4 < 2);
        if ((~v38 & (*(uint32_u *)local_238 == (uint32_t)v20)) == 0) {
            v39 = v1->f0x30_8;
            v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
            v41 = *(v256_u *)local_1a8;
            v42 = *(v256_u *)&local_1a8[32];
            v43 = (uint32_t)(((uint64_t)v1 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_228 = (((uint32_t)v39 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_228[4] = 0;
            *(uint64_u *)&local_228[8] = 0;
            *(uint64_u *)&local_228[16] = (int32_t)((v3 << 1) + 235);
            *(uint32_u *)&local_228[24] = v4->f0x0_32;
            *(ptr_u *)&local_228[32] = v1;
            *(uint32_u *)&local_228[40] = 0xffffffff;
            *(v256_u *)&local_228[48] = v41;
            *(v256_u *)&local_228[80] = v42;
            if (v38 != 0) {
                v44 = as_f32((uint32_t)v32);
            } else {
                v44 = as_f32((uint32_t)v32) * 0.3f;
            }
            *(float_u *)&local_228[112] = v44;
            *(uint32_u *)&local_228[116] = v25;
            *(uint32_u *)&local_228[120] = v33;
            *(uint8_t *)&local_228[124] = 1;
            sub_143395a20(local_228);
        }
    }
    if (*(int32_u *)local_238 < 0) {
        return;
    }
    v45 = *(uint64_u *)local_238;
    v46 = *(uint128_t *)(v2->f0x8_64 + v45 * 48 + 16);
    local_128 = u128(0x3f800000, 0x0);
    local_138 = v46;
    local_168 = v16;
    sub_1410ccec0(local_c8, &local_138, &local_168, &local_128);
    v47 = *(v256_u *)v31;
    *(v256_u *)&local_228[16] = *(v256_u *)v15;
    *(v256_u *)local_228 = v47;
    v48 = *(uint128_t *)v5;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_228[48] = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
    sub_14095b370(local_1a8, local_228, local_c8);
    v50 = ((int32_t)((v3 << 1) + 1) >= (int32_t)(((uint64_t)(uint32_t)a4 << 1) - 1)) | (a4 < 2);
    if ((((uint32_t)v45 != (uint32_t)v20) | v50) == 1) {
        v51 = v1->f0x30_8;
        v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3));
        v53 = *(v256_u *)local_1a8;
        v54 = *(v256_u *)&local_1a8[32];
        v55 = (uint32_t)(((uint64_t)v1 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_228 = (((uint32_t)v51 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_228[4] = 0;
        *(uint64_u *)&local_228[8] = 0;
        *(uint64_u *)&local_228[16] = (a3 << 1) + 236;
        *(uint32_u *)&local_228[24] = v4->f0x0_32;
        *(ptr_u *)&local_228[32] = v1;
        *(uint32_u *)&local_228[40] = 0xffffffff;
        *(v256_u *)&local_228[80] = v54;
        *(v256_u *)&local_228[48] = v53;
        if (v50 != 0) {
            v56 = as_f32((uint32_t)v32);
        } else {
            v56 = as_f32((uint32_t)v32) * 0.3f;
        }
        *(float_u *)&local_228[112] = v56;
        *(uint32_u *)&local_228[116] = v25;
        *(uint32_u *)&local_228[120] = v33;
        *(uint8_t *)&local_228[124] = 0;
        sub_143395a20(local_228);
    }
    return;
}

uint64_t sub_145711ce0(uint32_t a1)
{
    return sub_140d51a30(a1);
}
