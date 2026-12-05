#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140761840.h"
#include "unsorted/140040120.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400f03a0.h"
#include "unsorted/14025ee30.h"
#include "unsorted/1402a1900.h"
#include "unsorted/140536230.h"
#include "unsorted/141c40d20.h"
#include "unsorted/14257e4a0.h"
#include "unsorted/14257e760.h"
#include "unsorted/144e76970.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f54cc0.h"
#include "unsorted/145052960.h"
#include "unsorted/14511f970.h"
#include "unsorted/14521d6f0.h"
#include "unsorted/145560df0.h"
#include "unsorted/1455adaf0.h"
#include "unsorted/1455adc70.h"

int32_t sub_140761840(struct s_140761840_0 *a1, struct s_140761840_1 *a2, struct s_140761840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v2, v5, v7, v15, v21, v27, v81, v84, v86, v90, v92, v101, v104, v110, v121, v122, v123,
        v134;
    uint64_t v3, v22, v25, v28, v29, v30, v45, v53, v54, v58, v59, v65, v66, v67, v68, v71, v72, v74,
        v75, v77, v78, v82, v89, v94, v96, v103, v112, v113, v124, v128, v131, v133, v136, v154, v155,
        v157, v163;
    struct s_140761840_0 *v4;
    uint16_t v6, v17, v23, v69;
    void *v8, *v9, *v19, *v20, *v56, *v80, *v88, *v99, *v105, *v108, *v111, *v114, *v132, *v156, *v168,
        *v169;
    uint128_t v10, v11, v12, v13, v14, v32, v33, v34, v35, v36, v37, v38, v39, v44, v46, v47, v48, v49,
        v50, v51, v60, v61, v125, v126, v127, v137, v138, v139, v140, v141, v142, v143, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v158, v159, v160, v161, v162, v165, v166;
    struct s_140761840_34 *v16;
    float v18, v31, v40, v41, v42, v43, v62, v85, v106, v107, v109, v115, v116, v117, v118, v119, v120,
        v129, v130, v144;
    struct s_140761840_35 *v24;
    int32_t v26, v52, v64, v70, v73, v76, v79;
    uint8_t v55, v57, v63, v87, v98;
    struct s_140761840_39 *v83;
    struct s_140761840_42 *v91;
    int64_t v93, v102, v164;
    struct s_140761840_44 *v95;
    struct s_140761840_45 *v97;
    struct s_140761840_46 *v100;
    bool v135;
    struct s_145120510_1 *v167;
    uint8_t local_588[112];
    uint128_t local_518;
    uint8_t local_508[24];
    uint8_t local_3e8[512];
    uint8_t local_1e8[256];

    *(uint64_u *)&local_588[72] = a4;
    a1->f0x100_64 = 0xff7fffff7f7fffff;
    v1 = a3->f0x4_32;
    if (((uint8_t)v1 & 0xf) != 0) {
        v2 = v1;
        v3 = 0;
        v4 = a1;
        do {
            v5 = ((v2 >> 4) & 0xfffff) + (uint32_t)v3;
            v6 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x80_64 + 16) + (v5 >> 13 << 4)) + ((uint64_t)(v5 & 0x1fff) << 1));
            if ((a2->f0x10_8 & 1) != 0) {
                v7 = (((uint32_t)v6 >> 1) * 0xc00d) >> 26;
                v8 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v7 << 4));
                if (v8 != NULL) {
                    v9 = v8 + (uint64_t)(v6 + v7 * 0xfffff556) * 6;
                    v10 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v9, *(uint16_u *)(v9 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000));
                    *(uint128_t *)v4 = v10;
                    v11 = v_fmul32x4(v10, *(uint128_u *)((void *)a2 + 96));
                    *(uint128_t *)v4 = v11;
                    *(uint128_t *)v4 = v_fadd32x4(v11, *(uint128_u *)a2->f0xe0_64);
                    goto continue_1407619ab;
                }
            }
            *(uint128_t *)v4 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v6 << 4));
        continue_1407619ab:
            v12 = v4->f0x8_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = a1->f0x100_64;
            v3 = v3 + 1;
            a1->f0x100_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, v13, 0, 5, 2, 3), v_shuffle32x4(v14, v13, 4, 1, 2, 3)), v14, v13);
            v15 = a3->f0x4_32;
            v2 = v15;
            v4 = (void *)v4 + 16;
        } while (v3 < (v2 & 0xf));
    }
    *(ptr_u *)&local_588[64] = a2;
    *(uint128_t *)((void *)a1 + 0x60190) = 0;
    if ((uint8_t)sub_1455adc70(a2, a3) != 0) {
        sub_14257e4a0(a1, a3->f0x4_32);
    }
    v16 = (struct s_140761840_34 *)a7;
    v17 = v16->f0x8_16;
    if (v17 == 0) {
        return 2;
    }
    v18 = as_f32(a8);
    v19 = (void *)a10;
    v20 = (void *)a6;
    *(ptr_u *)&local_588[56] = a3;
    v21 = 0;
    v22 = v17;
    v23 = v17;
    do {
        v24 = *(ptr_u *)(v16->f0x0_64 + ((uint64_t)v21 << 3));
        if (v19 == NULL) {
            v25 = sub_1455adaf0((void *)v24 + 32, a1, *(uint32_u *)(*(uint64_u *)&local_588[56] + 4) & 0xf);
            v16 = (struct s_140761840_34 *)a7;
            if ((uint8_t)v25 == 0) {
                v26 = (uint32_t)v22 - 1;
                if (v26 <= (uint16_t)v21) {
                    v27 = v26;
                    goto L_b39;
                }
                v28 = (uint16_t)v21;
                for (;;) {
                    v29 = v16->f0x0_64 + (v28 << 3);
                    *(uint64_u *)v29 = *(uint64_u *)(v29 + 8);
                    v28 = v28 + 1;
                    if (v28 >= (uint32_t)v26) {
                        v27 = v26;
                        goto L_b39;
                    }
                }
            }
        }
        v30 = v24->f0x680_64;
        if ((v30 >> 34) & 1) {
            v31 = v18 + 0.1f;
        } else {
            v31 = v18;
        }
        if ((v30 & 0x200802e1000) != 0) {
            v31 = 0.0f;
        }
        v32 = v24->f0x3c_32;
        v33 = *(uint128_t *)((void *)v24 + 48);
        v34 = v24->f0x2c_32;
        v35 = v_shuffle32x4(v33, v32, 0, 1, 4, 3);
        if (v19 != NULL) {
            v36 = (uint32_t)v33;
            v37 = *(uint128_t *)(v19 + 32);
            v38 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)(v19 + 16), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_t *)v19, *(uint128_u *)(v19 + 48)));
            v35 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v38);
            v39 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v38);
            v34 = v_shuffle64x2(v39, v39, 1, 2);
            v32 = v_shuffle64x2(v35, v35, 1, 2);
        }
        v40 = a1->f0x100_f32;
        if (!(v40 + v31 > as_f32((uint32_t)v34))) {
            v41 = a1->f0x104_f32;
            v42 = *(float_u *)((uint64_t)v20 + 0x1df150);
            v43 = v42 + v41;
            if (!(as_f32((uint32_t)v32) > v43)) {
                if (!(v41 - v40 > 0.5f)) {
                    v44 = (uint128_t)as_u32(v43);
                } else if ((*(uint32_u *)(*(uint64_u *)&local_588[56] + 4) & 0xf) == 0) {
                    v44 = (uint128_t)as_u32(v43);
                } else {
                    v45 = sub_144ea0c70(*(uint32_u *)(*(uint64_u *)&local_588[56] + 36));
                    v46 = *(uint128_t *)a1;
                    v47 = *(uint128_t *)v45;
                    v48 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, v46), v47), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v47), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > v42 * as_f32((uint32_t)v44)) {
                        v16 = (struct s_140761840_34 *)a7;
                        v52 = (uint32_t)v22 - 1;
                        if (v52 <= (uint16_t)v21) {
                            v27 = v52;
                            goto L_b39;
                        }
                        v53 = (uint16_t)v21;
                        do {
                            v54 = v16->f0x0_64 + (v53 << 3);
                            *(uint64_u *)v54 = *(uint64_u *)(v54 + 8);
                            v53 = v53 + 1;
                        } while (v53 < (uint32_t)v52);
                        v27 = v52;
                        goto L_b39;
                    }
                    v55 = v24->f0x290_8;
                    if (v55 == 0) {
                        v16 = (struct s_140761840_34 *)a7;
                    } else {
                        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v44)), v34, v32);
                        v56 = (void *)v24 + 64;
                        v57 = 0;
                        v58 = 1;
                        for (;;) {
                            v59 = v58 - (uint32_t)((uint64_t)v55 + 0xffffffff);
                            v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v56, v44, 0, 1, 4, 3), v46), v47), 0, 0, 1, 2, 7);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                            v63 = ((v59 == 1) & !(v62 >= 0.0f)) | v57;
                            if (v62 >= 0.0f) break;
                            if (v58 < v55) {
                                v56 = v56 + 16;
                                v57 = v63;
                                v58 = v58 + 1;
                            } else {
                                break;
                            }
                        }
                        v16 = (struct s_140761840_34 *)a7;
                        if ((v63 & 1) != 0) {
                            v64 = (uint32_t)v22 - 1;
                            if (v64 <= (uint16_t)v21) {
                                v27 = v64;
                                goto L_b39;
                            }
                            v65 = (uint16_t)v21;
                            do {
                                v66 = v16->f0x0_64 + (v65 << 3);
                                *(uint64_u *)v66 = *(uint64_u *)(v66 + 8);
                                v65 = v65 + 1;
                            } while (v65 < (uint32_t)v64);
                            v27 = v64;
                            goto L_b39;
                        }
                    }
                }
                v67 = a9;
                if (v67 == 0) goto continue_b40;
                v68 = ((fn_t)v67)(v24, v20, v44, v16);
                v16 = (struct s_140761840_34 *)a7;
                v69 = v16->f0x8_16;
                if ((uint8_t)v68 == 0) {
                    v23 = v69;
                    goto continue_b40;
                }
                v70 = (uint32_t)v69 - 1;
                if (v70 <= (uint16_t)v21) {
                    v27 = v70;
                } else {
                    v71 = (uint16_t)v21;
                    do {
                        v72 = v16->f0x0_64 + (v71 << 3);
                        *(uint64_u *)v72 = *(uint64_u *)(v72 + 8);
                        v71 = v71 + 1;
                    } while (v71 < (uint32_t)v70);
                    v27 = v70;
                }
            } else {
                v73 = (uint32_t)v22 - 1;
                if (v73 <= (uint16_t)v21) {
                    v27 = v73;
                } else {
                    v74 = (uint16_t)v21;
                    do {
                        v75 = v16->f0x0_64 + (v74 << 3);
                        *(uint64_u *)v75 = *(uint64_u *)(v75 + 8);
                        v74 = v74 + 1;
                    } while (v74 < (uint32_t)v73);
                    v27 = v73;
                }
            }
        } else {
            v76 = (uint32_t)v22 - 1;
            if (v76 <= (uint16_t)v21) {
                v27 = v76;
            } else {
                v77 = (uint16_t)v21;
                do {
                    v78 = v16->f0x0_64 + (v77 << 3);
                    *(uint64_u *)v78 = *(uint64_u *)(v78 + 8);
                    v77 = v77 + 1;
                } while (v77 < (uint32_t)v76);
                v27 = v76;
            }
        }
    L_b39:
        v16->f0x8_16 = v27;
        v21 = v21 - 1;
        v23 = v27;
    continue_b40:
        v79 = v21 + 1;
        v22 = v23;
        v21 = v79;
    } while ((int32_t)v21 < v23);
    if (v23 == 0) {
        return 2;
    }
    v80 = (void *)v16->f0x0_64;
    v81 = *(uint32_u *)((uint64_t)v20 + 0x1da6dc);
    *(ptr_u *)&local_588[96] = a1;
    *(uint64_u *)&local_588[104] = v22;
    *(ptr_u *)&local_588[80] = (void *)a1 + 8;
    *(ptr_u *)&local_588[88] = v80;
    v82 = 0;
    do {
        v83 = *(ptr_u *)(v80 + (v82 << 3));
        if ((*(uint8_t *)(sub_144f54cc0(v83, v81) + 12) & 0x20) == 0) goto continue_b64;
        v84 = *(uint32_u *)(*(uint64_u *)&local_588[56] + 4) & 0xf;
        if (v84 == 0) {
            a1->f0x60178_16 = 0;
            return 3;
        }
        v85 = -0.25f + v83->f0x3c_f32;
        v86 = v83->f0x2c_32;
        v87 = v83->f0x290_8;
        v88 = *(ptr_u *)&local_588[80];
        v89 = 0;
        do {
            v90 = *(uint32_u *)v88;
            local_518 = *(uint128_t *)(v88 - 8);
            if ((uint8_t)sub_14521dbb0((void *)v83 + 64, v87, v86, v85, &local_518, v90, 0) == 0) break;
            v89 = v89 + 1;
            v88 = v88 + 16;
        } while (v84 != v89);
        a1 = *(ptr_u *)&local_588[96];
        if (v84 != (uint32_t)v89) {
            v80 = *(ptr_u *)&local_588[88];
            v81 = v81;
            v20 = (void *)a6;
            goto continue_b64;
        }
        a1->f0x60178_16 = 0;
        return 3;
    continue_b64:
        v82 = v82 + 1;
    } while (v82 < *(uint64_u *)&local_588[104]);
    v91 = *(ptr_u *)&local_588[56];
    do {
        sub_140536230(a1);
        a1->f0x60178_16 = 0;
        a1->f0x60168_32 = 0;
        v92 = v91->f0x4_32 & 0xf;
        if (v92 == 0) {
            v93 = 0;
        } else {
            v94 = 0;
            do {
                *(uint128_u *)(local_588 + v94 + 928) = v_fconvert32to64x2(*(uint64_u *)((void *)a1 + v94));
                v94 = v94 + 16;
            } while (v92 << 4 != v94);
            v93 = v92;
        }
        sub_144e76970(a1->f0x60160_64, local_1e8, v93);
        v95 = (struct s_140761840_44 *)a7;
        if (v95->f0x8_16 != 0) {
            v96 = 0;
            do {
                v97 = *(ptr_u *)(v95->f0x0_64 + (v96 << 3));
                v98 = v97->f0x290_8;
                v99 = (void *)v97 + 64;
                v100 = (struct s_140761840_46 *)sub_144f54cc0(v97, *(uint32_u *)((uint64_t)v20 + 0x1da6dc));
                v101 = v100->f0xc_32;
                if (((uint8_t)v101 & 8) != 0) {
                    if (v98 == 0) {
                        v102 = 0;
                        v20 = (void *)a6;
                        goto continue_b107;
                    }
                    v20 = (void *)a6;
                    v103 = sub_1450539b0(v20, v97);
                    v104 = (v101 >> 7) & 0xf;
                    v105 = (void *)v97 + (v104 << 4);
                    v106 = *(float_u *)(v105 + 352);
                    v107 = *(float_u *)(v105 + 356);
                    v108 = (void *)a10;
                    v109 = *(float_u *)(v105 + 364) + *(float_u *)(v103 + ((uint64_t)v104 << 2)) + v100->f0x10_f32;
                    v110 = 0;
                    v111 = (void *)v97 + ((uint32_t)v98 << 4) + 48;
                    v112 = 0;
                    v113 = (uint64_t)v98 + 1;
                    do {
                        v114 = v99 + ((uint64_t)v110 << 4);
                        v115 = *(float_u *)v114;
                        v116 = *(float_u *)(v114 + 4);
                        v117 = f32_fma(v107, *(float_u *)(v111 + 4), v106 * *(float_u *)v111);
                        v118 = f32_fma(v107, v116, v115 * v106);
                        v119 = v109 + v117;
                        v120 = v109 + v118;
                        if (!(0.0f > v120)) {
                            if (!(0.0f > v119)) goto continue_b88;
                            v121 = 1;
                            v122 = 2;
                            v123 = v112;
                        } else {
                            v123 = (uint32_t)v112 + 2;
                            v124 = (uint64_t)local_588 + ((int64_t)(int32_t)v112 << 3);
                            *(double_u *)(v124 + 416) = (double)v115;
                            *(double_u *)(v124 + 424) = (double)v116;
                            if (!(v119 > 0.0f)) {
                                v112 = v123;
                                goto continue_b88;
                            }
                            v121 = 3;
                            v122 = 4;
                        }
                        v125 = *(uint128_t *)v114;
                        v126 = (uint128_t)as_u32(v120 / (v118 - v117));
                        v127 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v111, v125), v_shuffle32x4(v126, v126, 0, 0, 0, 0), v125);
                        *(double_u *)(local_588 + ((int64_t)(int32_t)v123 << 3) + 416) = (double)as_f32((uint32_t)v127);
                        *(double_u *)(local_588 + ((int64_t)(int32_t)(v121 + (uint32_t)v112) << 3) + 416) = (double)as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3));
                        v112 = (uint32_t)v112 + v122;
                    continue_b88:
                        v128 = v113 - 1;
                        v110 = v113 - 2;
                        v111 = v111 - 16;
                        v113 = v128;
                    } while (v113 > 1);
                } else {
                    v129 = *(float_u *)sub_1450539b0(v20, v97);
                    if (v129 != 0.0f) {
                        if (v98 == 0) {
                            v112 = 0;
                            v108 = (void *)a10;
                        } else {
                            v130 = v129 + v129;
                            v131 = 1;
                            v132 = v99;
                            do {
                                v133 = v131 + 1;
                                v134 = (uint32_t)v133 % v98;
                                v135 = v131 != v98;
                                v136 = (v135 ? v131 : 0) << 4;
                                v137 = *(uint128_t *)(v99 + v136);
                                v138 = v_fsub32x4(v137, *(uint128_u *)v132);
                                v139 = v_fmul32x4(v138, v138);
                                v140 = (uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                                v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                                v142 = rsqrtps(v141);
                                v143 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142);
                                v144 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v141)) & as_u32(as_f32((uint32_t)v143) * as_f32((uint32_t)v141)));
                                if (v144 > 0.001f) {
                                    v138 = v_fcmp_olt32x4(0, v141) & v_fmul32x4(v143, v138);
                                }
                                v145 = v_fsub32x4(*(uint128_t *)(v99 + (v134 << 4)), v137);
                                v146 = v_fmul32x4(v145, v145);
                                v147 = (uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                                v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                                v149 = rsqrtps(v148);
                                v150 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149);
                                v151 = insert128(v150, as_u32(as_f32((uint32_t)v150) * as_f32((uint32_t)v148)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v148)), 0, 32);
                                if (as_f32((uint32_t)v151) > 0.001f) {
                                    v145 = v_fcmp_olt32x4(0, v148) & v_fmul32x4(v150, v145);
                                }
                                v152 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v130 < v144), (uint128_t)as_u32(v129), insert128(0x3ee66666, as_u32(0.45f * v144), 0, 32));
                                v153 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v130 < as_f32((uint32_t)v151)), (uint128_t)as_u32(v129), insert128(v151, as_u32(as_f32((uint32_t)v151) * 0.45f), 0, 32));
                                *(uint128_t *)(local_588 + v136 + 128) = v_fmuladd32x4(v145, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v138, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fneg32x4(v137))));
                                v131 = v133;
                                v132 = v132 + 16;
                            } while (v135);
                            v108 = (void *)a10;
                            v154 = ((uint32_t)v98 << 4) + (uint64_t)&local_518;
                            v155 = (uint64_t)v98 + 1;
                            v112 = 0;
                            do {
                                v155 = v155 - 1;
                                *(uint128_u *)(local_588 + (v112 << 3) + 416) = v_fconvert32to64x2(*(uint64_u *)v154);
                                v112 = v112 + 2;
                                v154 = v154 - 16;
                            } while (v155 > 1);
                        }
                    } else {
                        if (v98 == 0) {
                            v102 = 0;
                            goto continue_b107;
                        }
                        v108 = (void *)a10;
                        v156 = (void *)v97 + ((uint32_t)v98 << 4) + 48;
                        v157 = (uint64_t)v98 + 1;
                        v112 = 0;
                        do {
                            v157 = v157 - 1;
                            *(uint128_u *)(local_588 + (v112 << 3) + 416) = v_fconvert32to64x2(*(uint64_u *)v156);
                            v112 = v112 + 2;
                            v156 = v156 - 16;
                        } while (v157 > 1);
                    }
                }
                v102 = (uint32_t)((int32_t)v112 / 2);
                if (v108 == NULL || (int32_t)v112 < 2) goto continue_b107;
                v158 = v97->f0x3c_32;
                v159 = *(uint128_t *)v108;
                v160 = *(uint128_t *)(v108 + 16);
                v161 = *(uint128_t *)(v108 + 32);
                v162 = *(uint128_t *)(v108 + 48);
                v163 = (uint64_t)local_3e8;
                v164 = v102;
                do {
                    v165 = (uint128_t)as_u32((float)*(double_u *)v163);
                    v166 = (uint128_t)as_u32((float)*(double_u *)(v163 + 8));
                    *(uint128_u *)v163 = v_fconvert32to64x2((uint64_t)v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v161, v_fmuladd32x4(v160, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v162))));
                    v163 = v163 + 16;
                    v164 = v164 - 1;
                } while (v164 != 0);
            continue_b107:
                sub_144e76970(a1->f0x60160_64, local_3e8, v102);
                v95 = (struct s_140761840_44 *)a7;
                v96 = v96 + 1;
            } while (v96 < v95->f0x8_16);
        }
        v91 = *(ptr_u *)&local_588[56];
        *(uint64_u *)&local_508[16] = 0x3ff0000000000000;
        *(uint128_t *)local_508 = 0;
        if ((v91->f0x23_8 & 4) != 0) {
            *(uint64_u *)&local_508[16] = 0xbff0000000000000;
        }
        if ((uint32_t)sub_1400f03a0(a1->f0x60160_64, local_508) != 0) {
            v167 = *(ptr_u *)&local_588[64];
            sub_14025ee30(a1, v167, v91, v20);
            if ((v91->f0x20_8 & 0x3f) != 0) {
                sub_145560df0(a1, v167, v91, v20);
            }
            v168 = *(ptr_u *)&local_588[72];
            v169 = (void *)a5;
            if (((uint64_t)v168 | (uint64_t)v169) != 0) {
                sub_141c40d20(a1, a6, v168, v169);
            }
            return 1;
        }
        if (a1->f0x60118_8 == 0 && *(uint32_u *)(a1->f0x60160_64 + 8) == 0) break;
    } while ((uint8_t)sub_14257e760(a7) != 0);
    return 0;
}
