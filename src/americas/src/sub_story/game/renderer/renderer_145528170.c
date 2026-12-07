#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145528170.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"

void sub_145528170(void *a1, void *a2, struct s_145528170_2 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm6;
    uint128_t xmm0;
    uint128_t v1, v5, v6, v8, v9, v11, v12, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v108, v109, v110, v111, v112, v113;
    v256_t v2, v3, v4, v13, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v98, v99, v101, v102, v104, v105, v106, v107;
    uint16_t v7;
    uint32_t v10, v17, v96, v97, v100, v103;
    void *v14, *v15, *v16, *v18, *v19, *v24, *v25, *v38;

    v1 = (uint16_t)v_eq32x4(insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a5), 0, 32), 0);
    v2 = zext256_32(as_u32(a4));
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = v_fcmp_olt32x8(v256(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v3);
    v5 = ((uint128_t)v_truncsats32to16x4(extract128_256(v4, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v4));
    v6 = v_shuffle16x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0) & v5;
    v7 = a3->f0x0_16;
    v8 = (a6 ^ 1) & (0.001f > a4);
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = (uint32_t)((uint64_t)v7 + 3) & 0xfffffffc;
    if (v7 < 5) {
        v11 = extract128_256(v4, 128);
        v12 = 0;
    } else {
        v13 = v_eq32x8(zext256_128(v5), zext256_128(v5));
        for (;;) {
            v14 = a1 + 32;
            v15 = a1 + 16;
            v16 = a1 + 48;
            v17 = v10 - 8;
            v18 = a1 + 64;
            v19 = a1 + 96;
            v20 = concat256_128(*(uint128_u *)v18, *(uint128_t *)a1);
            v21 = concat256_128(*(uint128_u *)v19, *(uint128_t *)v14);
            v22 = v_shuffle32x8(v20, v21, 0, 8, 1, 9, 4, 12, 5, 13);
            v23 = v_shuffle32x8(v20, v21, 2, 10, 3, 11, 6, 14, 7, 15);
            v24 = a1 + 80;
            v25 = a1 + 112;
            v26 = concat256_128(*(uint128_u *)v24, *(uint128_t *)v15);
            v27 = concat256_128(*(uint128_u *)v25, *(uint128_t *)v16);
            v28 = v_shuffle32x8(v26, v27, 0, 8, 1, 9, 4, 12, 5, 13);
            v29 = v_shuffle32x8(v26, v27, 2, 10, 3, 11, 6, 14, 7, 15);
            v30 = v_shuffle32x8(v22, v28, 0, 8, 1, 9, 4, 12, 5, 13);
            v31 = v_shuffle32x8(v22, v28, 2, 10, 3, 11, 6, 14, 7, 15);
            v32 = v_shuffle32x8(v23, v29, 0, 8, 1, 9, 4, 12, 5, 13);
            v33 = v_shuffle32x8(v23, v29, 2, 10, 3, 11, 6, 14, 7, 15);
            v34 = concat256_128(*(uint128_u *)(a2 + 64), *(uint128_t *)a2);
            v35 = concat256_128(*(uint128_u *)(a2 + 96), *(uint128_t *)(a2 + 32));
            v36 = v_shuffle32x8(v34, v35, 0, 8, 1, 9, 4, 12, 5, 13);
            v37 = v_shuffle32x8(v34, v35, 2, 10, 3, 11, 6, 14, 7, 15);
            v38 = a2 + 128;
            v39 = concat256_128(*(uint128_u *)(a2 + 80), *(uint128_t *)(a2 + 16));
            v40 = concat256_128(*(uint128_u *)(a2 + 112), *(uint128_t *)(a2 + 48));
            v41 = v_shuffle32x8(v39, v40, 0, 8, 1, 9, 4, 12, 5, 13);
            v42 = v_shuffle32x8(v39, v40, 2, 10, 3, 11, 6, 14, 7, 15);
            v43 = v_shuffle32x8(v36, v41, 0, 8, 1, 9, 4, 12, 5, 13);
            v44 = v_eq32x8(v43, v13);
            v45 = v_eq32x8(v30, v13);
            v46 = v_sext16to32x8(((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)) | v6);
            v47 = v_shl32x8(v_zext16to32x8(((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)) | v9), 31);
            v48 = v_select32x8(v47, v31, v_shuffle32x8(v36, v41, 2, 10, 3, 11, 6, 14, 7, 15));
            v49 = v_select32x8(v47, v33, v_shuffle32x8(v37, v42, 2, 10, 3, 11, 6, 14, 7, 15));
            v50 = v_select32x8(v47, v32, v_shuffle32x8(v37, v42, 0, 8, 1, 9, 4, 12, 5, 13));
            v51 = v_select32x8(v47, v30, v43);
            v52 = v_select32x8(v46, v48, v31);
            v53 = v_select32x8(v46, v49, v33);
            v54 = v_select32x8(v46, v50, v32);
            v55 = v_select32x8(v46, v51, v30);
            v56 = v_shl32x8(v_fcmp_olt32x8(v_fmuladd32x8(v50, v54, v_fmuladd32x8(v55, v51, v_fmuladd32x8(v49, v53, v_fmul32x8(v52, v48)))), *(v256_u *)&g_145f437e0), 31);
            v57 = xor256(v53, v56);
            v58 = xor256(v56, v55);
            v59 = xor256(v54, v56);
            v60 = xor256(v52, v56);
            v61 = v_fmuladd32x8(v3, v_fsub32x8(v49, v57), v57);
            v62 = v_fmuladd32x8(v3, v_fsub32x8(v51, v58), v58);
            v63 = v_fmuladd32x8(v3, v_fsub32x8(v50, v59), v59);
            v64 = v_fmuladd32x8(v3, v_fsub32x8(v48, v60), v60);
            v65 = v_fmuladd32x8(v63, v63, v_fmuladd32x8(v62, v62, v_fmuladd32x8(v61, v61, v_fmul32x8(v64, v64))));
            v66 = concat256_128(rsqrtps(extract128_256(v65, 128)), rsqrtps(trunc128_256(v65)));
            v67 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v66, v66), v65), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v66, v66);
            v68 = v_fmul32x8(v67, v61);
            v69 = v_fmul32x8(v63, v67);
            v70 = v_fmul32x8(v64, v67);
            v71 = v_fmul32x8(v67, v62);
            v72 = v_shuffle32x8(v71, v69, 0, 8, 1, 9, 4, 12, 5, 13);
            v73 = v_shuffle32x8(v70, v68, 0, 8, 1, 9, 4, 12, 5, 13);
            v74 = v_shuffle32x8(v71, v69, 2, 10, 3, 11, 6, 14, 7, 15);
            v75 = v_shuffle32x8(v70, v68, 2, 10, 3, 11, 6, 14, 7, 15);
            v76 = v_shuffle32x8(v72, v73, 0, 8, 1, 9, 4, 12, 5, 13);
            v77 = v_shuffle32x8(v74, v75, 0, 8, 1, 9, 4, 12, 5, 13);
            v78 = v_shuffle32x8(v72, v73, 2, 10, 3, 11, 6, 14, 7, 15);
            v79 = v_shuffle32x8(v74, v75, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)a1 = trunc128_256(v76);
            *(uint128_t *)v15 = trunc128_256(v78);
            *(uint128_t *)v14 = trunc128_256(v77);
            *(uint128_t *)v16 = trunc128_256(v79);
            *(uint128_u *)v18 = extract128_256(v76, 128);
            *(uint128_u *)v24 = extract128_256(v78, 128);
            *(uint128_u *)v19 = extract128_256(v77, 128);
            *(uint128_u *)v25 = extract128_256(v79, 128);
            a1 = a1 + 128;
            if (v17 > 7) {
                a2 = v38;
                v10 = v17;
            } else {
                v10 = v17;
                xmm6 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                a2 = v38;
                v11 = trunc128_256(v78);
                v12 = extract128_256(v78, 128);
                break;
            }
        }
    }
    v80 = trunc128_256(v_sext16to32x8(v6));
    v81 = trunc128_256(v_ashr32x8(v_shl32x8(v_zext16to32x8(v9), 31), 31));
    if (v10 != 0) {
        v82 = trunc32_256(v3);
        v11 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v83 = v_eq32x4(xmm6, xmm6);
        do {
            v84 = *(uint128_t *)a2;
            v85 = *(uint128_t *)a1;
            a2 = a2 + 16;
            v86 = v_select32x4(v_eq32x4(v84, v83) | v81, v85, v84);
            v87 = v_select32x4(v_eq32x4(v85, v83) | v80, v86, v85);
            v88 = v_fmul32x4(v87, v86);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), 0), v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87);
            v91 = v_fmuladd32x4(v11, v_fsub32x4(v86, v90), v90);
            v92 = v_fmul32x4(v91, v91);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
            a1 = a1 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v12 = 0;
    }
    v96 = (uint32_t)((((uint32_t)a3->f0x4_16 + 3) & 0xfffffffc) + (((uint32_t)a3->f0x2_16 + 3) & 0xfffffffc) + ((uint64_t)(((uint32_t)a3->f0x6_16 + 3) >> 2) << 1)) + (((uint32_t)a3->f0x8_16 + 3) >> 2);
    if (v96 < 2) {
        v97 = v96;
    } else {
        v98 = concat256_128(v12, v11);
        v99 = v_eq32x8(v98, v98);
        v100 = v96;
        do {
            v101 = *(v256_u *)a2;
            v102 = *(v256_u *)a1;
            a2 = a2 + 32;
            v103 = v100 - 2;
            v104 = v_eq32x8(v101, v99);
            v105 = v_eq32x8(v102, v99);
            v106 = v_select32x8(v_shl32x8(v_zext16to32x8(((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104)) | v9), 31), v102, v101);
            v107 = v_select32x8(v_sext16to32x8(((uint128_t)v_truncsats32to16x4(extract128_256(v105, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v105)) | v6), v106, v102);
            *(v256_u *)a1 = v_fmuladd32x8(v3, v_fsub32x8(v106, v107), v107);
            a1 = a1 + 32;
            v100 = v103;
        } while (v100 > 1);
        v97 = v103;
        v11 = trunc128_256(v99);
    }
    if (v97 != 0) {
        v108 = *(uint128_t *)a2;
        v109 = *(uint128_t *)a1;
        v110 = v_eq32x4(v11, v11);
        v111 = trunc32_256(v3);
        v112 = v_select32x4(v_eq32x4(v108, v110) | v81, v109, v108);
        v113 = v_select32x4(v_eq32x4(v109, v110) | v80, v112, v109);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fsub32x4(v112, v113), v113);
    }
    return;
}
