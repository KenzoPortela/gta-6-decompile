#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14027c690.h"
#include "unsorted/14027aab0.h"

void sub_14027c690(struct s_14027c690_0 *a1, struct s_14027c690_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint8_t v1, v2, v3, v4, v5, v7, v9, v16, v21, v27;
    uint64_t v6, v13;
    uint16_t v8;
    uint128_t v10, v12, v14, v17, v18, v23, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53, v55, v56, v57, v59, v60, v61,
        v62;
    uint32_t v11, v15, v19, v20, v22, v25, v39, v47, v49, v54, v58, v63, v64, v65;
    uint8_t local_f8[32];

    v1 = a1->f0x4_8;
    v2 = a1->f0x6_8;
    v3 = a1->f0x7_8;
    v4 = a1->f0xb_8;
    v5 = a1->f0xa_8;
    v6 = (uint32_t)v1 >> 2;
    v7 = a1->f0x9_8;
    v8 = a1->f0x2_16;
    v9 = a1->f0x5_8;
    v10 = insert128((uint128_t)(((v2 >> 6) | (uint8_t)(((rsi & 0xffffffffffffff00) | v3) << 2)) & 0x1f), (v7 >> 2) & 0x1f, 32, 8);
    v11 = ((uint32_t)v4 >> 4) & 4;
    v12 = v_shl32x4(v10, 3) | v_lshr32x4(v10, 3) | v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
    v13 = ((v6 & 0xffffffffffffff00) | v9) << 1;
    v14 = insert128((uint128_t)(v3 >> 3), ((uint8_t)(((r14 & 0xffffffffffffff00) | v5) << 1) | (v7 >> 7)) & 0x1f, 32, 8);
    v15 = (uint32_t)((uint64_t)v8 << 2) & 0x1c;
    v16 = a1->f0x1_8;
    v17 = ((uint32_t)v4 >> 5) & 0xfffffffc;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint32_t)((v15 >> 3) + ((uint64_t)(((uint32_t)v16 >> 6) | v15) << 3)) | ((((uint32_t)((((uint32_t)v1 >> 5) & 3) + (v6 << 3)) | v11) << 8) & 0xffff);
    v20 = (((uint32_t)v12 & 0xff) << 16) | ((uint32_t)(v12 >> 32) << 24) | v19 | v11;
    v21 = a1->f0x8_8;
    v22 = a1->f0xc_32;
    *(uint32_u *)local_f8 = v20;
    v23 = v20 & 0xff;
    v24 = insert128((uint128_t)(v21 & 0x1f), ((v4 << 4) | (v5 >> 4)) & 0x1f, 32, 8);
    v25 = (v22 << 2) & 4;
    v26 = v_shl32x4(v14, 3) | v_lshr32x4(v14, 3) | v18;
    v27 = ((uint8_t)((uint32_t)v8 >> 13) | (v1 << 3)) & 0x1f;
    __unknown("unlifted insertq",   v_lshr16x8((uint128_t)v8, 3) & u128(0x1f1f1f1f1f1f1f1f, 0x1f1f1f1f1f1f1f1f),   (uint128_t)v8 & u128(0x1f1f1f1f1f1f1f1f, 0x1f1f1f1f1f1f1f1f),   &v28);
    v29 = v_zext8to32x4((uint32_t)insert128((uint128_t)(uint32_t)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 0x1e)), (v2 << 4) & 0x10, 8, 8) | (uint32_t)insert128((uint128_t)(v1 >> 7), v9 >> 4, 8, 8));
    v30 = insert128(v18, v25, 32, 32);
    v31 = v_shl32x4(v29, 3) | v_lshr32x4(v29, 3) | v30;
    v32 = v_zext8to32x4((uint32_t)v28);
    v33 = v_shl32x4(v24, 3) | v_lshr32x4(v24, 3) | v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0);
    v34 = v_shl32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 1, 1), v33, 0, 5, 2, 3), 24) | (v_shl32x4(v32, 3) | v_lshr32x4(v32, 3)) | pshufb(v_shuffle32x4(v26, v33, 0, 4, 1, 5), u128(0x8080808080808080, 0x8004808080008080)) | pshufb(v31, u128(0x8080808080808080, 0x8080048080800080)) | v30;
    v35 = v_shuffle16x8(v12, v26, 0, 8, 1, 9, 2, 10, 3, 11);
    v36 = v_shuffle16x8(v26, v12, 0, 8, 1, 9, 2, 10, 3, 11);
    v37 = v_shuffle32x4(v36, v36, 0, 2, 2, 3);
    v38 = v_shuffle32x4(v35, v35, 0, 2, 2, 3);
    v39 = (v22 << 1) & 4;
    v40 = (uint32_t)v34 & 0xff;
    v41 = v_shuffle16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v42 = v_shuffle32x4(v41, v41, 0, 2, 2, 3);
    v43 = v19 >> 8;
    v44 = (uint32_t)v31;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = insert128((uint128_t)(((v7 << 3) | (v21 >> 5)) & 0x1f), (v4 >> 1) & 0x1f, 32, 8);
    v47 = (((uint32_t)((((uint32_t)v2 >> 4) & 3) + ((uint64_t)((uint32_t)v2 >> 1) << 3)) | v39) << 8) & 0xffff;
    v48 = v_shl32x4(v46, 3) | v_lshr32x4(v46, 3) | v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0);
    v49 = (((uint32_t)v48 & 0xff) << 16) | ((uint32_t)(v48 >> 32) << 24) | ((uint32_t)(((uint32_t)v27 >> 3) + ((uint64_t)v27 << 3)) | v47) | v39;
    *(uint128_u *)&local_f8[4] = v_shuffle64x2((v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v37, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v37, 16), u128(0x15, 0x150000002b))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)) & 0xff00000000ff0000) | pshufb(v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v38, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v38, 16), u128(0x15, 0x150000002b))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)), 0x8002808007808080) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0x150000002b), v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v45, 16), 16), 0x2b00000015), v_mul32x4(v_ashr32x4(v45, 16), 0))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v42, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v42, 16), u128(0x2b, 0x2b00000015))), u128(0x2000000020, 0x2000000020)), 6), v34, 0, 2);
    v50 = (uint32_t)(v34 >> 32) & 0xff;
    v51 = v49 & 0xff;
    v52 = v_shuffle16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v53 = v_shuffle32x4(v52, v52, 0, 2, 2, 3);
    v54 = (uint32_t)v16 & 0x3f;
    v55 = v47 >> 8;
    v56 = v_shuffle16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 1, 1, 1, 1), 0, 8, 1, 9, 2, 10, 3, 11);
    v57 = v_shuffle32x4(v56, v56, 0, 2, 2, 3);
    v58 = *(uint32_u *)(g_14638db60 + ((uint64_t)(v54 >> 1) << 2)) >> (~(v16 << 4) & 0x10);
    v59 = v_shuffle16x8(v48, v33, 0, 8, 1, 9, 2, 10, 3, 11);
    v60 = v_shuffle16x8(v33, v48, 0, 8, 1, 9, 2, 10, 3, 11);
    v61 = v_shuffle32x4(v59, v59, 0, 2, 2, 3);
    v62 = v_shuffle32x4(v60, v60, 0, 2, 2, 3);
    v63 = v22 >> 2 << 1;
    v64 = (uint32_t)0xfffffffe << ((uint8_t)(*(uint32_u *)(g_14638db40 + ((uint64_t)(v54 >> 3) << 2)) >> ((v16 << 2) & 0x1f) << 1) & 0x1f);
    v65 = (~v64 & v63) | ((v63 & v64 & 0xfffffffc) << 1);
    *(uint64_u *)&local_f8[20] = (v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v62, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v62, 16), u128(0x2b, 0x2b00000015))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)) & 0xff00000000ff0000) | pshufb(v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v61, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v61, 16), u128(0x2b, 0x2b00000015))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)), 0x8002808007808080) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v57, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v57, 16), u128(0x15, 0x150000002b))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v53, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v53, 16), u128(0x15, 0x150000002b))), u128(0x2000000020, 0x2000000020)), 6);
    *(uint32_u *)&local_f8[28] = v49;
    a2->f0x0_32 = *(uint32_u *)(local_f8 + ((v58 & 1) << 4) + (v22 & 4));
    a2->f0x4_32 = *(uint32_u *)(local_f8 + ((uint64_t)(v58 & 2) << 3) + (v65 & 0xc));
    a2->f0x8_32 = *(uint32_u *)(local_f8 + ((uint64_t)(v58 & 4) << 2) + ((uint64_t)((v65 >> 4) & 3) << 2));
    a2->f0xc_32 = *(uint32_u *)(local_f8 + ((uint64_t)(v58 & 8) << 1) + ((uint64_t)((v65 >> 6) & 3) << 2));
    a2->f0x10_32 = *(uint32_u *)(local_f8 + (v58 & 0x10) + ((uint64_t)((v65 >> 8) & 3) << 2));
    a2->f0x14_32 = *(uint32_u *)(local_f8 + ((v58 >> 1) & 0x10) + ((uint64_t)((v65 >> 10) & 3) << 2));
    a2->f0x18_32 = *(uint32_u *)(local_f8 + ((v58 >> 2) & 0x10) + ((uint64_t)((v65 >> 12) & 3) << 2));
    a2->f0x1c_32 = *(uint32_u *)(local_f8 + ((v58 >> 3) & 0x10) + ((uint64_t)((v65 >> 14) & 3) << 2));
    a2->f0x20_32 = *(uint32_u *)(local_f8 + ((v58 >> 4) & 0x10) + ((uint64_t)((v65 >> 16) & 3) << 2));
    a2->f0x24_32 = *(uint32_u *)(local_f8 + ((v58 >> 5) & 0x10) + ((uint64_t)((v65 >> 18) & 3) << 2));
    a2->f0x28_32 = *(uint32_u *)(local_f8 + ((v58 >> 6) & 0x10) + ((uint64_t)((v65 >> 20) & 3) << 2));
    a2->f0x2c_32 = *(uint32_u *)(local_f8 + ((v58 >> 7) & 0x10) + ((uint64_t)((v65 >> 22) & 3) << 2));
    a2->f0x30_32 = *(uint32_u *)(local_f8 + ((v58 >> 8) & 0x10) + ((uint64_t)((v65 >> 24) & 3) << 2));
    a2->f0x34_32 = *(uint32_u *)(local_f8 + ((v58 >> 9) & 0x10) + ((uint64_t)((v65 >> 26) & 3) << 2));
    a2->f0x38_32 = *(uint32_u *)(local_f8 + ((v58 >> 10) & 0x10) + ((uint64_t)((v65 >> 28) & 3) << 2));
    a2->f0x3c_32 = *(uint32_u *)(local_f8 + ((v58 >> 11) & 0x10) + ((uint64_t)(v65 >> 30) << 2));
    return;
}
