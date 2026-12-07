#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/network/network_1412261c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/camera/camera_145885870.h"

void sub_141b8e140(struct class_1465fa6f0 *a1, struct s_141b8e140_1 *a2, struct s_141b8e140_2 *a3)
{
    uint32_t v1, v27;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v30;
    float v25, v26, v29;
    struct s_141b8e140_32 *v28;
    uint128_t local_98;
    uint128_t local_88;

    a1->f0x180_8 = 0;
    a1->f0x110_64 = (uint64_t)a2;
    a1->f0x14c_32 = 0;
    a1->f0x16c_32 = 0;
    v1 = *(uint32_u *)&g_149ce1f08;
    *(uint32_u *)&g_149ce1f08 = v1 + (uint64_t)((v1 + 70) / 100 * 0xffffff9c) + 70;
    sub_1412261c0((void *)a1 + 280, 0.1f, 0.1f, 0.0f, 0x3f000000, 0x3f4ccccd, 0x3f800000, 0x3e99999a, 0x3f000000, 0);
    v2 = (void *)a1 + 240;
    *(uint128_t *)v2 = *(uint128_t *)((void *)a2 + 32);
    sub_14035cd20(a2, &local_88);
    v3 = local_88;
    v4 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = (uint32_t)v15;
    v18 = (uint32_t)v16;
    v19 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
    v20 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
    v21 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v21));
    a1->f0x100_64 = (f32_to_i32_trunc(as_f32((uint32_t)v24)) & 0xffff) | ((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) << 16) | (((uint64_t)(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2))) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7))) << 48)));
    v25 = a2->f0xd0_f32;
    v26 = a2->f0x1dc_f32;
    a1->f0x154_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v26), (uint128_t)as_u32(v25 / v26), (uint128_t)as_u32(v25));
    a1->f0x168_32 = *(uint32_u *)&g_14aa31c34;
    v27 = a3->f0x10c_32;
    if (a3->f0x5c_32 == 5) {
        a1->f0x178_32 = v27;
        v28 = (struct s_141b8e140_32 *)sub_140a6ecc0(v27);
        if (v28 != NULL) {
            v29 = v28->f0x10_f32;
            a1->f0x164_f32 = v29 * v29;
        }
    } else {
        a1->f0x174_32 = v27;
    }
    a1->f0x158_32 = 0;
    a1->f0x181_8 = a2->f0xc4_32 - 6 < 5;
    local_98 = *(uint128_t *)v2;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_98,   &v30);
    a1->f0x15c_32 = v30;
    a1->f0x17c_32 = *(uint32_u *)&g_14aa31c34;
    if (a1->f0x181_8 == 0) {
        if (*(float_u *)(g_149ce1fc8 + ((uint64_t)*(uint8_t *)&g_149ce1fd4 << 2)) > as_f32((uint32_t)v30)) {
            a1->f0x14c_32 = 2;
        }
    }
    a1->f0x150_32 = 1;
    sub_141b8e530(a1); return;
}

void sub_141b8e530(struct class_1465fa6f0 *a1)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5;
    uint128_t local_18;

    sub_1400fd6e0(&g_149ce1f40);
    local_18 = *(uint128_t *)((void *)a1 + 240);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_18,   &v1);
    a1->f0x15c_32 = v1;
    a1->f0x17c_32 = *(uint32_u *)&g_14aa31c34;
    if (a1->f0x181_8 == 0) {
        a1->f0x150_32 = 2;
        v2 = *(uint32_u *)&g_149e8c704;
        if (v2 == *(uint32_u *)&g_149e8c700) {
            v3 = v2 >> 1;
            ((void (*)(FD_ANYARGS))sub_145885870)((v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
            v4 = *(uint32_u *)&g_149e8c704;
        } else {
            v4 = v2;
        }
        v5 = *(ptr_u *)&g_149e8c708;
        *(uint32_u *)&g_149e8c704 = v4 + 1;
        *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a1;
    }
    sub_140522430(&g_149ce1f40); return;
}
