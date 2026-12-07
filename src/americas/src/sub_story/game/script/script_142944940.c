#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142944940.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"

int8_t class_1461a4b20__vf6(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v7, v10, v14, v25, v29, v30, v34;
    void *v2, *v17, *v35;
    uint64_t v3, v4, v11, v24, v26, v31, v36;
    struct s_142944940_32 *v5;
    uint16_t v6, v13, v28, v33;
    bool v8, v9, v15;
    struct s_142944940_33 *v12;
    uint8_t v16;
    uint128_t v18, v19, v20, v21, v22, v23, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103;
    struct s_142944940_34 *v27;
    struct s_142944940_35 *v32;
    uint8_t local_d8[80];

    v1 = *(uint32_u *)a2;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v2 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v10 = *(uint32_u *)a3;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(v2 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        return 0;
    }
    if ((v15 | v16) == 0 || v4 == 0) {
        return 0;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(uint128_u *)v4;
    v19 = v_fsub32x4(*(uint128_u *)(v17 + (uint64_t)v14 * 52), v18);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v19);
    v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
    sub_1403781b0(local_d8);
    *(uint128_t *)local_d8 = v18;
    *(uint128_t *)&local_d8[16] = v23;
    *(uint64_u *)&local_d8[32] = 0x1f41a00000;
    sub_140378120(local_d8);
    if (*(uint16_u *)&local_d8[72] == 0xffff) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)&local_d8[72];
        v26 = (uint64_t)v25 & 0xffff;
        if (v26 == 0xffff) {
            v24 = 0;
        } else if ((uint32_t)v26 > 4799) {
            v24 = 0;
        } else {
            v27 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v26 << 3) + 3120);
            if (v27 == NULL) {
                v24 = 0;
            } else {
                v28 = v27->f0x48_16;
                if (((v28 != 0) | (v27->f0x8_16 != 0)) != 1) {
                    v24 = 0;
                } else {
                    v29 = v25 >> 16;
                    if (v29 >= v28) {
                        v24 = 0;
                    } else {
                        v24 = (uint64_t)v29 * 44 + v27->f0x40_64;
                    }
                }
            }
        }
    }
    if (*(uint16_u *)&local_d8[76] != 0xffff) {
        v30 = *(uint32_u *)&local_d8[76];
        v31 = (uint64_t)v30 & 0xffff;
        if (v31 != 0xffff && (uint32_t)v31 <= 4799) {
            v32 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v31 << 3) + 3120);
            if (v32 != NULL) {
                v33 = v32->f0x48_16;
                if (((v33 != 0) | (v32->f0x8_16 != 0)) == 1) {
                    v34 = v30 >> 16;
                    if (v34 < v33) {
                        v35 = (void *)v32->f0x40_64;
                        v36 = (uint64_t)v34 * 44 + (uint64_t)v35;
                        if (v24 != 0 && v35 != NULL) {
                            v37 = v_fsub32x4(*(uint128_u *)v36, v18);
                            v38 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v37, rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))), v38), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v37);
                            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = rsqrtps(v46);
                            v48 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
                            v49 = v_fsub32x4(*(uint128_u *)v24, v18);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = v_shuffle32x4(v_fmul32x4(v23, v_fmul32x4(v49, rsqrtps(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            v54 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v49);
                            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                            v58 = rsqrtps(v57);
                            v59 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v60 = u128(0x80000000800000, 0x80000000800000);
                            v61 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v38);
                            goto L_b34;
                        }
                        if (v24 != 0) goto L_142944cdf;
                        if (v35 == NULL) {
                            return 0;
                        }
                        v62 = v_fsub32x4(*(uint128_u *)v36, v18);
                        v63 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), v62);
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
                        v68 = v_shuffle32x4(v_fmul32x4(v23, v66), 0, 0, 1, 2, 7);
                        v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v71 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), v62);
                        v72 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v62);
                        v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = rsqrtps(v77);
                        v80 = rsqrtps(v78);
                        v81 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v78);
                        v82 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v77);
                        v61 = v_fmul32x4(v23, v_shuffle32x4(v81, v81, 0, 0, 0, 0));
                        v83 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v63);
                        goto L_b35;
                    }
                }
            }
        }
    }
    if (v24 == 0) {
        return 0;
    }
L_142944cdf:
    v84 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v85 = v_fsub32x4(*(uint128_u *)v24, v18);
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), v85);
    v89 = v_shuffle32x4(v_fmul32x4(v88, v84), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), v85);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v96 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
    v97 = v_shuffle32x4(v_fmul32x4(v23, v88), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v85);
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v60 = u128(0x80000000800000, 0x80000000800000);
    v61 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v84);
L_b34:
    v102 = (uint32_t)v_fcmp_ole32x4(v60, v57) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v59, v58, v58), v57);
    v83 = v_fmul32x4(v23, v_shuffle32x4(v102, v102, 0, 0, 0, 0));
L_b35:
    v103 = v_fadd32x4(v61, v18);
    *(uint128_t *)a4 = v103;
    *(uint128_t *)(a4 + 16) = v_fsub32x4(v_fadd32x4(v83, v18), v103);
    *(uint128_t *)(a4 + 32) = v19;
    return 1;
}
