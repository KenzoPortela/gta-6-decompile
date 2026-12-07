#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b06840.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_140b06840(struct class_146721410 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v2, *v4;
    float v3, v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    local_d8 = v1;
    local_e8 = *(uint128_t *)a4;
    sub_140b06ba0(a1, a2, &local_d8, &local_e8, local_c8);
    v3 = *(float_u *)&local_c8[8];
    v4 = (void *)a1->f0x310_64;
    v5 = (uint128_t)as_u32(0.5f * v3);
    v6 = (uint128_t)as_u32(v3 * 0.31830987f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v8 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v10, 0), v13, v14);
    v16 = v_select32x4(v_sub32x4(0, v10), v13, v14);
    v17 = v_eq32x4(v15, v15);
    v18 = *(float_u *)local_c8;
    v19 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(v4 + 320)), v_select32x4(v_eq32x4(v_sub32x4(v8, v17) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v20 = (uint128_t)as_u32(v18 * 0.31830987f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint128_t)as_u32(v18 * 0.5f);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v29 = v23 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), v28, v27);
    v31 = v_select32x4(v_sub32x4(0, v29), v28, v27);
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v23, v17) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(v4 + 352));
    v34 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v19, 0, 5, 2, 7);
    v36 = (uint32_t)v33;
    v37 = v_shuffle32x4(v34, v19, 4, 1, 2, 7);
    *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v19, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v19, v_shuffle32x4(v32, v32, 3, 3, 7, 7)))));
    return;
}

void sub_140b06ba0(struct class_146721410 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v7;
    uint128_t v2, v3, v8, v11, v12, v13, v14;
    float v5, v6, v9, v10;
    uint64_t v15;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = (void *)a1 + ((uint64_t)a2 << 2);
    v5 = *(float_u *)(v4 + 928);
    v6 = *(float_u *)(v4 + 944);
    v7 = (void *)a1->f0x310_64;
    if (a2 - 1 > 1) {
        v8 = *(uint128_t *)(v7 + 528);
    } else {
        v8 = *(uint128_t *)(v7 + 544);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v8 = *(uint128_t *)(v7 + 528);
        }
    }
    v9 = v5 * 0.01f;
    v10 = v6 * 0.01f;
    v11 = v_fmul32x4(v8, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(f32_max_x86(v9, v10)), 0, 4, 2, 3), (uint128_t)as_u32(v10), 0, 1, 4, 3), (uint128_t)as_u32(v9), 0, 1, 2, 4));
    *(uint128_t *)v1 = v11;
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = rcpps(v12);
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fcmp_une32x4(v11, 0) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fmul32x4(v11, v_fmin_x86_32x4(v12, *(uint128_u *)(a1->f0x310_64 + 560)))), v_shuffle32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v3, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 1, 1, 3, 3), 0, 4, 1, 5)), v_shuffle32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, v2, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v3, v3, 1, 1, 3, 3), 0, 4, 1, 5));
    *(uint128_t *)v1 = v14;
    v15 = a1->f0x310_64 + 560;
    *(uint128_t *)v15 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)v15, v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0);
    return;
}
