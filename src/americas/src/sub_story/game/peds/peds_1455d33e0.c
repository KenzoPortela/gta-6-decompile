#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d33e0.h"

int32_t sub_1455d33e0(struct s_1455d33e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm13;
    void *v1, *v2, *v40, *v57, *v60, *v118, *v121;
    uint64_t v3, v36, v58, v116, v119, v122;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v17, v18, v23, v24, v31, v32, v33, v34, v35, v37, v41, v42, v43,
        v44, v59, v65, v66, v67, v68, v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115;
    v256_t v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v61, v62, v63, v64, v69, v70, v71, v72, v73, v75, v76,
        v117, v120;
    int32_t v38, v56;
    float v39, v123, v124;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)&a1->f0x60_32;
        v6 = *(uint128_t *)((void *)a1 + 16);
        v7 = *(uint128_t *)((void *)a1 + 32);
        v8 = *(uint128_t *)((void *)a1 + 48);
        v9 = *(uint128_t *)((void *)a1 + 64);
        v10 = *(uint128_t *)a1;
        v11 = zext256_128(v_shuffle32x4(v10, v10, 2, 2, 7, 7));
        v12 = v_shuffle64x4(v11, v11, 0, 0, 1, 1);
        v13 = zext256_128(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
        v14 = v_shuffle64x4(v13, v13, 0, 0, 1, 1);
        v15 = zext256_128(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
        v16 = v_shuffle64x4(v15, v15, 0, 0, 1, 1);
        v17 = a1->f0x6c_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = zext256_128(v_shuffle32x4(v6, v6, 2, 2, 7, 7));
        v20 = v_shuffle64x4(v19, v19, 0, 0, 1, 1);
        v21 = zext256_128(v_shuffle32x4(v7, v7, 0, 0, 5, 5));
        v22 = v_shuffle64x4(v21, v21, 0, 0, 1, 1);
        v23 = a1->f0x64_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = zext256_128(v_shuffle32x4(v7, v7, 2, 2, 7, 7));
        v26 = v_shuffle64x4(v25, v25, 0, 0, 1, 1);
        v27 = zext256_128(v_shuffle32x4(v8, v8, 0, 0, 5, 5));
        v28 = v_shuffle64x4(v27, v27, 0, 0, 1, 1);
        v29 = zext256_128(v_shuffle32x4(v8, v8, 2, 2, 7, 7));
        v30 = v_shuffle64x4(v29, v29, 0, 0, 1, 1);
        v31 = a1->f0x60_32;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = (uint128_t)as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v24));
        v34 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 5.0f);
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = 0;
        v37 = v_eq32x4(xmm13, xmm13);
        v4 = 0;
        v38 = 0;
        v39 = 3.4028235e38f;
        do {
            v40 = a2 + (v36 << 6);
            v41 = *(uint128_t *)(v40 + 32);
            v42 = *(uint128_t *)(v40 + 48);
            v43 = v_shuffle32x4(v41, v42, 1, 1, 5, 5);
            v44 = v_shuffle32x4(v41, v42, 0, 0, 4, 4);
            v45 = zext256_32(*(uint32_u *)(v40 + 40));
            v46 = v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0);
            v47 = zext256_32(*(uint32_u *)(v40 + 56));
            v48 = v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0);
            v49 = zext256_128(v_shuffle32x4(v44, v44, 0, 2, 5, 7));
            v50 = v_shuffle64x4(v49, v49, 0, 1, 0, 1);
            v51 = concat256_128(v43, v43);
            v52 = v_fmuladd32x8(v14, v50, v_fmuladd32x8(v16, v51, v_fmuladd32x8(v22, v46, v28)));
            v53 = v_fmuladd32x8(v14, v50, v_fmuladd32x8(v16, v51, v_fmuladd32x8(v22, v48, v28)));
            if ((~(v_fcmp_ole32x4(trunc128_256(v52), 0) & v_fcmp_ole32x4(trunc128_256(v53), 0)) & v37) == 0) goto continue_b27;
            if ((~(v_fcmp_ole32x4(extract128_256(v52, 128), 0) & v_fcmp_ole32x4(extract128_256(v53, 128), 0)) & v37) == 0) goto continue_b27;
            v37 = v_eq32x4(trunc128_256(v20), trunc128_256(v20));
            v54 = v_fmuladd32x8(v12, v50, v_fmuladd32x8(v20, v51, v_fmuladd32x8(v26, v46, v30)));
            v55 = v_fmuladd32x8(v12, v50, v_fmuladd32x8(v20, v51, v_fmuladd32x8(v26, v48, v30)));
            if ((~(v_fcmp_ole32x4(trunc128_256(v54), 0) & v_fcmp_ole32x4(trunc128_256(v55), 0)) & v37) == 0) goto continue_b27;
            if ((~(v_fcmp_olt32x4(v_fmul32x4(v24, extract128_256(v55, 128)), extract128_256(v53, 128)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v54, 128), v24), extract128_256(v52, 128))) & v37) == 0) goto continue_b27;
            if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v54, 128), v32), trunc128_256(v52)) & v_fcmp_olt32x4(v_fmul32x4(v32, extract128_256(v55, 128)), trunc128_256(v53))) & v37) == 0) goto continue_b27;
            v56 = *(uint32_u *)(v40 + 8);
            if (v56 < 1) goto continue_b27;
            v57 = *(ptr_u *)v40;
            v58 = 0;
            v59 = v37;
            do {
                v60 = v57 + (v58 << 6);
                v61 = zext256_32(*(uint32_u *)(v60 + 8));
                v62 = v_shuffle32x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0);
                v63 = zext256_32(*(uint32_u *)(v60 + 24));
                v64 = v_shuffle32x8(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0);
                v65 = *(uint128_t *)v60;
                v66 = *(uint128_t *)(v60 + 16);
                v67 = v_shuffle32x4(v65, v66, 1, 1, 5, 5);
                v68 = v_shuffle32x4(v65, v66, 0, 0, 4, 4);
                v69 = zext256_128(v_shuffle32x4(v68, v68, 0, 2, 5, 7));
                v70 = v_shuffle64x4(v69, v69, 0, 1, 0, 1);
                v71 = concat256_128(v67, v67);
                v72 = v_fmuladd32x8(v14, v70, v_fmuladd32x8(v16, v71, v_fmuladd32x8(v22, v62, v28)));
                v73 = v_fmuladd32x8(v14, v70, v_fmuladd32x8(v16, v71, v_fmuladd32x8(v22, v64, v28)));
                if ((~(v_fcmp_ole32x4(trunc128_256(v72), 0) & v_fcmp_ole32x4(trunc128_256(v73), 0)) & v59) == 0) goto continue_b10;
                v74 = v_fcmp_ole32x4(extract128_256(v72, 128), 0);
                v59 = v_eq32x4(v74, v74);
                if ((~(v74 & v_fcmp_ole32x4(extract128_256(v73, 128), 0)) & v59) != 0) {
                    v75 = v_fmuladd32x8(v12, v70, v_fmuladd32x8(v20, v71, v_fmuladd32x8(v26, v64, v30)));
                    v76 = v_fmuladd32x8(v12, v70, v_fmuladd32x8(v20, v71, v_fmuladd32x8(v26, v62, v30)));
                    if ((~(v_fcmp_ole32x4(trunc128_256(v75), 0) & v_fcmp_ole32x4(trunc128_256(v76), 0)) & v37) == 0) {
                        v59 = v37;
                    } else {
                        v77 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v75, 128), v24), extract128_256(v73, 128));
                        v59 = v_eq32x4(v77, v77);
                        if ((~(v77 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v76, 128), v24), extract128_256(v72, 128))) & v59) != 0) {
                            v78 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v75, 128), v32), trunc128_256(v73));
                            v59 = v_eq32x4(v78, v78);
                            if ((~(v78 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v76, 128), v32), trunc128_256(v72))) & v59) != 0) {
                                v79 = v_fmul32x4(trunc128_256(v76), v18);
                                v80 = v_fmul32x4(trunc128_256(v75), v18);
                                v81 = v_fmin_x86_32x4(v79, v80);
                                v82 = v_fmax_x86_32x4(v79, v80);
                                v59 = v_eq32x4(v79, v79);
                                if ((~v_fcmp_olt32x4(extract128_256(v76, 128) ^ u128(0x8000000080000000, 0x8000000080000000), extract128_256(v76, 128)) & v59) != 0 || (~v_fcmp_olt32x4(0, extract128_256(v75, 128)) & v59) != 0) {
                                    v83 = (uint32_t)v81;
                                    v84 = (uint32_t)v82;
                                    v85 = v_shuffle32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 1, 1, 5, 5)), v_fmax_x86_32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_shuffle32x4(v82, v82, 3, 3, 7, 7))), v5, 4, 5, 2, 7);
                                    v86 = v_shuffle32x4(0, v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 1, 1, 5, 5)), v_fmin_x86_32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v81, v81, 3, 3, 7, 7))), 0, 1, 6, 3);
                                } else {
                                    v87 = rcpps(extract128_256(v76, 128));
                                    v88 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, extract128_256(v76, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87);
                                    v89 = rcpps(extract128_256(v75, 128));
                                    v90 = v_fmul32x4(v88, extract128_256(v72, 128));
                                    v91 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, extract128_256(v75, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89);
                                    v92 = v_fmul32x4(v88, trunc128_256(v72));
                                    v93 = v_fmul32x4(v91, trunc128_256(v73));
                                    v94 = v_fmul32x4(v91, extract128_256(v73, 128));
                                    v95 = v_fmin_x86_32x4(v92, v93);
                                    v96 = v_fmin_x86_32x4(v90, v94);
                                    v97 = v_fmax_x86_32x4(v92, v93);
                                    v98 = v_fmax_x86_32x4(v90, v94);
                                    v99 = v_shuffle32x4(v95, v81, 0, 4, 1, 5);
                                    v100 = v_shuffle32x4(v96, v81, 0, 4, 1, 5);
                                    v101 = v_shuffle32x4(v95, v81, 2, 6, 3, 7);
                                    v102 = v_shuffle32x4(v96, v81, 2, 6, 3, 7);
                                    v103 = v_shuffle32x4(v97, v82, 0, 4, 1, 5);
                                    v104 = v_shuffle32x4(v97, v82, 2, 6, 3, 7);
                                    v105 = v_shuffle32x4(v98, v82, 0, 4, 1, 5);
                                    v106 = v_shuffle32x4(v98, v82, 2, 6, 3, 7);
                                    v85 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v103, v105, 0, 4, 1, 5), v_shuffle32x4(v103, v105, 2, 6, 3, 7)), v_fmax_x86_32x4(v_shuffle32x4(v104, v106, 0, 4, 1, 5), v_shuffle32x4(v104, v106, 2, 6, 3, 7)));
                                    v86 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v99, v100, 0, 4, 1, 5), v_shuffle32x4(v99, v100, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v101, v102, 0, 4, 1, 5), v_shuffle32x4(v101, v102, 2, 6, 3, 7)));
                                }
                                v107 = v_fmin_x86_32x4(v_fmax_x86_32x4(v85, u128(0xc2c80000, 0x0)), v5);
                                v108 = v_fmin_x86_32x4(v_fmax_x86_32x4(v86, u128(0xc2c80000, 0x0)), v5);
                                v109 = v_fsub32x4(v107, v108);
                                v110 = v_fcmp_olt32x4(0, v107);
                                v111 = (uint32_t)v109;
                                v112 = v_fcmp_olt32x4(v65, v9) & v_fcmp_olt32x4(v9, v66);
                                v113 = (uint32_t)v112;
                                v114 = v_select32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5) & v_shuffle32x4(v113, v113, 0, 0, 0, 0) & v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 1, 1, 5, 5)));
                                if ((v_fcmp_olt32x4(*(uint128_t *)v1, v114) & v_shuffle32x4(v110, v110, 2, 2, 6, 6)) == 0) goto continue_b10;
                                v115 = v_ftosi_rtz32x4(v114);
                                if (v4 != 512) {
                                    v116 = (int32_t)v4;
                                    *(uint8_t *)(a4 + v116) = (v_fcmp_ugt32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                    v117 = *(v256_u *)v60;
                                    v118 = a3 + (v116 << 6);
                                    *(v256_u *)(v118 + 32) = *(v256_u *)(v60 + 32);
                                    *(v256_u *)v118 = v117;
                                    *(uint32_u *)(v2 + (v116 << 2)) = ((uint32_t)v115 << 16) | v4;
                                    v38 = v39 > as_f32((uint32_t)v114) ? v4 : (uint32_t)v38;
                                    v39 = f32_min_x86(as_f32((uint32_t)v114), v39);
                                    v4 = v4 + 1;
                                    goto continue_b10;
                                }
                                if (v39 > as_f32((uint32_t)v114)) {
                                    v4 = 512;
                                    goto continue_b10;
                                }
                                v119 = v38;
                                *(uint8_t *)(a4 + v119) = (v_fcmp_ugt32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                v120 = *(v256_u *)(v60 + 32);
                                v121 = a3 + (v119 << 6);
                                *(v256_u *)v121 = *(v256_u *)v60;
                                *(v256_u *)(v121 + 32) = v120;
                                *(uint32_u *)(v2 + (v119 << 2)) = ((uint32_t)v115 << 16) | v38;
                                v122 = 0;
                                v123 = as_f32((uint32_t)v114);
                                do {
                                    v124 = (float)(int32_t)(uint32_t)*(uint16_u *)(v2 + (v122 << 2) + 2);
                                    v39 = f32_min_x86(v124, v123);
                                    v38 = v123 > v124 ? (uint32_t)v122 : (uint32_t)v38;
                                    v122 = v122 + 1;
                                    v123 = v39;
                                } while (v122 != 512);
                                v4 = 512;
                                goto continue_b10;
                            }
                        }
                    }
                }
            continue_b10:
                v58 = v58 + 1;
            } while (v58 != (uint64_t)v56);
            v37 = v59;
        continue_b27:
            v36 = v36 + 1;
        } while (v36 != v3);
    }
    return v4;
}
