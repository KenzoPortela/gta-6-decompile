#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1433952c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_140d51c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a9b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1433952c0(struct s_1433952c0_0 *a1, struct s_1433952c0_1 *a2, uint32_t a3)
{
    struct s_1433952c0_33 *v1, *v10;
    struct s_1433952c0_34 *v2, *v11;
    struct s_1433952c0_35 *v3;
    void *v4, *v12;
    uint128_t v5, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v34,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v46, v54;
    float v6, v33, v37, v45, v55;
    uint64_t v7, v8, v13, v15, v49;
    uint32_t v9, v14, v48, v53;
    v256_t v30, v51, v52;
    uint8_t v47;
    struct s_1433952c0_36 *v50;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[4];
    uint8_t local_2c4[4];
    uint8_t local_2c0[4];
    uint8_t local_2bc[20];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[137];
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[64];

    v1 = (struct s_1433952c0_33 *)a1->f0x0_64;
    v2 = (struct s_1433952c0_34 *)a1->f0x10_64;
    v3 = (struct s_1433952c0_35 *)sub_14405a9b0(*(uint32_u *)(a1->f0x8_64 + 16));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 == 0) {
        return;
    }
    v4 = (void *)v1 + 112;
    local_1a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_1a8, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v5);
    v6 = v3->f0x4_f32;
    if (as_f32((uint32_t)v5) > v6 * v6) {
        return;
    }
    v7 = sub_144db7a10(v1->f0x9c_32);
    *(uint64_u *)&local_2bc[12] = v7;
    if (v7 == 0) {
        return;
    }
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_32;
    *(uint64_u *)local_138 = v8;
    *(uint32_u *)&local_138[8] = v9;
    v10 = (struct s_1433952c0_33 *)a1->f0x0_64;
    v11 = (struct s_1433952c0_34 *)a1->f0x10_64;
    sub_140d51c60(v10, v11, 1, local_2c8, local_2c4, local_138);
    *(uint64_u *)local_148 = v8;
    *(uint32_u *)&local_148[8] = v9;
    sub_140d51c60(v10, v11, 0, local_2c0, local_2bc, local_148);
    v12 = (void *)v1 + 64;
    *(uint64_u *)&local_2bc[4] = (uint64_t)(uint32_t)(((uint64_t)a3 << 2) + 0x1887ee78) + 1;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(local_308 + (v13 << 2) + 64);
        if (v14 == -1) goto continue_b8;
        v15 = v2->f0x8_64 + (uint64_t)v14 * 48;
        if (*(uint8_t *)(v15 + 44) == 1) {
            v16 = *(uint128_t *)(v15 + 16);
            sub_144e40a00(*(uint64_u *)&local_2bc[12], &local_2d8);
            local_298 = *(uint128_t *)v4;
            sub_144dc3790(&local_298, &local_248);
            v17 = v_fsub32x4(v16, local_248);
            local_268 = v16;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = local_2d8;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f80000000000000), 0, 0, 1, 6, 3);
            sub_14016b380(&local_258, &local_268);
            v28 = local_2d8;
            local_288 = v16;
            v29 = v_fadd32x4(v28, local_258);
            local_278 = u128(0x3f800000, 0x0);
            local_2d8 = v29;
            local_2a8 = v27;
            sub_1410ccec0(local_128, &local_288, &local_2a8, &local_278);
            v30 = *(v256_u *)v12;
            *(v256_u *)&local_238[16] = *(v256_u *)((void *)v1 + 80);
            *(v256_u *)local_238 = v30;
            v31 = *(uint128_t *)v4;
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
            sub_14095b370(local_198, local_238, local_128);
            v33 = *(float_u *)&g_1492e1a64;
            v34 = v_shuffle32x4(v_fmul32x4(v27, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), 0x3f80000000000000)), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = (uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v33 + 1.0f;
            v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v39 = local_2d8;
            v40 = insert128(v38, as_u32(as_f32((uint32_t)v38) + v33), 0, 32);
            v41 = (uint128_t)as_u32(v33 - as_f32((uint32_t)v38));
            v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32(rsqrtss((uint32_t)v44));
            v46 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v44, as_u32(f32_fma(f32_fma(v45 * v45 * as_f32((uint32_t)v44), -0.5f, 0.5f), v45, v45) * as_f32((uint32_t)v44)), 0, 32), v3->f0x8_32, v3->f0xc_32);
            v47 = v1->f0x30_8;
            v48 = v3->f0x10_32;
            v49 = (uint32_t)(*(uint64_u *)&local_2bc[4] + v13);
            v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
            v51 = *(v256_u *)&local_198[32];
            v52 = *(v256_u *)local_198;
            v53 = (uint32_t)(((uint64_t)v1 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_238 = (((uint32_t)v47 & 0x1f) << 17) | v53 | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v53 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_238[4] = 0;
            *(uint64_u *)&local_238[8] = 0;
            *(uint64_u *)&local_238[16] = v49;
            *(uint32_u *)&local_238[24] = v3->f0x0_32;
            *(ptr_u *)&local_238[32] = v1;
            *(uint32_u *)&local_238[40] = 0xffffffff;
            *(v256_u *)&local_238[80] = v51;
            *(v256_u *)&local_238[48] = v52;
            *(uint32_u *)&local_238[112] = 0x3f800000;
            *(uint32_u *)&local_238[116] = v46;
            v54 = (uint128_t)as_u32(1.0f / v37);
            *(uint64_u *)&local_238[124] = (uint64_t)v_fcmp_olt32x4(v_shuffle32x4(v38, v36, 4, 1, 2, 3), v_shuffle32x4(v38, (uint128_t)as_u32(v33), 0, 4, 2, 3)) & (uint64_t)v_fmul32x4(v_shuffle32x4(v40, v41, 0, 4, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
            v55 = *(float_u *)&local_198[48];
            *(uint32_u *)&local_238[132] = v48;
            *(uint8_t *)&local_238[136] = 0.0f > v55;
            ((void (*)(FD_ANYARGS))sub_143395870)(local_238, 0, __noarg);
        }
    continue_b8:
        v13 = v13 + 1;
    } while (v13 != 4);
    return;
}

void sub_143395870(struct s_143395870_0 *a1)
{
    uint64_t v1;
    struct s_143395870_32 *v2;
    float v3;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143395870_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        sub_144e90390(v2, 0xff7680dc, a1->f0x74_32);
        sub_144e90390(v2, 0xc052dea7, a1->f0x70_32);
        sub_144e90390(v2, 0x89f230a2, a1->f0x7c_32);
        sub_144e90390(v2, 0x37418674, a1->f0x80_32);
        v2->f0x388_8 = a1->f0x88_8;
        if (local_29 == 1) {
            v3 = a1->f0x84_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
