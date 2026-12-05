#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401acbb0.h"
#include "unsorted/1401accf0.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/140825100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145070b70.h"
#include "unsorted/145071070.h"

int32_t sub_140bb2c30(struct s_140bb2c30_0 *a1, struct s_140bb2c30_1 *a2)
{
    uint32_t v1, v12, v13, v14, v15, v58, v60, v80, v82, v85, v86, v89, v90, v91, v92, v93, v112, v113,
        v114, v126, v130, v132, v136, v138, v142;
    float v2, v3, v4, v5, v16, v17, v141;
    uint128_t v6, v84, v88, v135;
    uint8_t v7, v18, v19, v20;
    struct s_140bb2c30_32 *v8, *v11;
    struct s_140bb2c30_33 *v9, *v10, *v49;
    struct s_140bb2c30_34 *v21;
    uint16_t v22, v23, v24, v25, v36, v37, v38, v39;
    uint64_t v26, v27, v28, v29, v32, v40, v41, v42, v43, v46, v51, v52, v53, v55, v56, v59, v62, v95,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v128, v129, v133, v137, v140;
    void *v30, *v31, *v33, *v34, *v44, *v45, *v47, *v48, *v61, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v83, *v87, *v94, *v96, *v97, *v98, *v99,
        *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v124, *v127,
        *v131, *v134, *v139;
    struct s_140bb2c30_35 *v35;
    struct s_140bb2c30_36 *v50;
    struct s_140bb2c30_37 *v54;
    struct s_140bb2c30_38 *v57;
    struct s_140bb2c30_39 *v79;
    struct s_140bb2c30_40 *v81;

    v1 = ~a2->f0x10_32;
    if (((uint8_t)v1 & 0xc) == 0) {
        return 0;
    }
    v2 = a2->f0x14_f32;
    if (!(v2 >= 0.0f)) {
        return 0;
    }
    v3 = a2->f0x18_f32;
    if (!(v3 >= 0.0f) || !(v3 >= v2)) {
        return 0;
    }
    v4 = a2->f0x1c_f32;
    if (!(v4 >= 0.0f) || !(1.0f >= v4)) {
        return 0;
    }
    v5 = a2->f0x20_f32;
    if (v5 != -1.0f) {
        v6 = v_fcmp_ole32x4((uint128_t)as_u32(v5), 0x3f800000);
        if (((uint8_t)(v6 & v_fcmp_ole32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v5))) & (v5 >= 0.0f)) == 0) {
            return 0;
        }
    } else {
        v6 = (uint128_t)as_u32(v5);
    }
    if (!(a2->f0x3c_f32 >= 0.0f)) {
        return 0;
    }
    if (!(a2->f0x40_f32 >= 0.0f)) {
        return 0;
    }
    v7 = a1->f0xd8_8;
    v8 = (struct s_140bb2c30_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v7);
    if ((v7 & 0x20) != 0) {
        return 0;
    }
    if (a2->f0x4_32 == 0 && a2->f0x0_32 == 0 && a2->f0x8_64 == 0) {
        return 0;
    }
    a1->f0x54_32 = 0;
    a1->f0x40_32 = a2->f0x0_32;
    a1->f0x44_32 = a2->f0x4_32;
    v9 = (struct s_140bb2c30_33 *)a2->f0x8_64;
    v10 = (struct s_140bb2c30_33 *)a1->f0x48_64;
    if (v10 != v9) {
        if (v9 != NULL) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v8 = (struct s_140bb2c30_32 *)v9->f0x18_64;
            if (v8 != NULL) {
                v8->f0x10_32 = v8->f0x10_32 + 1;
            }
            v10 = (struct s_140bb2c30_33 *)a1->f0x48_64;
        }
        if (v10 != NULL) {
            v11 = (struct s_140bb2c30_32 *)v10->f0x18_64;
            v12 = v10->f0x10_32;
            v10->f0x10_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1, v6,   &v8);
            }
            if (v11 != NULL) {
                v13 = v11->f0x10_32;
                v11->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1,   &v8);
                }
            }
        }
        a1->f0x48_64 = (uint64_t)v9;
        v8 = (struct s_140bb2c30_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | a1->f0xd8_8);
    }
    v14 = a2->f0x10_32;
    a1->f0x50_32 = v14;
    if (((uint8_t)v14 & 0x10) == 0) {
        v15 = a2->f0x28_32;
    } else {
        v15 = 0;
    }
    a1->f0x88_32 = v15;
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)&a2->f0x14_32;
    a1->f0x78_64 = a2->f0x3c_64;
    v16 = a2->f0x44_f32;
    a1->f0x80_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v16), (uint128_t)a2->f0x3c_32, (uint128_t)as_u32(v16));
    v17 = a2->f0x48_f32;
    a1->f0x84_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v17), (uint128_t)a2->f0x40_32, (uint128_t)as_u32(v17));
    v18 = ((uint8_t)(uint64_t)v8 & 0xfd) | (a2->f0x71_8 << 1);
    a1->f0xd8_8 = v18;
    v19 = (v18 & 0xef) | (a2->f0x72_8 << 4);
    a1->f0xd8_8 = v19;
    v20 = (v19 & 0xdf) | (a2->f0x73_8 << 5);
    a1->f0xd8_8 = v20;
    a1->f0x90_64 = a2->f0x68_64;
    a1->f0x68_64 = a2->f0x2c_64;
    a1->f0x70_64 = a2->f0x34_64;
    a1->f0xd8_8 = v20 & 0xfe;
    a1->f0xd8_8 = (v20 & 0xfa) | (a2->f0x70_8 << 2);
    v21 = (struct s_140bb2c30_34 *)a2->f0x58_64;
    if (v21 == NULL) {
        a1->f0xc0_16 = 0;
        a1->f0xb0_8 = 1;
    } else {
        a1->f0xb0_8 = v21->f0x0_8;
        if ((void *)&a1->f0xb8_64 != &v21->f0x8_64) {
            v22 = a1->f0xc0_16;
            v23 = v21->f0x10_16;
            if (v22 == v23 || a1->f0xc2_16 == 0) {
                v24 = v22;
                v25 = v23;
            } else {
                v26 = a1->f0xb8_64;
                if (v26 == 0) {
                    v24 = v22;
                    v25 = v23;
                } else {
                    sub_144d9c130(v26);
                    v24 = a1->f0xc0_16;
                    v25 = v21->f0x10_16;
                }
            }
            if (v24 != v25) {
                a1->f0xc0_16 = v25;
                a1->f0xc2_16 = v25;
                if (v25 == 0) {
                    a1->f0xb8_64 = 0;
                    goto L_b45;
                }
                v27 = (uint64_t)((uint32_t)v25 << 2) * 3;
                v28 = sub_144d9c140(4, v27);
                v29 = 0;
                do {
                    v30 = (void *)(v28 + v29);
                    if (v30 != NULL) {
                        *(uint32_u *)v30 = 0;
                        *(uint64_u *)(v30 + 4) = 0x3f8000003f800000;
                    }
                    v29 = v29 + 12;
                } while (v27 != v29);
                a1->f0xb8_64 = v28;
                v25 = a1->f0xc0_16;
            } else {
                v28 = a1->f0xb8_64;
            }
            if (v25 != 0) {
                v31 = (void *)v21->f0x8_64;
                v32 = 0;
                do {
                    v33 = v31 + v32;
                    v34 = (void *)(v28 + v32);
                    *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
                    *(uint64_u *)v34 = *(uint64_u *)v33;
                    v32 = v32 + 12;
                } while ((uint64_t)((uint32_t)v25 << 2) * 3 != v32);
            }
        }
    }
L_b45:
    v35 = (struct s_140bb2c30_35 *)a2->f0x50_64;
    if (v35 == NULL) {
        a1->f0xa8_16 = 0;
        a1->f0x98_8 = 1;
    } else {
        a1->f0x98_8 = v35->f0x0_8;
        if ((void *)&a1->f0xa0_64 != &v35->f0x8_64) {
            v36 = a1->f0xa8_16;
            v37 = v35->f0x10_16;
            if (v36 == v37 || a1->f0xaa_16 == 0) {
                v38 = v36;
                v39 = v37;
            } else {
                v40 = a1->f0xa0_64;
                if (v40 == 0) {
                    v38 = v36;
                    v39 = v37;
                } else {
                    sub_144d9c130(v40);
                    v38 = a1->f0xa8_16;
                    v39 = v35->f0x10_16;
                }
            }
            if (v38 != v39) {
                a1->f0xa8_16 = v39;
                a1->f0xaa_16 = v39;
                if (v39 == 0) {
                    a1->f0xa0_64 = 0;
                    goto L_b65;
                }
                v41 = (uint64_t)((uint32_t)v39 << 2) * 3;
                v42 = sub_144d9c140(4, v41);
                v43 = 0;
                do {
                    v44 = (void *)(v42 + v43);
                    if (v44 != NULL) {
                        *(uint32_u *)v44 = 0;
                        *(uint64_u *)(v44 + 4) = 0x3f8000003f800000;
                    }
                    v43 = v43 + 12;
                } while (v41 != v43);
                a1->f0xa0_64 = v42;
                v39 = a1->f0xa8_16;
            } else {
                v42 = a1->f0xa0_64;
            }
            if (v39 != 0) {
                v45 = (void *)v35->f0x8_64;
                v46 = 0;
                do {
                    v47 = v45 + v46;
                    v48 = (void *)(v42 + v46);
                    *(uint32_u *)(v48 + 8) = *(uint32_u *)(v47 + 8);
                    *(uint64_u *)v48 = *(uint64_u *)v47;
                    v46 = v46 + 12;
                } while ((uint64_t)((uint32_t)v39 << 2) * 3 != v46);
            }
        }
    }
L_b65:
    v49 = (struct s_140bb2c30_33 *)a1->f0x48_64;
    if (v49 != NULL) {
        v50 = (struct s_140bb2c30_36 *)v49->f0x48_64;
        v51 = sub_144fc21d0("FacialFilter", 0);
        v52 = v50->f0x20_64;
        v53 = (uint64_t)v50->f0x1c_32 & 0x7fffffff;
        if (v53 != 0) {
            v54 = (struct s_140bb2c30_37 *)(v52 != 1 ? v52 + (uint64_t)v50 + 32 : 0);
            v55 = (v53 << 3) + (v53 << 6);
            while (v54->f0x40_32 != (uint32_t)v51) {
                if (v55 == 72) goto L_b76;
                v54 = (void *)v54 + 72;
                v55 = v55 - 72;
            }
            v56 = sub_144fc21d0("FilterId", 0);
            v57 = (struct s_140bb2c30_38 *)sub_144d9e2f0(v54, (uint32_t)v56);
            if (v57 != NULL) {
                if (v57->f0x4_8 != 12) {
                    v58 = 0;
                } else {
                    v58 = v57->f0x8_32;
                }
                v59 = sub_1402a23d0(v58, 0x6f0783f5);
                if (v59 != 0) {
                    a1->f0x90_64 = v59;
                }
            }
        }
    }
L_b76:
    v60 = a1->f0xc8_32;
    if (v60 != 0) {
        v61 = (void *)a1->f0xd0_64;
        v62 = 0;
        do {
            v63 = v61 + v62;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v63 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v63 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v63 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v63 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v63 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v63 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v63 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v63 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v63 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v63 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v63 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v63 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v63 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v63 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v63 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v62 = v62 + 144;
        } while (((uint64_t)v60 << 4) + ((uint64_t)v60 << 7) != v62);
    }
    a1->f0xcc_32 = 0;
    v79 = (struct s_140bb2c30_39 *)a2->f0x60_64;
    if (v79 != NULL) {
        if (v79->f0x4_32 != 0) {
            v80 = a1->f0x40_32;
            if (v80 != 0 && a1->f0x44_32 == 0 && a1->f0x48_64 == 0) {
                v81 = *(ptr_u *)&g_14ab73ae8;
                v82 = v81->f0x20_32;
                if (v82 != 0) {
                    v83 = (void *)v81->f0x28_64;
                    v84 = (uint8_t)v80 & 0x7f;
                    v85 = v80 >> 7;
                    for (;;) {
                        v86 = v85 & (v82 - 1);
                        v87 = v83 + (uint64_t)v86 * 272;
                        v88 = *(uint128_t *)v87;
                        v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v89 != 0) {
                            v90 = (uint16_t)v89;
                            do {
                                v91 = ctz32(v90);
                                if (*(uint32_u *)(v87 + 16 + (v91 << 4)) != v80) goto continue_140bb32ca;
                                if ((((void *)v79 == &a1->f0xc8_32) | ((v91 | (v86 << 4)) == -1)) != 0) goto break_b186;
                                v92 = a1->f0xc8_32;
                                if (v92 == 0) {
                                    v93 = 0;
                                } else {
                                    v94 = (void *)a1->f0xd0_64;
                                    v95 = 0;
                                    do {
                                        v96 = v94 + v95;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                            *(uint8_t *)v96 = 128;
                                        }
                                        v97 = v96 + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                            *(uint8_t *)v97 = 128;
                                        }
                                        v98 = v96 + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                            *(uint8_t *)v98 = 128;
                                        }
                                        v99 = v96 + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                            *(uint8_t *)v99 = 128;
                                        }
                                        v100 = v96 + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                            *(uint8_t *)v100 = 128;
                                        }
                                        v101 = v96 + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                            *(uint8_t *)v101 = 128;
                                        }
                                        v102 = v96 + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                            *(uint8_t *)v102 = 128;
                                        }
                                        v103 = v96 + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                            *(uint8_t *)v103 = 128;
                                        }
                                        v104 = v96 + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                            *(uint8_t *)v104 = 128;
                                        }
                                        v105 = v96 + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                            *(uint8_t *)v105 = 128;
                                        }
                                        v106 = v96 + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                            *(uint8_t *)v106 = 128;
                                        }
                                        v107 = v96 + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                            *(uint8_t *)v107 = 128;
                                        }
                                        v108 = v96 + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                            *(uint8_t *)v108 = 128;
                                        }
                                        v109 = v96 + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                            *(uint8_t *)v109 = 128;
                                        }
                                        v110 = v96 + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                            *(uint8_t *)v110 = 128;
                                        }
                                        v111 = v96 + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                            *(uint8_t *)v111 = 128;
                                        }
                                        v95 = v95 + 144;
                                    } while (((uint64_t)v92 << 4) + ((uint64_t)v92 << 7) != v95);
                                    v93 = a1->f0xc8_32;
                                }
                                a1->f0xcc_32 = 0;
                                v112 = v79->f0x4_32;
                                if (v112 <= v93 * 1392 / 100) {
                                    v113 = v112;
                                } else {
                                    if (v112 < 14) {
                                        v114 = 1;
                                    } else {
                                        v115 = mulhi_u64((uint64_t)v112 * 100 + 86, 0x2f149902f149903) - 1;
                                        v116 = (v115 >> 1) | v115;
                                        v117 = (v116 >> 2) | v116;
                                        v118 = (v117 >> 4) | v117;
                                        v119 = (v118 >> 8) | v118;
                                        v120 = (v119 >> 16) | v119;
                                        v114 = (((v120 >> 32) | v120) + 1) >> 4;
                                    }
                                    if (v93 >= v114) {
                                        v121 = v93;
                                    } else {
                                        v122 = a1->f0xd0_64;
                                        if (v122 != 0) {
                                            sub_144d9c130(v122);
                                        }
                                        v121 = v114;
                                        a1->f0xd0_64 = 0;
                                        a1->f0xc8_32 = 0;
                                        v123 = sub_144d9c140(16, (v121 << 4) + (v121 << 7));
                                        a1->f0xd0_64 = v123;
                                        if (v123 == 0) {
                                            __trap("bp");
                                        }
                                        a1->f0xc8_32 = v114;
                                    }
                                    v124 = (void *)a1->f0xd0_64;
                                    v125 = 0;
                                    do {
                                        *(uint64_u *)(v124 + v125) = 0x8080808080808080;
                                        *(uint64_u *)(v124 + v125 + 8) = 0x8080808080808080;
                                        v125 = v125 + 144;
                                    } while ((v121 << 4) + (v121 << 7) != v125);
                                    v113 = v79->f0x4_32;
                                }
                                if (v113 == 0) {
                                    v126 = 0;
                                } else {
                                    v127 = (void *)v79->f0x8_64;
                                    do {
                                        v128 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v127 + v128))) goto continue_b181;
                                            v129 = (uint64_t)v127 + (v128 << 3) + 16;
                                            v130 = *(uint32_u *)v129;
                                            v131 = (void *)a1->f0xd0_64;
                                            v132 = a1->f0xc8_32 - 1;
                                            v133 = (v130 >> 7) & v132;
                                            for (;;) {
                                                v134 = v131 + v133 * 144;
                                                v135 = *(uint128_t *)v134;
                                                v136 = movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0));
                                                if (v136 != 0) break;
                                                v133 = ((uint32_t)v133 + 1) & v132;
                                            }
                                            v137 = ctz32(v136);
                                            *(uint8_t *)(v134 + v137) = (uint8_t)v130 & 0x7f;
                                            *(uint64_u *)(v134 + (v137 << 3) + 16) = *(uint64_u *)v129;
                                            v113 = v113 - 1;
                                        continue_b181:
                                            v128 = v128 + 1;
                                        } while (v128 != 16);
                                        v127 = v127 + 144;
                                    } while (v113 != 0);
                                    v126 = v79->f0x4_32;
                                }
                                a1->f0xcc_32 = v126;
                                goto break_b186;
                            continue_140bb32ca:
                                v138 = (v90 - 1) & v90;
                                v90 = v138;
                            } while (v90 != 0);
                        }
                        if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
                        v85 = v86 + 1;
                    }
                }
            }
        }
    }
break_b186:
    v139 = (void *)a1 + 8;
    sub_1401acbb0(v139);
    if (a1->f0x44_32 != 0 || a1->f0x40_32 != 0 || a1->f0x48_64 != 0) {
        a1->f0xd8_8 = a1->f0xd8_8 | 8;
        v140 = sub_145070b70(a1, 0.0, v139, a2->f0x24_32);
        v141 = a1->f0x88_f32;
        v142 = v140;
        if (v141 != 0.0f) {
            return v142;
        }
        a1->f0x88_32 = (uint32_t)sub_145071070(a1, v139);
        return v142;
    }
    return 0;
}
