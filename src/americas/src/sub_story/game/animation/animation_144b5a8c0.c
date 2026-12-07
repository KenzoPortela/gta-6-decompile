#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144b5a8c0.h"

uint64_t sub_144b5a8c0(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    void *v2;
    uint128_t v3, v4, v5;
    float v6, v7;

    v1 = a6;
    v2 = (void *)a5;
    if (!(1.1920929e-7f > as_f32(as_u32(a4) & 0x7fffffff))) {
        v3 = (uint32_t)a3;
        v4 = (uint128_t)as_u32(1.0f / a4);
        v5 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        v6 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        *(float_u *)v2 = f32_max_x86(*(float_u *)v2, f32_min_x86(v6, as_f32((uint32_t)v5)));
        v7 = f32_min_x86(*(float_u *)v1, f32_max_x86(as_f32((uint32_t)v5), v6));
        *(float_u *)v1 = v7;
        v8 = (v1 & 0xffffffffffffff00) | (uint8_t)(v7 > *(float_u *)v2);
    } else {
        v8 = (uint32_t)(v_fcmp_uge32x4(a3, a1) & v_fcmp_uge32x4(a2, a3));
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

int8_t sub_144b5a950(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v28;
    uint64_t v27;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    v2 = *(uint128_t *)a8;
    v3 = *(uint128_t *)a6;
    v4 = *(uint128_t *)a7;
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a5);
    local_a0 = 0;
    local_9c = 0x7f7fffff;
    v6 = v_fmul32x4(v2, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v17, v1);
    v20 = v_fmul32x4(v17, v5);
    v21 = v_fmul32x4(v18, v1);
    v22 = v_fmul32x4(v18, v5);
    v23 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
    v24 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
    v25 = v_fsub32x4(v23, v21);
    v26 = v_fsub32x4(v24, v22);
    if ((uint8_t)sub_144b5a8c0(v3, v4, v_shuffle32x4(v25, v25, 1, 1, 3, 3), v_shuffle32x4(v26, v26, 1, 1, 3, 3), &local_a0, &local_9c) != 0) {
        v27 = sub_144b5a8c0(v_shuffle32x4(v3, v3, 1, 1, 3, 3), v_shuffle32x4(v4, v4, 1, 1, 3, 3), insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v23)), 0, 32), as_f32((uint32_t)v22) + as_f32((uint32_t)v24), &local_a0, &local_9c);
        if ((uint8_t)v27 != 0) {
            v28 = local_a0;
            *(uint128_t *)a1 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}

int8_t sub_144b5abd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v2, *v3, *v4;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a10;
    v5 = *(uint128_t *)a6;
    v6 = *(uint128_t *)a9;
    v7 = *(uint128_t *)a11;
    local_98 = v1;
    local_a8 = *(uint128_t *)a5;
    local_b8 = v_fsub32x4(v5, v7);
    sub_144b5ad70(&local_78, &local_88, &local_98, &local_a8, &local_b8);
    v8 = *(uint128_t *)v2;
    v9 = *(uint128_t *)a2;
    v10 = v_fsub32x4(local_88, local_78);
    v11 = *(uint128_t *)v3;
    v12 = (uint64_t)v_shuffle32x4(v_fmul32x4(v10, 0x3f000000), v_fmul32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 5, 2, 3);
    v13 = v_shuffle64x2(v12, v12, 0, 0);
    v14 = v_fadd32x4(v13, *(uint128_u *)v4);
    local_d8 = *(uint128_t *)a3;
    local_c8 = v9;
    local_e8 = v8;
    local_f8 = v11;
    local_108 = v_fsub32x4(v6, v13);
    local_118 = v14;
    local_128 = v7;
    return sub_144b5a950(a1, &local_c8, &local_d8, &local_e8, &local_f8, &local_108, &local_118, &local_128);
}

void sub_144b5ad70(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a5;
    v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = (uint64_t)v_shuffle32x4(v2, v1, 0, 5, 2, 3);
    v16 = v_shuffle64x2(v15, v15, 0, 0);
    v17 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v18, v1);
    v20 = v_fmul32x4(v17, v1);
    v21 = v_fmul32x4(v18, v2);
    v22 = v_fmul32x4(v17, v2);
    v23 = v_fmul32x4(v16, v18);
    v24 = v_fmul32x4(v16, v17);
    v25 = (uint64_t)v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    v26 = v_shuffle64x2(v25, v25, 0, 0);
    v27 = v_fmul32x4(v18, v26);
    v28 = v_fmul32x4(v17, v26);
    v29 = (uint32_t)v23;
    v30 = (uint32_t)v19;
    v31 = (uint32_t)v21;
    v32 = (uint32_t)v27;
    v33 = v_fsub32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 1, 5, 5));
    v34 = v_fsub32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 1, 5, 5));
    v35 = (uint128_t)as_u32(as_f32((uint32_t)v20) + as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)));
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v22) + as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fsub32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5));
    v40 = v_fsub32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5));
    v41 = (uint128_t)as_u32(as_f32((uint32_t)v28) + as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)));
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = (uint128_t)as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)));
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v40, v39), v_fmin_x86_32x4(v34, v33)), *(uint128_u *)a1, 0, 1, 6, 7), v_fmin_x86_32x4(v_fmin_x86_32x4(v38, v36), v_fmin_x86_32x4(v44, v42)), 0, 5, 2, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v40, v39), v_fmax_x86_32x4(v34, v33)), *(uint128_u *)a2, 0, 1, 6, 7), v_fmax_x86_32x4(v_fmax_x86_32x4(v38, v36), v_fmax_x86_32x4(v44, v42)), 0, 5, 2, 3);
    return;
}
