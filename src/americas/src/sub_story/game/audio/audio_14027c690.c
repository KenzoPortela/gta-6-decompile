#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027c690.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"

void sub_14027c690(struct s_14027c690_0 *a1, struct s_14027c690_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint8_t v1, v2, v3, v4, v5, v7, v9, v14, v18, v25, v28, v32;
    uint64_t v6, v13;
    uint16_t v8;
    uint128_t v10, v12, v16, v19, v20, v27, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v45, v46, v47, v48, v49, v50, v52, v54, v55, v56, v57, v59, v60, v61, v63, v64, v65, v66;
    uint32_t v11, v15, v17, v21, v22, v23, v24, v26, v30, v44, v51, v53, v58, v62, v67, v68, v69;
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
    v14 = (v4 >> 1) & 0x1f;
    v15 = insert128((uint128_t)(v1 >> 7), v9 >> 4, 8, 8);
    v16 = insert128((uint128_t)(v3 >> 3), ((uint8_t)(((r14 & 0xffffffffffffff00) | v5) << 1) | (v7 >> 7)) & 0x1f, 32, 8);
    v17 = (uint32_t)((uint64_t)v8 << 2) & 0x1c;
    v18 = a1->f0x1_8;
    v19 = ((uint32_t)v4 >> 5) & 0xfffffffc;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = insert128((uint128_t)(uint32_t)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 0x1e)), (v2 << 4) & 0x10, 8, 8);
    v22 = (uint32_t)((v17 >> 3) + ((uint64_t)(((uint32_t)v18 >> 6) | v17) << 3)) | ((((uint32_t)((((uint32_t)v1 >> 5) & 3) + (v6 << 3)) | v11) << 8) & 0xffff);
    v23 = v22 >> 8;
    v24 = (((uint32_t)v12 & 0xff) << 16) | ((uint32_t)(v12 >> 32) << 24) | v22 | v11;
    v25 = a1->f0x8_8;
    v26 = a1->f0xc_32;
    *(uint32_u *)local_f8 = v24;
    v27 = v24 & 0xff;
    v28 = ((v7 << 3) | (v25 >> 5)) & 0x1f;
    v29 = insert128((uint128_t)(v25 & 0x1f), ((v4 << 4) | (v5 >> 4)) & 0x1f, 32, 8);
    v30 = (v26 << 2) & 4;
    v31 = v_shl32x4(v16, 3) | v_lshr32x4(v16, 3) | v20;
    v32 = ((uint8_t)((uint32_t)v8 >> 13) | (v1 << 3)) & 0x1f;
    __unknown("unlifted insertq",   v_lshr16x8((uint128_t)v8, 3) & u128(0x1f1f1f1f1f1f1f1f, 0x1f1f1f1f1f1f1f1f),   (uint128_t)v8 & u128(0x1f1f1f1f1f1f1f1f, 0x1f1f1f1f1f1f1f1f),   &v33);
    v34 = v_zext8to32x4(v21 | v15);
    v35 = insert128(v20, v30, 32, 32);
    v36 = v_shl32x4(v34, 3) | v_lshr32x4(v34, 3) | v35;
    v37 = v_zext8to32x4((uint32_t)v33);
    v38 = v_shl32x4(v29, 3) | v_lshr32x4(v29, 3) | v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0);
    v39 = v_shl32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 1, 1, 1, 1), v38, 0, 5, 2, 3), 24) | (v_shl32x4(v37, 3) | v_lshr32x4(v37, 3)) | pshufb(v_shuffle32x4(v31, v38, 0, 4, 1, 5), u128(0x8080808080808080, 0x8004808080008080)) | pshufb(v36, u128(0x8080808080808080, 0x8080048080800080)) | v35;
    v40 = v_shuffle16x8(v12, v31, 0, 8, 1, 9, 2, 10, 3, 11);
    v41 = v_shuffle16x8(v31, v12, 0, 8, 1, 9, 2, 10, 3, 11);
    v42 = v_shuffle32x4(v41, v41, 0, 2, 2, 3);
    v43 = v_shuffle32x4(v40, v40, 0, 2, 2, 3);
    v44 = (v26 << 1) & 4;
    v45 = (uint32_t)v39 & 0xff;
    v46 = v_shuffle16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v47 = v_shuffle32x4(v46, v46, 0, 2, 2, 3);
    v48 = (uint32_t)v36;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = insert128((uint128_t)v28, v14, 32, 8);
    v51 = (((uint32_t)((((uint32_t)v2 >> 4) & 3) + ((uint64_t)((uint32_t)v2 >> 1) << 3)) | v44) << 8) & 0xffff;
    v52 = v_shl32x4(v50, 3) | v_lshr32x4(v50, 3) | v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0);
    v53 = (((uint32_t)v52 & 0xff) << 16) | ((uint32_t)(v52 >> 32) << 24) | ((uint32_t)(((uint32_t)v32 >> 3) + ((uint64_t)v32 << 3)) | v51) | v44;
    *(uint128_u *)&local_f8[4] = v_shuffle64x2((v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v42, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v42, 16), u128(0x15, 0x150000002b))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)) & 0xff00000000ff0000) | pshufb(v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v43, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v43, 16), u128(0x15, 0x150000002b))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)), 0x8002808007808080) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), 0x150000002b), v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v49, 16), 16), 0x2b00000015), v_mul32x4(v_ashr32x4(v49, 16), 0))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v47, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v47, 16), u128(0x2b, 0x2b00000015))), u128(0x2000000020, 0x2000000020)), 6), v39, 0, 2);
    v54 = (uint32_t)(v39 >> 32) & 0xff;
    v55 = v53 & 0xff;
    v56 = v_shuffle16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v57 = v_shuffle32x4(v56, v56, 0, 2, 2, 3);
    v58 = (uint32_t)v18 & 0x3f;
    v59 = v51 >> 8;
    v60 = v_shuffle16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 1, 1, 1), 0, 8, 1, 9, 2, 10, 3, 11);
    v61 = v_shuffle32x4(v60, v60, 0, 2, 2, 3);
    v62 = *(uint32_u *)(g_14638db60 + ((uint64_t)(v58 >> 1) << 2)) >> (~(v18 << 4) & 0x10);
    v63 = v_shuffle16x8(v52, v38, 0, 8, 1, 9, 2, 10, 3, 11);
    v64 = v_shuffle16x8(v38, v52, 0, 8, 1, 9, 2, 10, 3, 11);
    v65 = v_shuffle32x4(v63, v63, 0, 2, 2, 3);
    v66 = v_shuffle32x4(v64, v64, 0, 2, 2, 3);
    v67 = v26 >> 2 << 1;
    v68 = (uint32_t)0xfffffffe << ((uint8_t)(*(uint32_u *)(g_14638db40 + ((uint64_t)(v58 >> 3) << 2)) >> ((v18 << 2) & 0x1f) << 1) & 0x1f);
    v69 = (~v68 & v67) | ((v67 & v68 & 0xfffffffc) << 1);
    *(uint64_u *)&local_f8[20] = (v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v66, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v66, 16), u128(0x2b, 0x2b00000015))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)) & 0xff00000000ff0000) | pshufb(v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v65, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v65, 16), u128(0x2b, 0x2b00000015))), u128(0x120000000a, 0x120000000a)), u128(0x80000000008000, 0x80000000008000)), 0x8002808007808080) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v61, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v61, 16), u128(0x15, 0x150000002b))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v57, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v57, 16), u128(0x15, 0x150000002b))), u128(0x2000000020, 0x2000000020)), 6);
    *(uint32_u *)&local_f8[28] = v53;
    a2->f0x0_32 = *(uint32_u *)(local_f8 + ((v62 & 1) << 4) + (v26 & 4));
    a2->f0x4_32 = *(uint32_u *)(local_f8 + ((uint64_t)(v62 & 2) << 3) + (v69 & 0xc));
    a2->f0x8_32 = *(uint32_u *)(local_f8 + ((uint64_t)(v62 & 4) << 2) + ((uint64_t)((v69 >> 4) & 3) << 2));
    a2->f0xc_32 = *(uint32_u *)(local_f8 + ((uint64_t)(v62 & 8) << 1) + ((uint64_t)((v69 >> 6) & 3) << 2));
    a2->f0x10_32 = *(uint32_u *)(local_f8 + (v62 & 0x10) + ((uint64_t)((v69 >> 8) & 3) << 2));
    a2->f0x14_32 = *(uint32_u *)(local_f8 + ((v62 >> 1) & 0x10) + ((uint64_t)((v69 >> 10) & 3) << 2));
    a2->f0x18_32 = *(uint32_u *)(local_f8 + ((v62 >> 2) & 0x10) + ((uint64_t)((v69 >> 12) & 3) << 2));
    a2->f0x1c_32 = *(uint32_u *)(local_f8 + ((v62 >> 3) & 0x10) + ((uint64_t)((v69 >> 14) & 3) << 2));
    a2->f0x20_32 = *(uint32_u *)(local_f8 + ((v62 >> 4) & 0x10) + ((uint64_t)((v69 >> 16) & 3) << 2));
    a2->f0x24_32 = *(uint32_u *)(local_f8 + ((v62 >> 5) & 0x10) + ((uint64_t)((v69 >> 18) & 3) << 2));
    a2->f0x28_32 = *(uint32_u *)(local_f8 + ((v62 >> 6) & 0x10) + ((uint64_t)((v69 >> 20) & 3) << 2));
    a2->f0x2c_32 = *(uint32_u *)(local_f8 + ((v62 >> 7) & 0x10) + ((uint64_t)((v69 >> 22) & 3) << 2));
    a2->f0x30_32 = *(uint32_u *)(local_f8 + ((v62 >> 8) & 0x10) + ((uint64_t)((v69 >> 24) & 3) << 2));
    a2->f0x34_32 = *(uint32_u *)(local_f8 + ((v62 >> 9) & 0x10) + ((uint64_t)((v69 >> 26) & 3) << 2));
    a2->f0x38_32 = *(uint32_u *)(local_f8 + ((v62 >> 10) & 0x10) + ((uint64_t)((v69 >> 28) & 3) << 2));
    a2->f0x3c_32 = *(uint32_u *)(local_f8 + ((v62 >> 11) & 0x10) + ((uint64_t)(v69 >> 30) << 2));
    return;
}
