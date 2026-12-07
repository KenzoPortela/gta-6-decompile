#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b8a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315e9f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_141b8a570(void *a1)
{
    struct s_141b8a570_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141b8a570_33 *v3;
    uint32_t v6, v7;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_141b8a570_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141b8a570_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_141b8a570_32 *)(*(ptr_u *)a1));
            v3 = (struct s_141b8a570_33 *)local_30;
        }
    }
    v6 = v1->f0x38_32;
    v7 = v1->f0x30_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_141b8a630(v3->f0x10_64, v1->f0x8_32, &local_28, &local_18, v7 != 0, v6 != 0);
    return;
}

void sub_141b8a630(uint64_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v2, v3;
    uint8_t local_d0[16];
    uint8_t local_b8[64];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_d0))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d0[8]) != 0) {
        v1 = *(uint128_t *)a4;
        v2 = a6;
        v3 = a5;
        v4 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v6 & u128(0x100000001, 0x100000001);
        v9 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v13 = v_select32x4(v_eq32x4(v8, 0), v12, v11);
        v14 = v_select32x4(v_sub32x4(0, v8), v12, v11);
        v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = (uint32_t)v15;
        v18 = (uint32_t)v16;
        v19 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
        v20 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
        v21 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v22 = v_fadd32x4(v21, v21);
        v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
        v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v28 = v_fmuladd32x4(v25, v22, v_fmul32x4(v26, v23));
        v29 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v24, v22));
        v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_b8 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[48] = *(uint128_t *)a3;
        sub_14315e9f0(((struct s_140014c20_0 *)(local_d0)), a2, local_b8, v3, v2);
    }
    return;
}
