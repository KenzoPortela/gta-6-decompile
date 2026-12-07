#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429849e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1429849e0(uint32_t a1, struct s_144e90590_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    uint128_t v1, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    uint32_t v2, v5;
    uint8_t v3, v4, v7;
    uint8_t local_a8[64];

    v1 = *(uint128_t *)a4;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = *(uint128_t *)a5;
    v7 = a7;
    v8 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    v22 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v23 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
    v24 = v_shuffle32x4(v23, 0x3f800000, 1, 0, 4, 4);
    v25 = v_fmul32x4(v_shuffle32x4(v20, v19, 0, 0, 4, 4), v24);
    *(uint128_t *)local_a8 = v_fmuladd32x4(v25, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v21), (uint128_t)(uint64_t)v_fmul32x4(v23, v22));
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v20, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v24);
    *(uint128_t *)&local_a8[32] = v_fmuladd32x4(v_fneg32x4(v25), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v22), (uint128_t)(uint64_t)v_fmul32x4(v21, v23));
    *(uint128_t *)&local_a8[48] = v1;
    sub_142984c40(a1, a2, a3, local_a8, v2, v7, v3, v4, v5);
    return;
}

void sub_142984c40(uint32_t a1, struct s_144e90590_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    float v1;
    uint8_t v2, v3, v4;
    struct s_142984c40_32 *v5;
    uint32_t v6;
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = as_f32(a5);
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (struct s_142984c40_32 *)sub_14108d5b0(a1, a9);
    if (v5 == NULL) {
        sub_142984f40(); return;
    }
    if (*(uint32_u *)(v5->f0x0_64 + 80) == -1) {
        sub_140070c50(v5); return;
    }
    if (a2 == NULL) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e911f0(v5, local_98, local_88);
        v5->f0x400_8 = 2;
    } else {
        sub_144e90590(v5, a2, a3, 0, 0);
    }
    sub_140b6c670(v5, a4);
    v6 = v3 == 0 ? (uint32_t)v4 : (uint32_t)(v4 | 2);
    v5->f0x388_8 = v2 == 0 ? v6 : (uint32_t)(uint8_t)(v6 + 4);
    sub_142984dd0(v5);
    v5->f0x42a_8 = 1;
    v5->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(50.0f, v1));
    sub_140b6c9d0(v5);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 552))(*(uint64_u *)&g_14a92da40, v5, a2);
    sub_142984f40(); return;
}

void sub_142984dd0(struct s_142984dd0_0 *a1)
{
    float v1, v2, v3, v4;
    int32_t v5, v6, v7;
    uint64_t v8, v9;
    uint128_t local_48;

    v1 = *(float_u *)&g_147bbcccc;
    if (v1 >= 0.0f) {
        local_48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)*(uint32_u *)&g_147bbccd0, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_147bbccd4, 0, 1, 4, 3), (uint128_t)as_u32(v1), 0, 1, 2, 4);
        sub_144e90470(a1, &local_48);
        *(uint32_u *)&g_147bbcccc = 0xbf800000;
        *(uint32_u *)&g_147bbccd0 = 0xbf800000;
        *(uint32_u *)&g_147bbccd4 = 0xbf800000;
    }
    v2 = *(float_u *)&g_147bbccd8;
    if (v2 >= 0.0f) {
        a1->f0x30c_f32 = v2;
        *(uint32_u *)&g_147bbccd8 = 0xbf800000;
    }
    v3 = *(float_u *)&g_147bbccdc;
    if (v3 >= 0.0f) {
        a1->f0x35c_f32 = f32_min_x86(50.0f, v3);
        *(uint32_u *)&g_147bbccdc = 0xbf800000;
    }
    v4 = *(float_u *)&g_147bbcce0;
    if (v4 >= 0.0f) {
        *(uint128_t *)((void *)a1 + 928) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)*(uint32_u *)&g_147bbcce4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_147bbcce8, 0, 1, 4, 3), (uint128_t)as_u32(v4), 0, 1, 2, 4);
        *(uint32_u *)&g_147bbcce0 = 0xbf800000;
        *(uint32_u *)&g_147bbcce4 = 0xbf800000;
        *(uint32_u *)&g_147bbcce8 = 0xbf800000;
    }
    a1->f0x3bd_8 = a1->f0x3bd_8 & 0xf7;
    v5 = *(uint32_u *)&g_147bbcd0c;
    v6 = *(uint32_u *)&g_147bbcd30;
    v7 = v6 < v5 ? v6 : v5;
    if (v7 >= 1) {
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = 0;
        do {
            sub_144e90390(a1, *(uint32_u *)(g_147bbccec + v9), *(uint32_u *)(g_147bbcd10 + v9));
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    *(uint32_u *)&g_147bbcd30 = 0;
    *(uint32_u *)&g_147bbcd0c = 0;
    return;
}

void sub_142984f40(void)
{
    *(uint32_u *)&g_147bbcccc = 0xbf800000;
    *(uint32_u *)&g_147bbccd0 = 0xbf800000;
    *(uint32_u *)&g_147bbccd4 = 0xbf800000;
    *(uint32_u *)&g_147bbccd8 = 0xbf800000;
    *(uint32_u *)&g_147bbccdc = 0xbf800000;
    *(uint32_u *)&g_147bbcce0 = 0xbf800000;
    *(uint32_u *)&g_147bbcce4 = 0xbf800000;
    *(uint32_u *)&g_147bbcce8 = 0xbf800000;
    return;
}

void sub_142984f80(float a1, float a2, float a3)
{
    *(float_u *)&g_147bbcccc = a1;
    *(float_u *)&g_147bbccd0 = a2;
    *(float_u *)&g_147bbccd4 = a3;
    return;
}

void sub_142984fa0(float a1)
{
    *(float_u *)&g_147bbccd8 = a1;
    return;
}

void sub_142984fb0(uint32_t a1, float a2)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_147bbcd0c;
    if (v1 != 8) {
        v2 = *(uint32_u *)&g_147bbcd30;
        if (v2 != 8) {
            *(uint32_u *)&g_147bbcd0c = v1 + 1;
            *(uint32_u *)(g_147bbccec + ((int64_t)v1 << 2)) = a1;
            *(uint32_u *)&g_147bbcd30 = v2 + 1;
            *(float_u *)(g_147bbcd10 + ((int64_t)v2 << 2)) = a2;
        }
    }
    return;
}
