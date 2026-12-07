#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408a5cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/audio/audio_143397ff0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

void sub_1408a5cc0(struct s_1408a5cc0_0 *a1)
{
    struct s_1408a5cc0_32 *v1;
    struct s_144ebbed0_0 *v2;
    struct s_1408a5cc0_33 *v3;
    struct s_1408a5cc0_34 *v4;
    float v5;
    uint32_t v6, v7, v10;
    uint64_t v8, v9, v11;
    uint8_t local_80[37];

    v1 = (struct s_1408a5cc0_32 *)a1->f0x8_64;
    v2 = (struct s_144ebbed0_0 *)a1->f0x0_64;
    v3 = (struct s_1408a5cc0_33 *)a1->f0x10_64;
    v4 = (struct s_1408a5cc0_34 *)sub_1408a62f0(v1->f0x4_32);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v2, 0)   == 0) {
        return;
    }
    v5 = a1->f0x18_f32;
    if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v2 && v5 > 10000.0f) {
        return;
    }
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_144e8f130(a1->f0x1c_32, v4->f0x4c_32, v4->f0x50_32);
    }
    v7 = v3->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = v7;
    do {
        v11 = v3->f0x8_64 + v8;
        if (*(uint8_t *)(v11 + 172) == 0) {
            *(ptr_u *)local_80 = v2;
            *(ptr_u *)&local_80[8] = v1;
            *(uint64_u *)&local_80[16] = v11;
            *(float_u *)&local_80[28] = v5;
            *(uint32_u *)&local_80[32] = v6;
            *(uint32_u *)&local_80[24] = v9;
            *(uint8_t *)&local_80[36] = a1->f0x20_8;
            sub_1408a5de0(local_80);
            v10 = v3->f0x4_32;
        }
        v9 = v9 + 1;
        v8 = v8 + 192;
    } while (v9 < v10);
    return;
}

void sub_1408a5de0(struct s_1408a5de0_0 *a1)
{
    struct s_1408a5de0_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v14, v16, v18, v54;
    uint32_t v4, v11, v12, v19, v22, v37, v45, v46, v52, v55;
    struct s_1408a5de0_33 *v5;
    float v7, v29, v30, v31, v56;
    uint8_t v9, v13, v15, v20, v25;
    uint128_t v17, v24, v27, v28, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v48, v50,
        v51, v53;
    struct s_1408a5de0_34 *v21;
    struct s_1408a5de0_35 *v23;
    struct s_144e40a00_0 *v26;
    void *v47;
    v256_t v49;
    uint8_t local_1fd;
    uint8_t local_1fc[4];
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[105];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_1408a5de0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = sub_1408a62f0(v1->f0x4_32);
    v4 = v1->f0x24_32;
    v5 = (struct s_1408a5de0_33 *)a1->f0x10_64;
    local_1e0 = v3;
    v6 = sub_1408a6320(v4);
    v7 = a1->f0x1c_f32;
    local_1e8 = v6;
    v8 = ((uint64_t)v4 & 0xffffffffffffff00) | v5->f0x24_8;
    v9 = v5->f0x25_8;
    local_1ec = a1->f0x18_32;
    v10 = sub_145200c30(v8, v9);
    v11 = v5->f0xa8_32;
    v12 = v5->f0xa4_32;
    *(uint32_u *)local_1fc = v10;
    v13 = (uint8_t)v10 ^ 1;
    local_1fd = (uint8_t)sub_145200c60(v12, v11);
    v14 = sub_1407f5c70(v11);
    v15 = v14;
    v16 = sub_1408a62e0(v11);
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v17);
    v18 = *(uint64_u *)&g_14ab760c8;
    v19 = v1->f0x0_32;
    local_1f8 = v2;
    v20 = !(0.0f >= as_f32((uint32_t)v17)) | (v18 == v2);
    v21 = (struct s_1408a5de0_34 *)sub_1408a6300(v19);
    v22 = v1->f0xc_32;
    v23 = (struct s_1408a5de0_35 *)sub_1408a6310(v22);
    if (((v21 == NULL) | v13) == 0) {
        v24 = v5->f0x18_32;
        *(uint32_u *)local_1fc = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))) > v21->f0x8_f32) {
            *(uint32_u *)local_1fc = 0;
        }
    }
    v25 = (uint8_t)v16 & v20;
    if ((((uint8_t)v14 ^ 1) | (v23 == NULL)) == 0) {
        if (!(as_f32((uint32_t)((uint128_t)v5->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000))) > v23->f0x8_f32)) {
            v15 = 1;
            goto L_b8;
        }
        v15 = 0;
    }
    if (((local_1fd | *(uint8_t *)local_1fc | v15 | v25) & 1) == 0) {
        return;
    }
L_b8:
    v26 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(local_1f8 + 156));
    if (v26 == NULL) {
        v27 = 0;
    } else {
        sub_144e40a00(v26, local_1d8);
        v27 = *(uint128_t *)local_1d8;
    }
    v28 = v_shuffle32x4(v27, 0, 0, 1, 6, 3);
    v29 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
    v30 = f32_max_x86(0.0f, v29);
    v31 = f32_max_x86(0.0f, as_f32(as_u32(v29) ^ 0x80000000));
    v32 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35);
    v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v36, as_u32(as_f32((uint32_t)v36) * as_f32((uint32_t)v34)), 0, 32);
    local_138 = *(uint128_t *)v5;
    sub_14016b380(&local_168, &local_138);
    v38 = *(uint32_u *)&g_1492e1a7c;
    local_168 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), local_168);
    sub_144e75fe0(&local_148);
    v39 = v_fsub32x4(*(uint128_t *)v5, local_148);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
    v45 = v_shuffle32x4(v44, v44, 2, 3, 4, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (local_1e8 == 0) {
        v46 = 0x3f800000;
    } else {
        v47 = (void *)local_1f8;
        v48 = *(uint128_t *)((void *)v5 + 16);
        v49 = *(v256_u *)(v47 + 64);
        *(v256_u *)&local_128[16] = *(v256_u *)(v47 + 80);
        *(v256_u *)local_128 = v49;
        v50 = *(uint128_t *)(v47 + 112);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        local_158 = v48;
        v52 = (uint32_t)sub_143354d80(local_128, &local_158);
        if (v52 == 4 || v52 == 1) {
            v46 = *(uint32_u *)(local_1e8 + 32);
        } else {
            v46 = 0x3f800000;
        }
    }
    v53 = local_168;
    v54 = local_1e0;
    *(uint64_u *)local_1d8 = local_1f8;
    v55 = local_1ec;
    *(ptr_u *)&local_1d8[8] = v5;
    *(ptr_u *)&local_1d8[16] = v1;
    *(uint32_u *)&local_1d8[24] = v55;
    *(float_u *)&local_1d8[28] = v7;
    *(uint32_u *)&local_1d8[32] = a1->f0x20_32;
    *(uint128_t *)&local_1d8[48] = v53;
    *(uint128_t *)&local_1d8[64] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v36, v28), 0x3f800000);
    *(uint32_u *)&local_1d8[80] = v37;
    *(float_u *)&local_1d8[84] = v31;
    *(float_u *)&local_1d8[88] = v30;
    *(uint32_u *)&local_1d8[92] = v17;
    *(uint32_u *)&local_1d8[96] = v45;
    *(uint32_u *)&local_1d8[100] = v46;
    *(uint8_t *)&local_1d8[104] = a1->f0x24_8;
    if (v54 == 0) {
        return;
    }
    v56 = *(float_u *)(local_1e0 + 68);
    if (v7 > v56 * v56) {
        return;
    }
    if (*(uint8_t *)local_1fc != 0) {
        sub_143397ff0(local_1d8);
        return;
    }
    if (local_1fd != 0) {
        sub_143398640(local_1d8);
        return;
    }
    if (v15 != 0) {
        sub_143398920(local_1d8);
        return;
    }
    if (v25 == 0) {
        return;
    }
    sub_143398ff0(local_1d8);
    return;
}
