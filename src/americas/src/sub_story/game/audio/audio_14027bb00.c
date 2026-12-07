#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027bb00.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"

void sub_14027bb00(struct s_14027bb00_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v24, v29, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v55, v57, v58, v59, v60, v62,
        v63, v64, v65, v66, v67, v68, v69, v76, v77, v78, v79;
    uint8_t v4, v5, v7, v15, v21;
    uint128_t v20, v22, v25, v26, v27, v28, v30, v31, v32, v33, v50, v52, v54, v56, v70, v71, v74, v75;
    uint16_t v23;
    struct s_14027bb00_32 *v49;
    v256_t v51, v53, v61, v72, v73;
    uint8_t local_a8[64];

    v1 = a1->f0x5_8;
    v2 = a1->f0x3_8;
    v3 = a1->f0x4_8;
    *(ptr_u *)&local_a8[56] = a2;
    v5 = a1->f0x6_8;
    v4 = a1->f0x2_8;
    v6 = a1->f0x1_8;
    v7 = a1->f0x7_8;
    v8 = v6 & 0x7f;
    v9 = (uint32_t)((uint64_t)v4 << 1) & 0x7e;
    v10 = (v9 >> 6) + ((uint64_t)((v6 >> 7) | v9) << 1);
    v11 = ((v2 & 0x10) << 4) | ((uint32_t)(((uint32_t)v4 >> 6) + ((uint64_t)(v2 & 0x1f) << 2)) << 9);
    v12 = a1->f0xc_8;
    v13 = ((v3 & 8) << 5) | ((uint32_t)((v2 >> 5) + ((uint64_t)(v3 & 0xf) << 3)) << 9);
    v14 = ((((v1 << 4) & 0x70) | (v3 >> 4)) << 17) | ((v1 & 4) << 14);
    v15 = (v5 >> 2) | (v7 << 6);
    v16 = (((v1 >> 3) | (((uint32_t)v5 << 5) & 0x60)) << 17) | (((uint32_t)v5 & 2) << 15);
    v17 = (v8 >> 6) + ((uint64_t)v8 << 1);
    v18 = a1->f0x8_32;
    v19 = (uint32_t)((((uint64_t)(v12 & 1) << 32) | v18) >> 2);
    v20 = v_shuffle16x8(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v21 = ((uint8_t)v18 << 6) | (v7 >> 2);
    v22 = v_shuffle32x4(v20, v20, 0, 2, 2, 3);
    v23 = a1->f0xe_16;
    v24 = (uint32_t)a1->f0x0_8 >> 6;
    v25 = v_shuffle16x8(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v26 = v_shuffle32x4(v25, v25, 0, 2, 2, 3);
    v27 = v13 >> 8;
    v28 = v16 >> 16;
    v29 = a1->f0xd_8;
    *(uint32_u *)local_a8 = ((uint32_t)v15 << 24) | v11 | v17 | v14;
    v30 = v11 >> 8;
    v31 = v14 >> 16;
    v32 = v_shuffle16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v33 = v_shuffle32x4(v32, v32, 0, 2, 2, 3);
    *(uint64_u *)&local_a8[4] = ((uint64_t)v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v26, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v26, 16), u128(0x15, 0x150000002b))), 18), u128(0x80000000800000, 0x80000000800000)) & 0xff000000ff000000) | (uint64_t)v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v22, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v22, 16), u128(0x2b, 0x2b00000015))), u128(0x2000000020, 0x2000000020)), 6) | ((uint64_t)v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0x2b00000015), v_mul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), 0x150000002b)), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | ((uint64_t)v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v33, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v33, 16), u128(0x15, 0x150000002b))), 10), u128(0x800000008000, 0x800000008000)) & 0xff000000ff0000);
    *(uint32_u *)&local_a8[12] = ((uint32_t)v21 << 24) | v13 | v10 | v16;
    *(uint32_u *)&local_a8[48] = *(uint32_u *)(local_a8 + ((uint64_t)(v19 & 1) << 2));
    *(uint32_u *)&local_a8[20] = *(uint32_u *)(local_a8 + ((uint64_t)(v12 & 2) << 1));
    v34 = *(uint32_u *)(local_a8 + (v12 & 0xc));
    *(uint32_u *)&local_a8[52] = *(uint32_u *)(local_a8 + ((uint64_t)(v19 & 6) << 1));
    v35 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 3) & 3) << 2));
    *(uint32_u *)&local_a8[44] = *(uint32_u *)(local_a8 + ((uint64_t)((v12 >> 4) & 3) << 2));
    v36 = *(uint32_u *)(local_a8 + ((uint64_t)(v12 >> 6) << 2));
    v37 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 7) & 3) << 2));
    *(uint32_u *)&local_a8[24] = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 5) & 3) << 2));
    v38 = *(uint32_u *)(local_a8 + ((uint64_t)(v29 & 3) << 2));
    v39 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 9) & 3) << 2));
    v40 = *(uint32_u *)(local_a8 + (v29 & 0xc));
    v41 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 11) & 3) << 2));
    v42 = *(uint32_u *)(local_a8 + ((uint64_t)((v29 >> 4) & 3) << 2));
    v43 = *(uint32_u *)(local_a8 + ((uint64_t)(v29 >> 6) << 2));
    v44 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 13) & 3) << 2));
    v45 = v19 >> 15;
    if (v24 != 0) {
        *(uint32_u *)&local_a8[32] = v39;
        *(uint32_u *)&local_a8[36] = v36;
        *(uint32_u *)&local_a8[40] = v35;
        v46 = *(uint32_u *)&local_a8[44];
        v47 = *(uint32_u *)&local_a8[48];
        v48 = *(uint32_u *)&local_a8[52];
        *(uint32_u *)&local_a8[28] = v41;
        if (__builtin_expect(!!(v24 == 2), 1)) {
            v49 = *(ptr_u *)&local_a8[56];
            v50 = insert128(insert128(insert128((uint128_t)v37, *(uint32_u *)&local_a8[32], 32, 32), *(uint32_u *)&local_a8[28], 64, 32), v44, 96, 32);
            v51 = *(v256_t *)&g_14615c780;
            v52 = insert128(insert128(insert128((uint128_t)v47, v48, 32, 32), *(uint32_u *)&local_a8[40], 64, 32), *(uint32_u *)&local_a8[24], 96, 32);
            v53 = *(v256_t *)&g_14615c7a0;
            *(v256_u *)v49 = or256(or256(concat256_128(pshufb(insert128(insert128(insert128((uint128_t)v38, v40, 32, 32), v42, 64, 32), v43, 96, 32), extract128_256(v51, 128)), pshufb(insert128(insert128(insert128((uint128_t)*(uint32_u *)&local_a8[20], v34, 32, 32), v46, 64, 32), *(uint32_u *)&local_a8[36], 96, 32), trunc128_256(v51))), and256(concat256_128(v50, v52), v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff))), concat256_128(pshufb(v50, extract128_256(v53, 128)), pshufb(v52, trunc128_256(v53))));
            v54 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)(v45 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 17) & 3) << 2)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 19) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 21) & 3) << 2)), 96, 32);
            *(uint128_u *)((void *)v49 + 32) = pshufb(insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)v23 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint32_t)v23 & 0xc)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 4) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 6) & 3) << 2)), 96, 32), trunc128_256(v51)) | (v54 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff)) | pshufb(v54, trunc128_256(v53));
            v55 = (uint32_t)v23 >> 12;
            v56 = insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 23) & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 25) & 3) << 2)), 32, 32);
            v49->f0x30_64 = pshufb(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 8) & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 10) & 3) << 2)), 32, 32), trunc128_256(v51)) | (v56 & 0xff00ff00ff00ff) | pshufb(v56, trunc128_256(v53));
            v57 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 27) & 3) << 2));
            v49->f0x38_32 = (v57 & 0xff00ff) | ((uint32_t)*(uint8_t *)(local_a8 + ((uint64_t)(v55 & 3) << 2) + 3) << 8) | ((v57 << 16) & 0xff000000);
            v58 = *(uint32_u *)(local_a8 + ((uint64_t)(v19 >> 29) << 2));
            v59 = (v58 & 0xff00ff) | ((uint32_t)*(uint8_t *)(((uint64_t)local_a8 + v55) | 3) << 8);
            v60 = (v58 << 16) & 0xff000000;
        } else {
            if (v24 != 3) {
                v49 = *(ptr_u *)&local_a8[56];
                v61 = *(v256_u *)&g_14615c7e0;
                *(v256_u *)v49 = or256(concat256_128(pshufb(insert128(insert128(insert128((uint128_t)v37, *(uint32_u *)&local_a8[32], 32, 32), *(uint32_u *)&local_a8[28], 64, 32), v44, 96, 32), extract128_256(v61, 128)), pshufb(insert128(insert128(insert128((uint128_t)v47, v48, 32, 32), *(uint32_u *)&local_a8[40], 64, 32), *(uint32_u *)&local_a8[24], 96, 32), trunc128_256(v61))), v_lshr32x8(concat256_128(insert128(insert128(insert128((uint128_t)v38, v40, 32, 32), v42, 64, 32), v43, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&local_a8[20], v34, 32, 32), v46, 64, 32), *(uint32_u *)&local_a8[36], 96, 32)), 24));
                *(uint128_u *)((void *)v49 + 32) = pshufb(insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)(v45 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 17) & 3) << 2)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 19) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 21) & 3) << 2)), 96, 32), u128(0xc0e0d80080a0980, 0x406058000020180)) | v_lshr32x4(insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)v23 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint32_t)v23 & 0xc)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 4) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 6) & 3) << 2)), 96, 32), 24);
                v62 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 23) & 3) << 2));
                v49->f0x30_32 = (v62 & 0xffff00) | (v62 << 24) | *(uint8_t *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 8) & 3) << 2) + 3);
                v63 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 25) & 3) << 2));
                v49->f0x34_32 = (v63 & 0xffff00) | (v63 << 24) | *(uint8_t *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 10) & 3) << 2) + 3);
                v64 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 27) & 3) << 2));
                v65 = (uint32_t)v23 >> 12;
                v49->f0x38_32 = (v64 & 0xffff00) | (v64 << 24) | *(uint8_t *)(local_a8 + ((uint64_t)(v65 & 3) << 2) + 3);
                v66 = *(uint32_u *)(local_a8 + ((uint64_t)(v19 >> 29) << 2));
                v67 = (v66 & 0xffff00) | (v66 << 24);
                v68 = *(uint8_t *)(((uint64_t)local_a8 + v65) | 3);
                v69 = v67 | v68;
                v49->f0x3c_32 = v69;
                return;
            }
            v49 = *(ptr_u *)&local_a8[56];
            v70 = insert128(insert128(insert128((uint128_t)v47, v48, 32, 32), *(uint32_u *)&local_a8[40], 64, 32), *(uint32_u *)&local_a8[24], 96, 32);
            v71 = insert128(insert128(insert128((uint128_t)v37, *(uint32_u *)&local_a8[32], 32, 32), *(uint32_u *)&local_a8[28], 64, 32), v44, 96, 32);
            v72 = *(v256_t *)&g_14615c820;
            v73 = *(v256_t *)&g_14615c840;
            *(v256_u *)v49 = or256(or256(concat256_128(pshufb(insert128(insert128(insert128((uint128_t)v38, v40, 32, 32), v42, 64, 32), v43, 96, 32), extract128_256(v72, 128)), pshufb(insert128(insert128(insert128((uint128_t)*(uint32_u *)&local_a8[20], v34, 32, 32), v46, 64, 32), *(uint32_u *)&local_a8[36], 96, 32), trunc128_256(v72))), v_shuffle16x16(concat256_128(v71, v70), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31)), concat256_128(pshufb(v71, extract128_256(v73, 128)), pshufb(v70, trunc128_256(v73))));
            v74 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)(v45 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 17) & 3) << 2)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 19) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 21) & 3) << 2)), 96, 32);
            *(uint128_u *)((void *)v49 + 32) = pshufb(insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)v23 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint32_t)v23 & 0xc)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 4) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 6) & 3) << 2)), 96, 32), trunc128_256(v72)) | v_shuffle16x8(v74, 0, 0, 9, 2, 11, 4, 13, 6, 15) | pshufb(v74, trunc128_256(v73));
            v75 = insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 23) & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 25) & 3) << 2)), 32, 32);
            v76 = (uint32_t)v23 >> 12;
            v49->f0x30_64 = pshufb(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 8) & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 10) & 3) << 2)), 32, 32), trunc128_256(v72)) | v_shuffle16x8(0, v75, 8, 1, 10, 3, 4, 5, 6, 7) | pshufb(v75, trunc128_256(v73));
            v77 = *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 27) & 3) << 2));
            v49->f0x38_32 = ((v77 << 8) & 0xff000000) | ((v77 & 0xffff) | ((uint32_t)*(uint8_t *)(local_a8 + ((uint64_t)(v76 & 3) << 2) + 3) << 16));
            v78 = *(uint32_u *)(local_a8 + ((uint64_t)(v19 >> 29) << 2));
            v59 = (v78 << 8) & 0xff000000;
            v60 = (v78 & 0xffff) | ((uint32_t)*(uint8_t *)(((uint64_t)local_a8 + v76) | 3) << 16);
        }
        v69 = v59 | v60;
        v49->f0x3c_32 = v69;
        return;
    }
    v49 = *(ptr_u *)&local_a8[56];
    *(v256_u *)v49 = v_select8x32(v256(0xff00000000ffffff, 0xff00000000ffffff, 0xff00000000ffffff, 0xff00000000ffffff), concat256_128(insert128(insert128(insert128((uint128_t)v37, v40, 32, 32), v41, 64, 32), v43, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&local_a8[48], v34, 32, 32), v35, 64, 32), v36, 96, 32)), concat256_128(insert128(insert128(insert128((uint128_t)v38, v39, 32, 32), v42, 64, 32), v44, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&local_a8[20], *(uint32_u *)&local_a8[52], 32, 32), *(uint32_u *)&local_a8[44], 64, 32), *(uint32_u *)&local_a8[24], 96, 32)));
    *(uint128_u *)((void *)v49 + 32) = v_select8x16(u128(0xff00000000ffffff, 0xff00000000ffffff), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)(v45 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint32_t)v23 & 0xc)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 19) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 6) & 3) << 2)), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)v23 & 3) << 2)), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 17) & 3) << 2)), 32, 32), *(uint32_u *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 4) & 3) << 2)), 64, 32), *(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 21) & 3) << 2)), 96, 32));
    v49->f0x30_32 = (*(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 23) & 3) << 2)) & 0xffffff) | ((uint32_t)*(uint8_t *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 8) & 3) << 2) + 3) << 24);
    v49->f0x34_32 = (*(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 25) & 3) << 2)) & 0xffffff) | ((uint32_t)*(uint8_t *)(local_a8 + ((uint64_t)(((uint32_t)v23 >> 10) & 3) << 2) + 3) << 24);
    v79 = (uint32_t)v23 >> 12;
    v49->f0x38_32 = (*(uint32_u *)(local_a8 + ((uint64_t)((v19 >> 27) & 3) << 2)) & 0xffffff) | ((uint32_t)*(uint8_t *)(local_a8 + ((uint64_t)(v79 & 3) << 2) + 3) << 24);
    v67 = *(uint32_u *)(local_a8 + ((uint64_t)(v19 >> 29) << 2)) & 0xffffff;
    v68 = (uint32_t)*(uint8_t *)(((uint64_t)local_a8 + v79) | 3) << 24;
    v69 = v67 | v68;
    v49->f0x3c_32 = v69;
    return;
}
