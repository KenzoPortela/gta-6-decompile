#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339a650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/script/script_1408a5bc0.h"
#include "americas/src/sub_story/game/script/script_1408a5cc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385f0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141653dc0.h"
#include "americas/src/sub_story/game/audio/audio_1433993d0.h"
#include "americas/src/sub_story/game/audio/audio_1433994f0.h"
#include "americas/src/sub_story/game/audio/audio_143399680.h"
#include "americas/src/sub_story/game/audio/audio_143399750.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

void sub_14339a650(struct s_14339a650_0 *a1)
{
    struct s_14339a650_32 *v1;
    struct s_14339a650_33 *v2;
    struct s_14339a650_34 *v3;
    struct s_14339a650_35 *v4;
    void *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v14, v15, v16;
    float v12, v13;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[24];
    uint8_t local_f8[137];

    v1 = (struct s_14339a650_32 *)a1->f0x8_64;
    v2 = (struct s_14339a650_33 *)a1->f0x0_64;
    v3 = (struct s_14339a650_34 *)sub_141653dc0(v1->f0x18_32);
    v4 = (struct s_14339a650_35 *)sub_1408a6300(v1->f0x0_32);
    v5 = (void *)a1->f0x10_64;
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (((v6 == NULL) | (v3 == NULL)) == 0) {
        if (v3->f0x0_32 != 0) {
            v7 = *(uint128_t *)((void *)a1 + 32);
            sub_144e40a00(v6, &local_128);
            v8 = v_fadd32x4(v7, local_128);
            v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
            local_138 = u128(0x3f800000, 0x0);
            local_148 = *(uint128_t *)(v5 + 64);
            local_158 = v9;
            sub_1410ccec0(local_f8, &local_148, &local_158, &local_138);
            *(uint32_u *)local_118 = v3->f0x0_32;
            *(ptr_u *)&local_118[8] = v2;
            *(uint64_u *)&local_118[16] = 0xffffffff00000002;
            *(uint128_t *)&local_f8[64] = v8;
            *(uint32_u *)&local_f8[80] = 0;
            *(uint32_u *)&local_f8[84] = (uint32_t)sub_144e8f130(*(uint32_u *)v5, v3->f0x10_32, v3->f0x14_32);
            *(uint32_u *)&local_f8[88] = a1->f0x30_32;
            v15 = sub_144e8f130(v14, v4->f0x10_32, v4->f0x14_32);
            *(uint32_u *)&local_f8[92] = v15;
            v16 = sub_144e8f130(v_shuffle64x2(v8, v8, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x18_32, v4->f0x1c_32);
            *(uint32_u *)&local_f8[96] = v16;
            *(uint32_u *)&local_f8[100] = (uint32_t)sub_144e8f130(v15, v4->f0x20_32, v4->f0x24_32);
            *(uint32_u *)&local_f8[104] = (uint32_t)sub_144e8f130(v15, v4->f0x28_32, v4->f0x2c_32);
            *(uint32_u *)&local_f8[108] = (uint32_t)sub_144e8f130(v16, v4->f0x30_32, v4->f0x34_32);
            *(uint32_u *)&local_f8[112] = (uint32_t)sub_144e8f130(v16, v4->f0x38_32, v4->f0x3c_32);
            *(uint32_u *)&local_f8[132] = 0;
            *(uint8_t *)&local_f8[136] = 0;
            sub_143399750(local_118);
        }
    }
    return;
}

void sub_14339a8b0(struct s_14339a8b0_0 *a1)
{
    struct s_14339a8b0_32 *v1;
    struct s_14339a8b0_33 *v2;
    struct s_14339a8b0_34 *v3;
    struct s_14339a8b0_35 *v4;
    void *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v14;
    float v12, v13;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[85];

    v1 = (struct s_14339a8b0_32 *)a1->f0x8_64;
    v2 = (struct s_14339a8b0_33 *)a1->f0x0_64;
    v3 = (struct s_14339a8b0_34 *)sub_1408a5bc0(v1->f0x8_32);
    v4 = (struct s_14339a8b0_35 *)sub_141653dc0(v1->f0x18_32);
    v5 = (void *)a1->f0x10_64;
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (((v6 == NULL) | (v4 == NULL)) == 0) {
        if (v4->f0x4_32 != 0) {
            v7 = *(uint128_t *)((void *)a1 + 32);
            sub_144e40a00(v6, &local_108);
            v8 = v_fadd32x4(v7, local_108);
            v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
            local_118 = u128(0x3f800000, 0x0);
            local_128 = *(uint128_t *)(v5 + 64);
            local_138 = v9;
            sub_1410ccec0(local_c8, &local_128, &local_138, &local_118);
            *(uint128_t *)local_f8 = 0;
            *(uint32_u *)local_f8 = 0x1ffff;
            *(uint128_u *)&local_f8[8] = 0;
            *(uint32_u *)&local_f8[24] = v4->f0x4_32;
            *(ptr_u *)&local_f8[32] = v2;
            *(uint64_u *)&local_f8[40] = 0xffffffff00000002;
            *(uint32_u *)&local_c8[64] = (uint32_t)sub_144e8f130(*(uint32_u *)v5, v4->f0x10_32, v4->f0x14_32);
            *(uint32_u *)&local_c8[68] = a1->f0x30_32;
            *(uint32_u *)&local_c8[72] = (uint32_t)sub_144e8f130(v14, v3->f0x4_32, v3->f0x8_32);
            *(uint32_u *)&local_c8[76] = (uint32_t)sub_144e8f130(v_shuffle64x2(v8, v8, 1, 2), v3->f0xc_32, v3->f0x10_32);
            *(uint32_u *)&local_c8[80] = 0;
            *(uint8_t *)&local_c8[84] = 0;
            sub_143399680(local_f8);
        }
    }
    return;
}

void sub_14339aaa0(struct s_14339aaa0_0 *a1)
{
    struct s_14339aaa0_32 *v1;
    struct s_14339aaa0_33 *v2;
    struct s_14339aaa0_34 *v3;
    struct s_14339aaa0_35 *v4;
    struct s_14339aaa0_36 *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23, v28, v29, v30;
    void *v9;
    float v13, v31, v32;
    v256_t v21;
    uint8_t v24;
    uint64_t v25;
    struct s_14339aaa0_37 *v26;
    uint32_t v27;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[44];
    uint8_t local_f8[125];

    v1 = (struct s_14339aaa0_32 *)a1->f0x8_64;
    v2 = (struct s_14339aaa0_33 *)a1->f0x0_64;
    v3 = (struct s_14339aaa0_34 *)sub_1408a6310(v1->f0xc_32);
    v4 = (struct s_14339aaa0_35 *)sub_141653dc0(v1->f0x18_32);
    v5 = (struct s_14339aaa0_36 *)a1->f0x10_64;
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (((v6 == NULL) | (v4 == NULL)) == 0) {
        if (v4->f0x8_32 != 0) {
            v7 = *(uint128_t *)((void *)a1 + 32);
            sub_144e40a00(v6, &local_1b8);
            v8 = v_fadd32x4(v7, local_1b8);
            v9 = (void *)v5 + 64;
            local_1c8 = *(uint128_t *)v9;
            sub_14016b380(&local_208, &local_1c8);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v3->f0xc_f32;
            if (!(v13 * v13 > as_f32((uint32_t)v12))) {
                v14 = *(uint32_u *)&g_1492e1a7c;
                v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), local_208);
                v16 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                local_1d8 = u128(0x3f800000, 0x0);
                local_1e8 = *(uint128_t *)v9;
                local_1f8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f800000);
                sub_1410ccec0(local_168, &local_1e8, &local_1f8, &local_1d8);
                v21 = *(v256_u *)((void *)v2 + 64);
                *(v256_u *)&local_1a8[16] = *(v256_u *)((void *)v2 + 80);
                *(v256_u *)local_1a8 = v21;
                v22 = *(uint128_t *)((void *)v2 + 112);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                sub_14095b370(local_f8, local_1a8, local_168);
                v24 = v2->f0x30_8;
                v25 = v5->f0x70_32 + 0x3b234cfc;
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
                v27 = (uint32_t)(((uint64_t)v2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_128 = (((uint32_t)v24 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_128[4] = 0;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)&local_128[16] = v25;
                *(uint32_u *)&local_128[24] = v4->f0x8_32;
                *(ptr_u *)&local_128[32] = v2;
                *(uint32_u *)&local_128[40] = 0xffffffff;
                *(uint128_t *)&local_f8[64] = v8;
                *(uint32_u *)&local_f8[80] = 0x3f800000;
                *(uint32_u *)&local_f8[84] = (uint32_t)sub_144e8f130(v5->f0x0_32, v4->f0x10_32, v4->f0x14_32);
                *(uint32_u *)&local_f8[88] = a1->f0x30_32;
                v28 = sub_144e8f130(insert128(v12, as_u32(f32_sqrt(as_f32((uint32_t)v12))), 0, 32), v3->f0xc_32, v3->f0x10_32);
                *(uint32_u *)&local_f8[92] = v28;
                v29 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                *(uint32_u *)&local_f8[96] = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32), v3->f0x14_32, v3->f0x18_32);
                *(uint64_u *)&local_f8[100] = 0;
                *(uint32_u *)&local_f8[108] = (uint32_t)sub_144e8f130(v28, v3->f0x1c_32, v3->f0x20_32);
                *(uint32_u *)&local_f8[112] = (uint32_t)sub_144e8f130(v28, v3->f0x24_32, v3->f0x28_32);
                *(uint32_u *)&local_f8[116] = (uint32_t)sub_144e8f130(v_shuffle64x2(v8, v8, 1, 2), v3->f0x2c_32, v3->f0x30_32);
                *(uint32_u *)&local_f8[120] = 0;
                *(uint8_t *)&local_f8[124] = 0;
                sub_1433994f0(local_128);
            }
        }
    }
    return;
}

void sub_14339ae40(struct s_14339ae40_0 *a1)
{
    struct s_14339ae40_32 *v1;
    struct s_14339ae40_33 *v2;
    struct s_14339ae40_34 *v3;
    struct s_14339ae40_35 *v4;
    struct s_14339ae40_36 *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v20, v21;
    float v12, v22;
    void *v18;
    v256_t v19, v26, v27;
    uint8_t v23;
    uint64_t v24;
    struct s_14339ae40_37 *v25;
    uint32_t v28;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[141];

    v1 = (struct s_14339ae40_32 *)a1->f0x8_64;
    v2 = (struct s_14339ae40_33 *)a1->f0x0_64;
    v3 = (struct s_14339ae40_34 *)sub_1408a5bd0(v1->f0x10_32);
    v4 = (struct s_14339ae40_35 *)sub_141653dc0(v1->f0x18_32);
    v5 = (struct s_14339ae40_36 *)a1->f0x10_64;
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (((v6 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    if (v4->f0xc_32 == 0) {
        return;
    }
    v7 = *(uint128_t *)((void *)a1 + 32);
    sub_144e40a00(v6, &local_178);
    v8 = v_fadd32x4(v7, local_178);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v3->f0x4_f32;
    if (!(v12 * v12 > as_f32((uint32_t)v11))) {
        v13 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        local_188 = u128(0x3f800000, 0x0);
        v18 = (void *)v5 + 32;
        local_198 = *(uint128_t *)v18;
        local_1b8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
        sub_1410ccec0(local_128, &local_198, &local_1b8, &local_188);
        v19 = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)local_e8 = v19;
        v20 = *(uint128_t *)((void *)v2 + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        sub_14095b370(local_168, local_e8, local_128);
        local_1bc = 0;
        local_1a8 = *(uint128_t *)v18;
        if ((uint8_t)sub_145362640(&local_1a8, &local_1bc) == 0) {
            v22 = 0.0f;
        } else {
            v22 = 1.0f - as_f32((uint32_t)sub_144e8f130(local_1bc, v3->f0x14_32, v3->f0x18_32));
        }
        v23 = v2->f0x30_8;
        v24 = v5->f0x70_32 + 0x97175164;
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v26 = *(v256_u *)local_168;
        v27 = *(v256_u *)&local_168[32];
        v28 = (uint32_t)(((uint64_t)v2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_e8 = (((uint32_t)v23 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_e8[4] = 0;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_e8[16] = v24;
        *(uint32_u *)&local_e8[24] = v4->f0xc_32;
        *(ptr_u *)&local_e8[32] = v2;
        *(uint32_u *)&local_e8[40] = 0xffffffff;
        *(v256_u *)&local_e8[80] = v27;
        *(v256_u *)&local_e8[48] = v26;
        *(uint32_u *)&local_e8[112] = (uint32_t)sub_144e8f130(v5->f0x0_32, v4->f0x10_32, v4->f0x14_32);
        *(uint32_u *)&local_e8[116] = a1->f0x30_32;
        *(uint32_u *)&local_e8[120] = (uint32_t)sub_144e8f130(insert128(v11, as_u32(f32_sqrt(as_f32((uint32_t)v11))), 0, 32), v3->f0x4_32, v3->f0x8_32);
        *(uint64_u *)&local_e8[124] = 0;
        *(uint32_u *)&local_e8[132] = 0;
        *(float_u *)&local_e8[136] = v22;
        *(uint8_t *)&local_e8[140] = 0;
        sub_1433993d0(local_e8);
    }
    return;
}

void sub_14339b150(struct s_14339b150_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x18_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 32);
    sub_144e90390(v1, 0xc052dea7, a1->f0x60_32);
    sub_144e90390(v1, 0x96ab040, a1->f0x64_32);
    sub_144e90390(v1, 0x95a0c8a6, a1->f0x68_32);
    sub_144e90390(v1, 0xbca972d6, a1->f0x6c_32);
    sub_144e90390(v1, 0xf997622b, a1->f0x70_32);
    sub_140b6c9d0(v1); return;
}

void sub_14339b1f0(struct s_14339b1f0_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e911f0(v2, local_38, (void *)a1 + 32);
        sub_144e90390(v2, 0xc052dea7, a1->f0x60_32);
        sub_144e90390(v2, 0x96ab040, a1->f0x64_32);
        sub_144e90390(v2, 0x95a0c8a6, a1->f0x68_32);
        sub_144e90390(v2, 0xbca972d6, a1->f0x6c_32);
        sub_144e90390(v2, 0xf997622b, a1->f0x70_32);
        if (local_39 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_14339b2c0(struct s_14339b2c0_0 *a1)
{
    struct s_14339b2c0_32 *v1;
    struct s_14339b2c0_33 *v2;
    struct s_14339b2c0_34 *v3;
    uint32_t v4, v32, v37;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27,
        v28, v29, v30, v31;
    float v8;
    void *v24;
    v256_t v26, v35, v36;
    uint8_t v33;
    struct s_14339b2c0_35 *v34;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[148];
    uint8_t local_b8[64];

    v1 = (struct s_14339b2c0_32 *)a1->f0x0_64;
    v2 = (struct s_14339b2c0_33 *)a1->f0x8_64;
    v3 = (struct s_14339b2c0_34 *)a1->f0x10_64;
    v4 = a1->f0x18_32;
    v5 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144e40a00(v5, local_158);
        v6 = *(uint128_t *)local_158;
    }
    local_1a8 = *(uint128_t *)v3;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_1a8, 0,   &v7);
    v8 = v2->f0x4_f32;
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return;
    }
    if (v2->f0x0_32 == 0) {
        return;
    }
    v9 = *(uint128_t *)v3;
    v10 = v_fsub32x4(v9, *(uint128_u *)((void *)v3 + 48));
    v11 = v_fsub32x4(v9, *(uint128_u *)((void *)v3 + 64));
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fsub32x4(v9, *(uint128_u *)((void *)v3 + 80));
    v17 = v_fsub32x4(v9, *(uint128_u *)((void *)v3 + 96));
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = insert128(v22, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v22), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v2->f0x14_f32)))))), 0, 32);
    v24 = (void *)v1 + 80;
    local_1b8 = *(uint128_t *)v24;
    v25 = *(uint128_t *)((void *)v3 + 16);
    local_1c8 = *(uint128_t *)v3;
    local_1e8 = v25;
    sub_1410ccec0(local_b8, &local_1c8, &local_1e8, &local_1b8);
    v26 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_158[16] = *(v256_u *)v24;
    *(v256_u *)local_158 = v26;
    v27 = *(uint128_t *)((void *)v1 + 112);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    sub_14095b370(local_198, local_158, local_b8);
    v29 = v3->f0xb0_32;
    v30 = sub_144e8f130(v29, v2->f0x8_32, 0.0f);
    v31 = sub_144e8f130(v29, v2->f0x10_32, 0.0f);
    local_1ec = 0;
    local_1d8 = *(uint128_t *)v3;
    if ((uint8_t)sub_145362690(&local_1d8, &local_1ec) == 0) {
        v32 = 0x3f800000;
    } else {
        v32 = (uint32_t)sub_144e8f130(v3->f0x8_f32 - as_f32(local_1ec), v2->f0x1c_32, v2->f0x20_32);
    }
    v33 = v1->f0x30_8;
    v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
    v35 = *(v256_u *)local_198;
    v36 = *(v256_u *)&local_198[32];
    v37 = (uint32_t)(((uint64_t)v1 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_158 = (((uint32_t)v33 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_158[4] = 0;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = v4 + 0xdfd24d3a;
    *(uint32_u *)&local_158[24] = v2->f0x0_32;
    *(ptr_u *)&local_158[32] = v1;
    *(uint32_u *)&local_158[40] = 0xffffffff;
    *(v256_u *)&local_158[48] = v35;
    *(v256_u *)&local_158[80] = v36;
    *(uint128_t *)&local_158[112] = v6;
    *(uint32_u *)&local_158[128] = v30;
    *(uint32_u *)&local_158[132] = v31;
    *(uint32_u *)&local_158[136] = (uint32_t)sub_144e8f130(v23, v2->f0x14_32, v2->f0x18_32);
    *(uint32_u *)&local_158[140] = 0x3f800000;
    *(uint32_u *)&local_158[144] = v32;
    sub_14339b610(local_158);
    return;
}

void sub_14339b610(struct s_14339b610_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        *(uint128_t *)((void *)v2 + 720) = *(uint128_t *)((void *)a1 + 112);
        sub_144e90390(v2, 0x7e909ec5, a1->f0x80_32);
        sub_144e90390(v2, 0x3485ca6f, a1->f0x84_32);
        sub_144e90390(v2, 0xc052dea7, a1->f0x88_32);
        sub_144e90390(v2, 0x3e3dacf1, a1->f0x8c_32);
        sub_144e90390(v2, 0x45cfe2ae, a1->f0x90_32);
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_14339b710(struct s_14339b710_0 *a1)
{
    struct s_14339b710_32 *v1;
    float v2, v3, v4, v9, v13, v14;
    struct s_14339b710_33 *v5;
    uint128_t v6, v8, v10, v11, v12, v15;
    struct s_144e40a00_0 *v7;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[24];
    uint8_t local_a8[80];

    v1 = (struct s_14339b710_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_f32;
    v3 = a1->f0x14_f32;
    if (v2 * v2 > v3) {
        return;
    }
    v4 = v1->f0x8_f32;
    if (v3 > v4 * v4) {
        return;
    }
    if (a1->f0x20_8 != 0) {
        return;
    }
    v5 = (struct s_14339b710_33 *)a1->f0x0_64;
    v6 = *(uint128_t *)((void *)a1 + 48);
    v7 = (struct s_144e40a00_0 *)sub_144db7a10(v5->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        sub_144e40a00(v7, local_c8);
        v8 = *(uint128_t *)local_c8;
    }
    v9 = a1->f0x10_f32;
    if (!(v1->f0x10_f32 > v9)) {
        v10 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
        if (1.1920929e-7f > as_f32((uint32_t)v15)) {
            v10 = 0x3f800000;
        }
        local_e8 = v6;
        local_d8 = u128(0x3f800000, 0x0);
        local_f8 = v10;
        sub_1410ccec0(local_a8, &local_e8, &local_f8, &local_d8);
        *(uint32_u *)local_c8 = v1->f0x0_32;
        *(ptr_u *)&local_c8[8] = v5;
        *(uint64_u *)&local_c8[16] = 0xffffffff00000002;
        *(uint32_u *)&local_a8[72] = (uint32_t)sub_144e8f130(v9, v1->f0x10_32, v1->f0x14_32);
        *(uint32_u *)&local_a8[76] = (uint32_t)sub_144e8f130(v15, v1->f0x18_32, v1->f0x1c_32);
        *(uint32_u *)&local_a8[64] = (uint32_t)sub_144e8f130(a1->f0x18_32, v1->f0x20_32, v1->f0x24_32);
        *(uint32_u *)&local_a8[68] = (uint32_t)sub_144e8f130(a1->f0x1c_32, v1->f0x28_32, v1->f0x2c_32);
        sub_14339b910(local_c8);
    }
    return;
}

void sub_14339b910(struct s_14339b910_0 *a1)
{
    struct s_14339b910_32 *v1;
    uint8_t local_28[24];

    v1 = (struct s_14339b910_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 32);
    v1->f0x3bf_8 = v1->f0x3bf_8 | 1;
    sub_144e90390(v1, 0x82b6875e, a1->f0x68_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x6c_32);
    sub_144e90390(v1, 0x4b4815fc, a1->f0x60_32);
    sub_144e90390(v1, 0x4bc594cb, a1->f0x64_32);
    sub_140b6c9d0(v1); return;
}

void sub_14339b9a0(struct s_14339b9a0_0 *a1)
{
    struct s_14339b9a0_32 *v1;
    uint32_t v2, v4, v9;
    struct s_14339b9a0_33 *v3;
    struct s_14339b9a0_34 *v5;
    uint64_t v6, v8, v10;
    struct s_14339b9a0_35 *v7;
    float v11, v12, v13, v14;
    uint8_t v15, v16, v17, v18, v20;
    bool v19;
    uint128_t v21, v22, v23, v24, v25;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[52];

    v1 = (struct s_14339b9a0_32 *)a1->f0x10_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14339b9a0_33 *)a1->f0x8_64;
    local_c8 = (uint64_t)a1;
    v4 = v3->f0x4_32;
    local_c0 = (uint64_t)v3;
    v5 = (struct s_14339b9a0_34 *)sub_1408a62f0(v4);
    v6 = 0;
    v7 = (struct s_14339b9a0_35 *)local_c8;
    v8 = 0;
    v9 = v2;
    do {
        v10 = v1->f0x8_64 + v6;
        v11 = *(float_u *)(v10 + 88);
        v12 = *(float_u *)(v10 + 72);
        v13 = *(float_u *)(v10 + 84);
        v14 = v11 + *(float_u *)v10;
        v15 = v12 > v11;
        v16 = (v13 > v12) & v15;
        v17 = v12 > v13;
        v18 = (v11 > v12) & v17;
        v19 = !(v12 > v14);
        v20 = v15 & v17 & v19;
        if (v16 == 0 && v18 == 0 && v20 == 0 && v19) goto continue_b18;
        v21 = *(uint32_u *)&g_14abbef4c;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_fsub32x4(*(uint128_t *)(v10 + 48), *(uint128_u *)(v10 + 32));
        *(uint64_u *)local_b8 = v7->f0x0_64;
        v24 = rcpps(v22);
        *(uint64_u *)&local_b8[8] = local_c0;
        *(uint64_u *)&local_b8[16] = v10;
        *(uint128_t *)&local_b8[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
        if (v5 == NULL) {
            v25 = 0;
        } else {
            v25 = sub_144e8f130(v7->f0x18_32, v5->f0x4c_32, v5->f0x50_32);
        }
        *(uint32_u *)&local_b8[48] = v25;
        if (v16 == 0) {
            if (v18 == 0) {
                if (v12 > v14) {
                    sub_14339ae40(local_b8);
                } else if (v20 != 0) {
                    sub_14339aaa0(local_b8);
                }
            } else {
                sub_14339a8b0(local_b8);
            }
        } else {
            sub_14339a650(local_b8);
        }
        v9 = v1->f0x4_32;
        v7 = (struct s_14339b9a0_35 *)local_c8;
    continue_b18:
        v8 = v8 + 1;
        v6 = v6 + 128;
    } while (v8 < v9);
    return;
}
