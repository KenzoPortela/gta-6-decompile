#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_145070b70.h"
#include "americas/src/sub_story/game/peds/peds_145071070.h"

int32_t sub_140bb2c30(struct s_140bb2c30_0 *a1, struct s_140bb2c30_1 *a2)
{
    uint32_t v1, v12, v13, v15, v16, v17, v18, v63, v65, v86, v88, v90, v92, v93, v96, v98, v99, v100,
        v101, v121, v122, v123, v136, v140, v142, v146, v148, v152;
    float v2, v3, v4, v5, v19, v20, v151;
    bool v6, v153;
    uint128_t v7, v91, v95, v145;
    uint8_t v8, v21, v22, v23;
    struct s_140bb2c30_32 *v9, *v14;
    struct s_140bb2c30_33 *v10, *v11, *v54;
    struct s_140bb2c30_34 *v24;
    uint16_t v25, v26, v27, v28, v40, v41, v42, v43;
    uint64_t v29, v30, v31, v32, v35, v36, v44, v45, v46, v47, v50, v51, v56, v57, v59, v60, v61, v64,
        v67, v68, v103, v104, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v138,
        v139, v143, v147, v150;
    void *v33, *v34, *v37, *v38, *v48, *v49, *v52, *v53, *v66, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v89, *v94, *v97, *v102, *v105, *v106, *v107,
        *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v133,
        *v137, *v141, *v144, *v149;
    struct s_140bb2c30_35 *v39;
    struct s_140bb2c30_36 *v55;
    struct s_140bb2c30_37 *v58;
    struct s_140bb2c30_38 *v62;
    struct s_140bb2c30_39 *v85;
    struct s_140bb2c30_40 *v87;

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
    v6 = v5 >= 0.0f;
    if (v5 != -1.0f) {
        v7 = v_fcmp_ole32x4((uint128_t)as_u32(v5), 0x3f800000);
        if (((uint8_t)(v7 & v_fcmp_ole32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v5))) & v6) == 0) {
            return 0;
        }
    } else {
        v7 = (uint128_t)as_u32(v5);
    }
    if (!(a2->f0x3c_f32 >= 0.0f)) {
        return 0;
    }
    if (!(a2->f0x40_f32 >= 0.0f)) {
        return 0;
    }
    v8 = a1->f0xd8_8;
    v9 = (struct s_140bb2c30_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v8);
    if ((v8 & 0x20) != 0) {
        return 0;
    }
    if (a2->f0x4_32 == 0 && a2->f0x0_32 == 0 && a2->f0x8_64 == 0) {
        return 0;
    }
    a1->f0x54_32 = 0;
    a1->f0x40_32 = a2->f0x0_32;
    a1->f0x44_32 = a2->f0x4_32;
    v10 = (struct s_140bb2c30_33 *)a2->f0x8_64;
    v11 = (struct s_140bb2c30_33 *)a1->f0x48_64;
    if (v11 != v10) {
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v9 = (struct s_140bb2c30_32 *)v10->f0x18_64;
            if (v9 != NULL) {
                v13 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            }
            v11 = (struct s_140bb2c30_33 *)a1->f0x48_64;
        }
        if (v11 != NULL) {
            v14 = (struct s_140bb2c30_32 *)v11->f0x18_64;
            v15 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v11, 0)(v11, 1, v7,   &v9);
            }
            if (v14 != NULL) {
                v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v14, 0)(v14, 1,   &v9);
                }
            }
        }
        a1->f0x48_64 = (uint64_t)v10;
        v9 = (struct s_140bb2c30_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | a1->f0xd8_8);
    }
    v17 = a2->f0x10_32;
    a1->f0x50_32 = v17;
    if (((uint8_t)v17 & 0x10) == 0) {
        v18 = a2->f0x28_32;
    } else {
        v18 = 0;
    }
    a1->f0x88_32 = v18;
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)&a2->f0x14_32;
    a1->f0x78_64 = a2->f0x3c_64;
    v19 = a2->f0x44_f32;
    a1->f0x80_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v19), (uint128_t)a2->f0x3c_32, (uint128_t)as_u32(v19));
    v20 = a2->f0x48_f32;
    a1->f0x84_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v20), (uint128_t)a2->f0x40_32, (uint128_t)as_u32(v20));
    v21 = ((uint8_t)(uint64_t)v9 & 0xfd) | (a2->f0x71_8 << 1);
    a1->f0xd8_8 = v21;
    v22 = (v21 & 0xef) | (a2->f0x72_8 << 4);
    a1->f0xd8_8 = v22;
    v23 = (v22 & 0xdf) | (a2->f0x73_8 << 5);
    a1->f0xd8_8 = v23;
    a1->f0x90_64 = a2->f0x68_64;
    a1->f0x68_64 = a2->f0x2c_64;
    a1->f0x70_64 = a2->f0x34_64;
    a1->f0xd8_8 = v23 & 0xfe;
    a1->f0xd8_8 = (v23 & 0xfa) | (a2->f0x70_8 << 2);
    v24 = (struct s_140bb2c30_34 *)a2->f0x58_64;
    if (v24 == NULL) {
        a1->f0xc0_16 = 0;
        a1->f0xb0_8 = 1;
    } else {
        a1->f0xb0_8 = v24->f0x0_8;
        if ((void *)&a1->f0xb8_64 != &v24->f0x8_64) {
            v25 = a1->f0xc0_16;
            v26 = v24->f0x10_16;
            if (v25 == v26 || a1->f0xc2_16 == 0) {
                v27 = v25;
                v28 = v26;
            } else {
                v29 = a1->f0xb8_64;
                if (v29 == 0) {
                    v27 = v25;
                    v28 = v26;
                } else {
                    sub_144d9c130(v29);
                    v27 = a1->f0xc0_16;
                    v28 = v24->f0x10_16;
                }
            }
            if (v27 != v28) {
                a1->f0xc0_16 = v28;
                a1->f0xc2_16 = v28;
                if (v28 == 0) {
                    a1->f0xb8_64 = 0;
                    goto L_b45;
                }
                v30 = (uint64_t)((uint32_t)v28 << 2) * 3;
                v31 = sub_144d9c140(4, v30);
                v32 = 0;
                do {
                    v33 = (void *)(v31 + v32);
                    if (v33 != NULL) {
                        *(uint32_u *)v33 = 0;
                        *(uint64_u *)(v33 + 4) = 0x3f8000003f800000;
                    }
                    v32 = v32 + 12;
                } while (v30 != v32);
                a1->f0xb8_64 = v31;
                v28 = a1->f0xc0_16;
            } else {
                v31 = a1->f0xb8_64;
            }
            if (v28 != 0) {
                v34 = (void *)v24->f0x8_64;
                v35 = (uint64_t)((uint32_t)v28 << 2) * 3;
                v36 = 0;
                do {
                    v37 = v34 + v36;
                    v38 = (void *)(v31 + v36);
                    *(uint32_u *)(v38 + 8) = *(uint32_u *)(v37 + 8);
                    *(uint64_u *)v38 = *(uint64_u *)v37;
                    v36 = v36 + 12;
                } while (v35 != v36);
            }
        }
    }
L_b45:
    v39 = (struct s_140bb2c30_35 *)a2->f0x50_64;
    if (v39 == NULL) {
        a1->f0xa8_16 = 0;
        a1->f0x98_8 = 1;
    } else {
        a1->f0x98_8 = v39->f0x0_8;
        if ((void *)&a1->f0xa0_64 != &v39->f0x8_64) {
            v40 = a1->f0xa8_16;
            v41 = v39->f0x10_16;
            if (v40 == v41 || a1->f0xaa_16 == 0) {
                v42 = v40;
                v43 = v41;
            } else {
                v44 = a1->f0xa0_64;
                if (v44 == 0) {
                    v42 = v40;
                    v43 = v41;
                } else {
                    sub_144d9c130(v44);
                    v42 = a1->f0xa8_16;
                    v43 = v39->f0x10_16;
                }
            }
            if (v42 != v43) {
                a1->f0xa8_16 = v43;
                a1->f0xaa_16 = v43;
                if (v43 == 0) {
                    a1->f0xa0_64 = 0;
                    goto L_b65;
                }
                v45 = (uint64_t)((uint32_t)v43 << 2) * 3;
                v46 = sub_144d9c140(4, v45);
                v47 = 0;
                do {
                    v48 = (void *)(v46 + v47);
                    if (v48 != NULL) {
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)(v48 + 4) = 0x3f8000003f800000;
                    }
                    v47 = v47 + 12;
                } while (v45 != v47);
                a1->f0xa0_64 = v46;
                v43 = a1->f0xa8_16;
            } else {
                v46 = a1->f0xa0_64;
            }
            if (v43 != 0) {
                v49 = (void *)v39->f0x8_64;
                v50 = (uint64_t)((uint32_t)v43 << 2) * 3;
                v51 = 0;
                do {
                    v52 = v49 + v51;
                    v53 = (void *)(v46 + v51);
                    *(uint32_u *)(v53 + 8) = *(uint32_u *)(v52 + 8);
                    *(uint64_u *)v53 = *(uint64_u *)v52;
                    v51 = v51 + 12;
                } while (v50 != v51);
            }
        }
    }
L_b65:
    v54 = (struct s_140bb2c30_33 *)a1->f0x48_64;
    if (v54 != NULL) {
        v55 = (struct s_140bb2c30_36 *)v54->f0x48_64;
        v56 = sub_144fc21d0("FacialFilter", 0);
        v57 = v55->f0x20_64;
        v58 = (struct s_140bb2c30_37 *)(v57 != 1 ? v57 + (uint64_t)v55 + 32 : 0);
        v59 = (uint64_t)v55->f0x1c_32 & 0x7fffffff;
        if (v59 != 0) {
            v60 = (v59 << 3) + (v59 << 6);
            while (v58->f0x40_32 != (uint32_t)v56) {
                if (v60 == 72) goto L_b76;
                v58 = (void *)v58 + 72;
                v60 = v60 - 72;
            }
            v61 = sub_144fc21d0("FilterId", 0);
            v62 = (struct s_140bb2c30_38 *)sub_144d9e2f0(v58, (uint32_t)v61);
            if (v62 != NULL) {
                if (v62->f0x4_8 != 12) {
                    v63 = 0;
                } else {
                    v63 = v62->f0x8_32;
                }
                v64 = sub_1402a23d0(v63, 0x6f0783f5);
                if (v64 != 0) {
                    a1->f0x90_64 = v64;
                }
            }
        }
    }
L_b76:
    v65 = a1->f0xc8_32;
    if (v65 != 0) {
        v66 = (void *)a1->f0xd0_64;
        v67 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 7);
        v68 = 0;
        do {
            v69 = v66 + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v69 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v69 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v69 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v69 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v69 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v69 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v69 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v69 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v69 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v69 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v69 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v69 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v69 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v69 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v69 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v68 = v68 + 144;
        } while (v67 != v68);
    }
    a1->f0xcc_32 = 0;
    v85 = (struct s_140bb2c30_39 *)a2->f0x60_64;
    if (v85 != NULL) {
        if (v85->f0x4_32 != 0) {
            v86 = a1->f0x40_32;
            if (v86 != 0 && a1->f0x44_32 == 0 && a1->f0x48_64 == 0) {
                v87 = *(ptr_u *)&g_14ab73ae8;
                v88 = v87->f0x20_32;
                if (v88 != 0) {
                    v89 = (void *)v87->f0x28_64;
                    v90 = v88 - 1;
                    v91 = (uint8_t)v86 & 0x7f;
                    v92 = v86 >> 7;
                    for (;;) {
                        v93 = v92 & v90;
                        v94 = v89 + (uint64_t)v93 * 272;
                        v95 = *(uint128_t *)v94;
                        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v96 != 0) {
                            v97 = v94 + 16;
                            v98 = (uint16_t)v96;
                            do {
                                v99 = ctz32(v98);
                                if (*(uint32_u *)(v97 + (v99 << 4)) != v86) goto continue_140bb32ca;
                                if ((((void *)v85 == &a1->f0xc8_32) | ((v99 | (v93 << 4)) == -1)) != 0) goto break_b186;
                                v100 = a1->f0xc8_32;
                                if (v100 == 0) {
                                    v101 = 0;
                                } else {
                                    v102 = (void *)a1->f0xd0_64;
                                    v103 = ((uint64_t)v100 << 4) + ((uint64_t)v100 << 7);
                                    v104 = 0;
                                    do {
                                        v105 = v102 + v104;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                            *(uint8_t *)v105 = 128;
                                        }
                                        v106 = v105 + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                            *(uint8_t *)v106 = 128;
                                        }
                                        v107 = v105 + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                            *(uint8_t *)v107 = 128;
                                        }
                                        v108 = v105 + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                            *(uint8_t *)v108 = 128;
                                        }
                                        v109 = v105 + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                            *(uint8_t *)v109 = 128;
                                        }
                                        v110 = v105 + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                            *(uint8_t *)v110 = 128;
                                        }
                                        v111 = v105 + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                            *(uint8_t *)v111 = 128;
                                        }
                                        v112 = v105 + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                            *(uint8_t *)v112 = 128;
                                        }
                                        v113 = v105 + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                            *(uint8_t *)v113 = 128;
                                        }
                                        v114 = v105 + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                            *(uint8_t *)v114 = 128;
                                        }
                                        v115 = v105 + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                            *(uint8_t *)v115 = 128;
                                        }
                                        v116 = v105 + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                            *(uint8_t *)v116 = 128;
                                        }
                                        v117 = v105 + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                            *(uint8_t *)v117 = 128;
                                        }
                                        v118 = v105 + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                            *(uint8_t *)v118 = 128;
                                        }
                                        v119 = v105 + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                            *(uint8_t *)v119 = 128;
                                        }
                                        v120 = v105 + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                            *(uint8_t *)v120 = 128;
                                        }
                                        v104 = v104 + 144;
                                    } while (v103 != v104);
                                    v101 = a1->f0xc8_32;
                                }
                                a1->f0xcc_32 = 0;
                                v121 = v85->f0x4_32;
                                if (v121 <= v101 * 1392 / 100) {
                                    v122 = v121;
                                } else {
                                    if (v121 < 14) {
                                        v123 = 1;
                                    } else {
                                        v124 = mulhi_u64((uint64_t)v121 * 100 + 86, 0x2f149902f149903) - 1;
                                        v125 = (v124 >> 1) | v124;
                                        v126 = (v125 >> 2) | v125;
                                        v127 = (v126 >> 4) | v126;
                                        v128 = (v127 >> 8) | v127;
                                        v129 = (v128 >> 16) | v128;
                                        v123 = (((v129 >> 32) | v129) + 1) >> 4;
                                    }
                                    if (v101 >= v123) {
                                        v130 = v101;
                                    } else {
                                        v131 = a1->f0xd0_64;
                                        if (v131 != 0) {
                                            sub_144d9c130(v131);
                                        }
                                        v130 = v123;
                                        a1->f0xd0_64 = 0;
                                        a1->f0xc8_32 = 0;
                                        v132 = sub_144d9c140(16, (v130 << 4) + (v130 << 7));
                                        a1->f0xd0_64 = v132;
                                        if (v132 == 0) {
                                            __trap("bp");
                                        }
                                        a1->f0xc8_32 = v123;
                                    }
                                    v133 = (void *)a1->f0xd0_64;
                                    v134 = (v130 << 4) + (v130 << 7);
                                    v135 = 0;
                                    do {
                                        *(uint64_u *)(v133 + v135) = 0x8080808080808080;
                                        *(uint64_u *)(v133 + v135 + 8) = 0x8080808080808080;
                                        v135 = v135 + 144;
                                    } while (v134 != v135);
                                    v122 = v85->f0x4_32;
                                }
                                if (v122 == 0) {
                                    v136 = 0;
                                } else {
                                    v137 = (void *)v85->f0x8_64;
                                    do {
                                        v138 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v137 + v138))) goto continue_b181;
                                            v139 = (uint64_t)v137 + (v138 << 3) + 16;
                                            v140 = *(uint32_u *)v139;
                                            v141 = (void *)a1->f0xd0_64;
                                            v142 = a1->f0xc8_32 - 1;
                                            v143 = (v140 >> 7) & v142;
                                            for (;;) {
                                                v144 = v141 + v143 * 144;
                                                v145 = *(uint128_t *)v144;
                                                v146 = movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0));
                                                if (v146 != 0) break;
                                                v143 = ((uint32_t)v143 + 1) & v142;
                                            }
                                            v147 = ctz32(v146);
                                            *(uint8_t *)(v144 + v147) = (uint8_t)v140 & 0x7f;
                                            *(uint64_u *)(v144 + (v147 << 3) + 16) = *(uint64_u *)v139;
                                            v122 = v122 - 1;
                                        continue_b181:
                                            v138 = v138 + 1;
                                        } while (v138 != 16);
                                        v137 = v137 + 144;
                                    } while (v122 != 0);
                                    v136 = v85->f0x4_32;
                                }
                                a1->f0xcc_32 = v136;
                                goto break_b186;
                            continue_140bb32ca:
                                v148 = (v98 - 1) & v98;
                                v98 = v148;
                            } while (v98 != 0);
                        }
                        if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
                        v92 = v93 + 1;
                    }
                }
            }
        }
    }
break_b186:
    v149 = (void *)a1 + 8;
    sub_1401acbb0(v149);
    if (a1->f0x44_32 != 0 || a1->f0x40_32 != 0 || a1->f0x48_64 != 0) {
        a1->f0xd8_8 = a1->f0xd8_8 | 8;
        v150 = sub_145070b70(a1, 0.0, v149, a2->f0x24_32);
        v151 = a1->f0x88_f32;
        v152 = v150;
        v153 = f32_unordered(v151, 0.0f);
        if (f32_lessgreater(v151, 0.0f) || v153) {
            return v152;
        }
        a1->f0x88_32 = (uint32_t)sub_145071070(a1, v149);
        return v152;
    }
    return 0;
}
