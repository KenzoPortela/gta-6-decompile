#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454624a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142bb4330.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/peds/peds_1456eb6e0.h"

void sub_1454624a0(struct s_1454624a0_0 *a1, struct s_1454624a0_1 *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v9, v11, v12, v14, v20, v27, v35, v39, v42, v43, v52, v54, v56, v66, v67,
        v108, v109, v110, v111, v115, v118, v119, v128, v129, v133, v136, v141, v142, v150, v153, v160,
        v179, v199;
    void *v2, *v8, *v13, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v36, *v37, *v40, *v90, *v99, *v100, *v102, *v104, *v105, *v106, *v107, *v121,
        *v122, *v123, *v127, *v130, *v132, *v134, *v144, *v145, *v146, *v147, *v148, *v149, *v152, *v154;
    struct s_1454624a0_1 *v6, *v41, *v51, *v53, *v68, *v82, *v98, *v103;
    struct s_1454624a0_35 *v7;
    struct s_1454624a0_34 *v10;
    struct s_1454624a0_32 *v15;
    struct s_1454624a0_33 *v26;
    bool v38, v46, v61, v71, v85, v86, v101, v187, v193;
    uint8_t v44, v45, v47, v59, v60, v62, v69, v70, v72, v73, v83, v84, v87, v88, v156, v157, v164, v165,
        v166, v167, v171, v172, v184, v185, v186, v188, v192, v194;
    float v48, v49, v50, v63, v64, v65, v74, v75, v76, v77, v78, v79, v89, v91, v92, v93, v94, v95, v168,
        v169, v170, v173, v174, v175, v189, v190, v191, v195, v196, v197;
    struct s_1454624a0_0 *v55, *v57, *v58, *v155, *v158, *v159, *v161, *v163, *v176, *v177, *v178, *v180,
        *v181, *v183, *v198, *v200;
    int32_t v80, v81, v96, v97, v162, v182;
    int64_t v112, v113, v114, v116, v117, v120, v126, v135, v137, v138, v139, v140, v143, v151;
    struct s_1454624a0_36 *v124;
    struct s_1454624a0_37 *v125;
    struct s_1454624a0_38 *v131;
    uint8_t local_b8[80];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        if (a3 >= 1) {
            *(uint64_u *)&local_b8[48] = a3;
            *(ptr_u *)&local_b8[40] = a2;
            do {
                v2 = (void *)a2 - 24;
                *(ptr_u *)&local_b8[32] = a2;
                *(ptr_u *)&local_b8[24] = a1;
                v3 = (uint64_t)v2 - (uint64_t)a1;
                v4 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v5 = v4 * 3;
                v6 = (void *)a1 + v4 * 24;
                if (__builtin_expect(!!((int64_t)v3 < 961), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, a1)   != 0) {
                        v7 = *(ptr_u *)&local_b8[24];
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v6->f0x10_64 = v7->f0x10_64;
                        *(uint128_u *)v6 = *(uint128_u *)v7;
                        v7->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v7 = *(uint128_t *)local_b8;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v2, v6)   != 0) {
                        v8 = (void *)a2 - 8;
                        v9 = *(uint64_u *)&local_b8[24];
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v8;
                        *(uint128_t *)local_b8 = *(uint128_u *)v2;
                        *(uint64_u *)v8 = v6->f0x10_64;
                        *(uint128_u *)v2 = *(uint128_u *)v6;
                        v6->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v6 = *(uint128_t *)local_b8;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v9)   != 0) {
                            v10 = *(ptr_u *)&local_b8[24];
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v6->f0x10_64 = v10->f0x10_64;
                            *(uint128_u *)v6 = *(uint128_u *)v10;
                            v10->f0x10_64 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v10 = *(uint128_t *)local_b8;
                        }
                    }
                } else {
                    *(ptr_u *)&local_b8[72] = v2;
                    *(uint64_u *)&local_b8[56] = v5;
                    v11 = ((v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v12 = v11 * 24;
                    v13 = (void *)a1 + v12;
                    v14 = ((fn_t)a4)(v13, a1);
                    v15 = *(ptr_u *)&local_b8[24];
                    if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
                        v16 = v13 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v16;
                        *(uint128_t *)local_b8 = *(uint128_u *)v13;
                        *(uint64_u *)v16 = v15->f0x10_64;
                        *(uint128_u *)v13 = *(uint128_u *)v15;
                        v15->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v15 = *(uint128_t *)local_b8;
                    }
                    v17 = (void *)v15 + v11 * 48;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v17, v13)   != 0), 0)) {
                        v18 = v17 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v18;
                        *(uint128_t *)local_b8 = *(uint128_u *)v17;
                        v19 = v13 + 16;
                        *(uint64_u *)v18 = *(uint64_u *)v19;
                        *(uint128_u *)v17 = *(uint128_u *)v13;
                        *(uint64_u *)v19 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v13 = *(uint128_t *)local_b8;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v13, v15)   != 0) {
                            *(uint64_u *)&local_b8[16] = *(uint64_u *)v19;
                            *(uint128_t *)local_b8 = *(uint128_u *)v13;
                            *(uint64_u *)v19 = v15->f0x10_64;
                            *(uint128_u *)v13 = *(uint128_u *)v15;
                            v15->f0x10_64 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v15 = *(uint128_t *)local_b8;
                        }
                    }
                    v20 = (-v11 << 1) - v11;
                    v21 = (void *)v6 + (v20 << 3);
                    *(uint64_u *)&local_b8[64] = v20;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v21)   != 0) {
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v22 = v21 + 16;
                        v6->f0x10_64 = *(uint64_u *)v22;
                        *(uint128_u *)v6 = *(uint128_u *)v21;
                        *(uint64_u *)v22 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v21 = *(uint128_t *)local_b8;
                    }
                    v23 = (void *)v6 + v12;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v23, v6)   != 0) {
                        v24 = v23 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v24;
                        *(uint128_t *)local_b8 = *(uint128_u *)v23;
                        *(uint64_u *)v24 = v6->f0x10_64;
                        *(uint128_u *)v23 = *(uint128_u *)v6;
                        v6->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v6 = *(uint128_t *)local_b8;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v21)   != 0) {
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v25 = v21 + 16;
                            v6->f0x10_64 = *(uint64_u *)v25;
                            *(uint128_u *)v6 = *(uint128_u *)v21;
                            *(uint64_u *)v25 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v21 = *(uint128_t *)local_b8;
                        }
                    }
                    v26 = *(ptr_u *)&local_b8[72];
                    v27 = v11 << 1;
                    v28 = (void *)v26 + (*(uint64_u *)&local_b8[64] << 3);
                    v29 = (void *)v26 + (((-v27 << 1) - v27) << 3);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v28, v29)   != 0) {
                        v30 = v28 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v30;
                        *(uint128_t *)local_b8 = *(uint128_u *)v28;
                        v31 = v29 + 16;
                        *(uint64_u *)v30 = *(uint64_u *)v31;
                        *(uint128_u *)v28 = *(uint128_u *)v29;
                        *(uint64_u *)v31 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v29 = *(uint128_t *)local_b8;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v26, v28)   != 0) {
                        *(uint64_u *)&local_b8[16] = v26->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v26;
                        v32 = v28 + 16;
                        v26->f0x10_64 = *(uint64_u *)v32;
                        *(uint128_u *)v26 = *(uint128_u *)v28;
                        *(uint64_u *)v32 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v28 = *(uint128_t *)local_b8;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v28, v29)   != 0) {
                            *(uint64_u *)&local_b8[16] = *(uint64_u *)v32;
                            *(uint128_t *)local_b8 = *(uint128_u *)v28;
                            v33 = v29 + 16;
                            *(uint64_u *)v32 = *(uint64_u *)v33;
                            *(uint128_u *)v28 = *(uint128_u *)v29;
                            *(uint64_u *)v33 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v29 = *(uint128_t *)local_b8;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v13)   != 0) {
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v34 = v13 + 16;
                        v6->f0x10_64 = *(uint64_u *)v34;
                        *(uint128_u *)v6 = *(uint128_u *)v13;
                        *(uint64_u *)v34 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v13 = *(uint128_t *)local_b8;
                    }
                    v35 = ((fn_t)a4)(v28, v6);
                    v5 = *(uint64_u *)&local_b8[56];
                    if ((uint8_t)v35 != 0) {
                        v36 = v28 + 16;
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)v36;
                        *(uint128_t *)local_b8 = *(uint128_u *)v28;
                        *(uint64_u *)v36 = v6->f0x10_64;
                        *(uint128_u *)v28 = *(uint128_u *)v6;
                        v6->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v6 = *(uint128_t *)local_b8;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v13)   != 0) {
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v37 = v13 + 16;
                            v6->f0x10_64 = *(uint64_u *)v37;
                            *(uint128_u *)v6 = *(uint128_u *)v13;
                            *(uint64_u *)v37 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v13 = *(uint128_t *)local_b8;
                        }
                    }
                }
                v38 = a4 != (uint64_t)sub_1456eb6e0;
                if (__builtin_expect(!!(v38), 0)) {
                    v39 = *(uint64_u *)&local_b8[32];
                    if (__builtin_expect(!!(a4 != (uint64_t)sub_142bb4330), 0)) {
                        v40 = *(ptr_u *)&local_b8[24];
                        for (;;) {
                            if ((uint64_t)v6 > (uint64_t)v40) {
                                v41 = (void *)v6 - 24;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v41, v6, v40, sub_142bb4330)   == 0) {
                                    v42 = ((fn_t)a4)(v6, v41);
                                    v40 = *(ptr_u *)&local_b8[24];
                                    if ((uint8_t)v42 == 0) goto continue_14546369f;
                                    v39 = *(uint64_u *)&local_b8[32];
                                    v43 = (uint64_t)sub_142bb4330;
                                    break;
                                }
                            }
                            v40 = *(ptr_u *)&local_b8[24];
                            v39 = *(uint64_u *)&local_b8[32];
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        continue_14546369f:
                            v6 = v41;
                        }
                    } else {
                        v40 = *(ptr_u *)&local_b8[24];
                        for (;;) {
                            if ((uint64_t)v6 <= (uint64_t)v40) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                            v44 = v6->f0x14_8;
                            v45 = *(uint8_t *)((void *)v6 - 4);
                            if (__builtin_expect(!!(v45 != v44), 0)) {
                                v46 = v45 < v44;
                            } else {
                                v47 = *(uint8_t *)((void *)v6 - 3) & 1;
                                if (v47 != (v6->f0x15_8 & 1)) {
                                    if (v47 != 0) {
                                        v43 = (uint64_t)sub_142bb4330;
                                        break;
                                    }
                                    v46 = 0;
                                } else {
                                    v48 = *(float_u *)((void *)v6 - 8);
                                    v49 = as_f32(v6->f0x10_32);
                                    v50 = v48 - v49;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v50) ^ u128(0x8000000080000000, 0x8000000080000000))), v50)) {
                                        v46 = v6->f0x8_32 < *(uint32_u *)((void *)v6 - 16);
                                    } else {
                                        if (v49 > v48) {
                                            v43 = (uint64_t)sub_142bb4330;
                                            break;
                                        }
                                        v46 = 0;
                                    }
                                }
                            }
                            if (v46) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                            v51 = (void *)v6 - 24;
                            v52 = ((fn_t)a4)(v6, v51, v40, sub_142bb4330);
                            v39 = *(uint64_u *)&local_b8[32];
                            v40 = *(ptr_u *)&local_b8[24];
                            if ((uint8_t)v52 != 0) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                            v6 = v51;
                        }
                    }
                } else {
                    v40 = *(ptr_u *)&local_b8[24];
                    v39 = *(uint64_u *)&local_b8[32];
                    for (;;) {
                        if (__builtin_expect(!!((uint64_t)v6 <= (uint64_t)v40 || *(uint32_u *)((void *)v6 - 8) < v6->f0x10_32), 1)) {
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        }
                        v53 = (void *)v6 - 24;
                        v54 = ((fn_t)a4)(v6, v53, v40, sub_142bb4330);
                        v39 = *(uint64_u *)&local_b8[32];
                        v40 = *(ptr_u *)&local_b8[24];
                        if ((uint8_t)v54 != 0) {
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        }
                        v6 = v53;
                    }
                }
                if (v38) {
                    if (__builtin_expect(!!(a4 != v43), 1)) {
                        v55 = v40 + (v5 << 3) + 24;
                        for (;;) {
                            if ((uint64_t)v55 < v39) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v55, v6, v40, v43)   == 0) {
                                    v56 = ((fn_t)a4)(v6, v55);
                                    v40 = *(ptr_u *)&local_b8[24];
                                    v39 = *(uint64_u *)&local_b8[32];
                                    v57 = (void *)v55 + 24;
                                    if ((uint8_t)v56 == 0) goto continue_1454636df;
                                    v43 = (uint64_t)sub_142bb4330;
                                    break;
                                }
                            }
                            v39 = *(uint64_u *)&local_b8[32];
                            v43 = (uint64_t)sub_142bb4330;
                            v40 = *(ptr_u *)&local_b8[24];
                            break;
                        continue_1454636df:
                            v55 = v57;
                            v43 = (uint64_t)sub_142bb4330;
                        }
                    } else {
                        v55 = v40 + (v5 << 3) + 24;
                        for (; (uint64_t)v55 < v39; v55 = (uint64_t)v58, v43 = (uint64_t)sub_142bb4330) {
                            v59 = v6->f0x14_8;
                            v60 = v55->f0x14_8;
                            if (v60 != v59) {
                                v61 = v60 < v59;
                            } else {
                                v62 = v55->f0x15_8 & 1;
                                if (v62 != (v6->f0x15_8 & 1)) {
                                    if (v62 != 0) break;
                                    v61 = 0;
                                } else {
                                    v63 = as_f32(v6->f0x10_32);
                                    v64 = as_f32(v55->f0x10_32);
                                    v65 = v64 - v63;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v65) ^ u128(0x8000000080000000, 0x8000000080000000))), v65)) {
                                        v61 = v6->f0x8_32 < v55->f0x8_32;
                                    } else {
                                        if (v63 > v64) break;
                                        v61 = 0;
                                    }
                                }
                            }
                            if (v61) break;
                            v66 = ((fn_t)a4)(v6, v55, v40, v43);
                            v39 = *(uint64_u *)&local_b8[32];
                            v40 = *(ptr_u *)&local_b8[24];
                            v58 = (void *)v55 + 24;
                            if ((uint8_t)v66 != 0) {
                                v43 = (uint64_t)sub_142bb4330;
                                break;
                            }
                        }
                    }
                } else {
                    v55 = v40 + (v5 << 3) + 24;
                    while ((uint64_t)v55 < v39 && v55->f0x10_32 >= v6->f0x10_32) {
                        v67 = ((fn_t)a4)(v6, v55, v40, v43);
                        v39 = *(uint64_u *)&local_b8[32];
                        v40 = *(ptr_u *)&local_b8[24];
                        if ((uint8_t)v67 != 0) {
                            v43 = (uint64_t)sub_142bb4330;
                            break;
                        }
                        v55 = (void *)v55 + 24;
                        v43 = (uint64_t)sub_142bb4330;
                    }
                }
                a1 = v55;
                v68 = v6;
                for (;;) {
                    if ((uint64_t)v55 < v39) {
                        if (__builtin_expect(!!(v38), 0)) {
                            do {
                                if (__builtin_expect(!!(a4 != v43), 0)) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v55, v40, v43)   != 0) {
                                        v39 = *(uint64_u *)&local_b8[32];
                                        v43 = (uint64_t)sub_142bb4330;
                                        v40 = *(ptr_u *)&local_b8[24];
                                        goto continue_b76;
                                    }
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v55, v6)   != 0) {
                                        v40 = *(ptr_u *)&local_b8[24];
                                        v43 = (uint64_t)sub_142bb4330;
                                        v39 = *(uint64_u *)&local_b8[32];
                                        break;
                                    }
                                } else {
                                    v69 = v6->f0x14_8;
                                    v70 = v55->f0x14_8;
                                    if (v69 != v70) {
                                        if (v69 < v70) goto continue_b76;
                                        v71 = v69 <= v70;
                                    } else {
                                        v72 = v6->f0x15_8 & 1;
                                        v73 = v55->f0x15_8 & 1;
                                        if (v72 != v73) {
                                            if (v72 != 0) goto continue_b76;
                                            if (v73 != 0) break;
                                            goto L_b142;
                                        }
                                        v74 = as_f32(v55->f0x10_32);
                                        v75 = as_f32(v6->f0x10_32);
                                        v76 = v75 - v74;
                                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v76) ^ u128(0x8000000080000000, 0x8000000080000000))), v76)) {
                                            if (v55->f0x8_32 < v6->f0x8_32) goto continue_b76;
                                        } else if (v74 > v75) goto continue_b76;
                                        v77 = as_f32(v6->f0x10_32);
                                        v78 = as_f32(v55->f0x10_32);
                                        v79 = v78 - v77;
                                        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v79) ^ u128(0x8000000080000000, 0x8000000080000000))), v79)), 0)) {
                                            if (v6->f0x8_32 < v55->f0x8_32) break;
                                            goto L_b142;
                                        }
                                        v71 = !(v77 > v78);
                                    }
                                    if (!v71) break;
                                }
                            L_b142:
                                if (v55 == a1) {
                                    a1 = (void *)a1 + 24;
                                } else {
                                    *(uint64_u *)&local_b8[16] = a1->f0x10_64;
                                    *(uint128_t *)local_b8 = *(uint128_u *)a1;
                                    a1->f0x10_64 = v55->f0x10_64;
                                    *(uint128_u *)a1 = *(uint128_u *)v55;
                                    v55->f0x10_64 = *(uint64_u *)&local_b8[16];
                                    *(uint128_u *)v55 = *(uint128_t *)local_b8;
                                    a1 = (void *)a1 + 24;
                                }
                                v39 = *(uint64_u *)&local_b8[32];
                                v43 = (uint64_t)sub_142bb4330;
                                v40 = *(ptr_u *)&local_b8[24];
                            continue_b76:
                                v55 = (void *)v55 + 24;
                            } while ((uint64_t)v55 < v39);
                        } else {
                            for (;;) {
                                v80 = v6->f0x10_32;
                                v81 = v55->f0x10_32;
                                if (v80 < v81) goto continue_b39;
                                if (v80 > v81) break;
                                if (v55 != a1) {
                                    *(uint64_u *)&local_b8[16] = a1->f0x10_64;
                                    *(uint128_t *)local_b8 = *(uint128_u *)a1;
                                    a1->f0x10_64 = v55->f0x10_64;
                                    *(uint128_u *)a1 = *(uint128_u *)v55;
                                    v55->f0x10_64 = *(uint64_u *)&local_b8[16];
                                    *(uint128_u *)v55 = *(uint128_t *)local_b8;
                                }
                                v39 = *(uint64_u *)&local_b8[32];
                                a1 = (void *)a1 + 24;
                                v40 = *(ptr_u *)&local_b8[24];
                                v43 = (uint64_t)sub_142bb4330;
                            continue_b39:
                                v55 = (void *)v55 + 24;
                                if ((uint64_t)v55 >= v39) break;
                            }
                        }
                    }
                    if ((uint64_t)v68 <= (uint64_t)v40) {
                        v82 = v68;
                    } else {
                        do {
                            v82 = (void *)v68 - 24;
                            if (__builtin_expect(!!(v38), 1)) {
                                if (a4 != v43) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v82, v6, v40, v43)   == 0) {
                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v82)   == 0) goto L_b146;
                                        v39 = *(uint64_u *)&local_b8[32];
                                        v40 = *(ptr_u *)&local_b8[24];
                                        v43 = (uint64_t)sub_142bb4330;
                                        v82 = v68;
                                        goto L_b60;
                                    }
                                    v40 = *(ptr_u *)&local_b8[24];
                                    v43 = (uint64_t)sub_142bb4330;
                                    v39 = *(uint64_u *)&local_b8[32];
                                    goto continue_b46;
                                }
                                v83 = *(uint8_t *)((void *)v68 - 4);
                                v84 = v6->f0x14_8;
                                v85 = v83 < v84;
                                if (__builtin_expect(!!(v83 != v84), 0)) {
                                    if (v85) goto continue_b46;
                                    v86 = v83 <= v84;
                                } else {
                                    v87 = *(uint8_t *)((void *)v68 - 3) & 1;
                                    v88 = v6->f0x15_8 & 1;
                                    if (v87 != v88) {
                                        if (v87 != 0) goto continue_b46;
                                        if (v88 == 0) goto L_b146;
                                        v82 = v68;
                                        goto L_b60;
                                    }
                                    v89 = as_f32(v6->f0x10_32);
                                    v90 = (void *)v68 - 8;
                                    v91 = *(float_u *)v90;
                                    v92 = v91 - v89;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v92) ^ u128(0x8000000080000000, 0x8000000080000000))), v92)) {
                                        if (v6->f0x8_32 < *(uint32_u *)((void *)v68 - 16)) goto continue_b46;
                                    } else if (v89 > v91) goto continue_b46;
                                    v93 = *(float_u *)v90;
                                    v94 = as_f32(v6->f0x10_32);
                                    v95 = v94 - v93;
                                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000))), v95)) {
                                        if (*(uint32_u *)((void *)v68 - 16) < v6->f0x8_32) {
                                            v82 = v68;
                                            goto L_b60;
                                        }
                                        goto L_b146;
                                    }
                                    v86 = !(v93 > v94);
                                }
                            } else {
                                v96 = *(uint32_u *)((void *)v68 - 8);
                                v97 = v6->f0x10_32;
                                if (v96 < v97) goto continue_b46;
                                v86 = v96 <= v97;
                            }
                            if (!v86) {
                                v82 = v68;
                                goto L_b60;
                            }
                        L_b146:
                            v98 = (void *)v6 - 24;
                            if (v68 == v6) {
                                v6 = v98;
                                v40 = *(ptr_u *)&local_b8[24];
                                v43 = (uint64_t)sub_142bb4330;
                                v39 = *(uint64_u *)&local_b8[32];
                            } else {
                                v99 = (void *)v6 - 8;
                                *(uint64_u *)&local_b8[16] = *(uint64_u *)v99;
                                *(uint128_t *)local_b8 = *(uint128_u *)v98;
                                v100 = (void *)v68 - 8;
                                *(uint64_u *)v99 = *(uint64_u *)v100;
                                *(uint128_u *)v98 = *(uint128_u *)v82;
                                *(uint64_u *)v100 = *(uint64_u *)&local_b8[16];
                                *(uint128_u *)v82 = *(uint128_t *)local_b8;
                                v6 = v98;
                                v40 = *(ptr_u *)&local_b8[24];
                                v43 = (uint64_t)sub_142bb4330;
                                v39 = *(uint64_u *)&local_b8[32];
                            }
                        continue_b46:
                            v68 = v82;
                        } while ((uint64_t)v68 > (uint64_t)v40);
                    }
                L_b60:
                    v101 = (uint64_t)v55 != v39;
                    if (!v101 && v82 == v40) break;
                    if (__builtin_expect(!!(v82 == v40), 0)) {
                        if (a1 != v55) {
                            *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v6;
                            v6->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v6 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_b8;
                        }
                        *(uint64_u *)&local_b8[16] = v6->f0x10_64;
                        *(uint128_t *)local_b8 = *(uint128_u *)v6;
                        v6->f0x10_64 = v55->f0x10_64;
                        *(uint128_u *)v6 = *(uint128_u *)v55;
                        v55->f0x10_64 = *(uint64_u *)&local_b8[16];
                        *(uint128_u *)v55 = *(uint128_t *)local_b8;
                        v55 = (void *)v55 + 24;
                        v6 = (void *)v6 + 24;
                        a1 = (void *)a1 + 24;
                        v68 = v82;
                    } else {
                        v68 = (void *)v82 - 24;
                        if (v101) {
                            *(uint64_u *)&local_b8[16] = v55->f0x10_64;
                            *(uint128_t *)local_b8 = *(uint128_u *)v55;
                            v102 = (void *)v82 - 8;
                            v55->f0x10_64 = *(uint64_u *)v102;
                            *(uint128_u *)v55 = *(uint128_u *)v68;
                            *(uint64_u *)v102 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)v68 = *(uint128_t *)local_b8;
                            v55 = (void *)v55 + 24;
                        } else {
                            v103 = (void *)v6 - 24;
                            if (v82 != v6) {
                                v104 = (void *)v82 - 8;
                                *(uint64_u *)&local_b8[16] = *(uint64_u *)v104;
                                *(uint128_t *)local_b8 = *(uint128_u *)v68;
                                v105 = (void *)v6 - 8;
                                *(uint64_u *)v104 = *(uint64_u *)v105;
                                *(uint128_u *)v68 = *(uint128_u *)v103;
                                *(uint64_u *)v105 = *(uint64_u *)&local_b8[16];
                                *(uint128_u *)v103 = *(uint128_t *)local_b8;
                            }
                            v106 = (void *)v6 - 8;
                            *(uint64_u *)&local_b8[16] = *(uint64_u *)v106;
                            *(uint128_t *)local_b8 = *(uint128_u *)v103;
                            v107 = (void *)a1 - 8;
                            *(uint64_u *)v106 = *(uint64_u *)v107;
                            a1 = (void *)a1 - 24;
                            *(uint128_u *)v103 = *(uint128_u *)a1;
                            *(uint64_u *)v107 = *(uint64_u *)&local_b8[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_b8;
                            v6 = v103;
                        }
                    }
                }
                v108 = *(uint64_u *)&local_b8[48];
                v109 = (v108 >> 2) + (v108 >> 1);
                if ((int64_t)((uint64_t)v6 - (uint64_t)v40) < (int64_t)(*(uint64_u *)&local_b8[40] - (uint64_t)a1)) {
                    sub_1454624a0(v40, v6, v109, a4);
                    v6 = *(ptr_u *)&local_b8[32];
                    a2 = v6;
                } else {
                    sub_1454624a0(a1, v39, v109, a4);
                    a1 = *(ptr_u *)&local_b8[24];
                    a2 = v6;
                }
                v1 = (uint64_t)v6 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b125;
                *(ptr_u *)&local_b8[40] = v6;
                *(uint64_u *)&local_b8[48] = v109;
            } while (v109 != 0);
        }
        *(ptr_u *)&local_b8[32] = a2;
        *(ptr_u *)&local_b8[24] = a1;
        v110 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v111 = v110 - 1;
        *(uint64_u *)&local_b8[48] = v111;
        v112 = v111 >> 1;
        *(ptr_u *)&local_b8[40] = (void *)a1 + v111 * 24;
        *(ptr_u *)&local_b8[56] = (void *)a1 + ((v112 + (v111 & 0xfffffffffffffffe)) << 3);
        v113 = v110 >> 1;
        for (;;) {
            v114 = v113 - 1;
            v115 = *(uint64_u *)&local_b8[24] + v114 * 24;
            *(uint64_u *)&local_b8[16] = *(uint64_u *)(v115 + 16);
            *(uint128_t *)local_b8 = *(uint128_u *)v115;
            if (v113 > v112) {
                v116 = v114;
            } else {
                v117 = v114;
                do {
                    v118 = *(uint64_u *)&local_b8[24];
                    v119 = v117 << 1;
                    v116 = v119 + 1;
                    v120 = v119 + 2;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v118 + v120 * 24, v118 + v116 * 24)   == 0) {
                        v116 = v120;
                    }
                    v121 = *(ptr_u *)&local_b8[24];
                    v122 = v121 + v116 * 24;
                    v123 = v121 + v117 * 24;
                    *(uint128_u *)v123 = *(uint128_u *)v122;
                    *(uint64_u *)(v123 + 16) = *(uint64_u *)(v122 + 16);
                    v117 = v116;
                } while (v117 < v112);
            }
            if (((uint8_t)v110 & 1) == 0 && v116 == v112) {
                v124 = *(ptr_u *)&local_b8[40];
                v125 = *(ptr_u *)&local_b8[56];
                v116 = *(uint64_u *)&local_b8[48];
                v125->f0x10_64 = v124->f0x10_64;
                *(uint128_u *)v125 = *(uint128_u *)v124;
            }
            if (__builtin_expect(!!(v116 >= v113), 1)) {
                for (;;) {
                    v126 = (v116 - 1) >> 1;
                    v127 = (void *)(*(uint64_u *)&local_b8[24] + v126 * 24);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v127, local_b8)   == 0) break;
                    v128 = *(uint64_u *)&local_b8[24] + v116 * 24;
                    *(uint64_u *)(v128 + 16) = *(uint64_u *)(v127 + 16);
                    *(uint128_u *)v128 = *(uint128_u *)v127;
                    if (v126 < v113) {
                        v116 = v126;
                        goto continue_b190;
                    }
                    v116 = v126;
                }
            }
        continue_b190:
            v129 = *(uint64_u *)&local_b8[24] + v116 * 24;
            *(uint64_u *)(v129 + 16) = *(uint64_u *)&local_b8[16];
            *(uint128_u *)v129 = *(uint128_t *)local_b8;
            if (v113 > 1) {
                v113 = v114;
            } else {
                break;
            }
        }
        v130 = *(ptr_u *)&local_b8[32];
        v131 = *(ptr_u *)&local_b8[24];
        if ((int64_t)((uint64_t)v130 - (uint64_t)v131) < 25) {
            return;
        }
        do {
            v132 = v130 - 8;
            v133 = *(uint64_u *)v132;
            v134 = v130 - 24;
            *(ptr_u *)&local_b8[32] = v134;
            v135 = (uint64_t)v134 - (uint64_t)v131;
            *(uint64_u *)&local_b8[16] = v133;
            *(uint128_t *)local_b8 = *(uint128_u *)v134;
            *(uint128_u *)v134 = *(uint128_u *)v131;
            *(uint64_u *)v132 = v131->f0x10_64;
            v136 = (v135 >> 3) * -6148914691236517205;
            v137 = v136 - 1;
            v138 = v137 >> 1;
            if (v138 < 1) {
                v139 = 0;
            } else {
                v140 = 0;
                do {
                    v141 = *(uint64_u *)&local_b8[24];
                    v142 = v140 << 1;
                    v139 = v142 + 1;
                    v143 = v142 + 2;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v141 + v143 * 24, v141 + v139 * 24)   == 0) {
                        v139 = v143;
                    }
                    v144 = *(ptr_u *)&local_b8[24];
                    v145 = v144 + v139 * 24;
                    v146 = v144 + v140 * 24;
                    *(uint128_u *)v146 = *(uint128_u *)v145;
                    *(uint64_u *)(v146 + 16) = *(uint64_u *)(v145 + 16);
                    v140 = v139;
                } while (v140 < v138);
            }
            if (__builtin_expect(!!(((uint8_t)v136 & 1) == 0 && v139 == v138), 0)) {
                v147 = *(ptr_u *)&local_b8[24];
                v148 = v147 + v137 * 24;
                v149 = v147 + v138 * 24;
                *(uint64_u *)(v149 + 16) = *(uint64_u *)(v148 + 16);
                *(uint128_u *)v149 = *(uint128_u *)v148;
                v139 = v137;
            }
            if (v139 < 1) goto continue_b207;
            for (;;) {
                v150 = v139 - 1;
                v151 = v150 >> 1;
                v152 = (void *)(*(uint64_u *)&local_b8[24] + ((v151 + (v150 & 0xfffffffffffffffe)) << 3));
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v152, local_b8)   == 0) break;
                v153 = *(uint64_u *)&local_b8[24] + v139 * 24;
                *(uint64_u *)(v153 + 16) = *(uint64_u *)(v152 + 16);
                *(uint128_u *)v153 = *(uint128_u *)v152;
                if (v150 <= 1) {
                    v139 = 0;
                    break;
                }
                v139 = v151;
            }
        continue_b207:
            v131 = *(ptr_u *)&local_b8[24];
            v154 = (void *)v131 + v139 * 24;
            *(uint64_u *)(v154 + 16) = *(uint64_u *)&local_b8[16];
            v130 = *(ptr_u *)&local_b8[32];
            *(uint128_u *)v154 = *(uint128_t *)local_b8;
        } while (v135 > 24);
        return;
    }
L_b125:
    v155 = (void *)a1 + 24;
    v156 = (void *)v155 != a2;
    v157 = (void *)a1 != a2;
    if (__builtin_expect(!!((void *)a1 != a2 && (void *)v155 != a2), 0)) {
        v158 = a1;
        for (;;) {
            *(uint64_u *)&local_b8[16] = v155->f0x10_64;
            *(uint128_t *)local_b8 = *(uint128_u *)v155;
            if (__builtin_expect(!!(a4 != (uint64_t)sub_142bb4330), 0)) {
                if (__builtin_expect(!!(a4 != (uint64_t)sub_1456eb6e0), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_b8, a1, v158)   != 0) {
                        sub_14503ae80(a1, v155, (void *)v158 + 48);
                        v159 = a1;
                    } else {
                        v160 = ((fn_t)a4)(local_b8, (void *)v155 - 24, v158, a1);
                        v161 = v155;
                        v159 = v155;
                        while ((uint8_t)v160 != 0) {
                            v159 = (void *)v161 - 24;
                            v161->f0x10_64 = *(uint64_u *)((void *)v161 - 8);
                            *(uint128_u *)v161 = *(uint128_u *)v159;
                            v160 = ((fn_t)a4)(local_b8, (void *)v161 - 48, __noarg, a1);
                            v161 = v159;
                        }
                    }
                } else {
                    v162 = *(uint32_u *)&local_b8[16];
                    if (v162 < a1->f0x10_32) {
                        sub_14503ae80(a1, v155, (void *)v158 + 48);
                        v159 = a1;
                    } else {
                        if (v162 >= *(uint32_u *)((void *)v155 - 8)) {
                            v159 = v155;
                            goto continue_b229;
                        }
                        v163 = v155;
                        for (;;) {
                            v159 = (void *)v163 - 24;
                            v163->f0x10_64 = *(uint64_u *)((void *)v163 - 8);
                            *(uint128_u *)v163 = *(uint128_u *)v159;
                            if (*(uint32_u *)&local_b8[16] < *(uint32_u *)((void *)v163 - 32)) {
                                v163 = v159;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } else {
                v164 = *(uint8_t *)&local_b8[20];
                v165 = a1->f0x14_8;
                if (__builtin_expect(!!(v164 != v165), 1)) {
                    if (v164 < v165) {
                        sub_14503ae80(a1, v155, (void *)v158 + 48);
                        v159 = a1;
                        goto continue_b229;
                    }
                    v166 = v164;
                    v159 = v155;
                } else {
                    v167 = *(uint8_t *)&local_b8[21] & 1;
                    if (v167 != (a1->f0x15_8 & 1)) {
                        if (v167 != 0) {
                            sub_14503ae80(a1, v155, (void *)v158 + 48);
                            v159 = a1;
                            goto continue_b229;
                        }
                        v166 = v164;
                        v159 = v155;
                    } else {
                        v168 = as_f32(a1->f0x10_32);
                        v169 = *(float_u *)&local_b8[16];
                        v170 = v169 - v168;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v170) ^ u128(0x8000000080000000, 0x8000000080000000))), v170)) {
                            if (a1->f0x8_32 < *(uint32_u *)&local_b8[8]) {
                                sub_14503ae80(a1, v155, (void *)v158 + 48);
                                v159 = a1;
                                goto continue_b229;
                            }
                            v166 = v164;
                            v159 = v155;
                        } else {
                            if (v168 > v169) {
                                sub_14503ae80(a1, v155, (void *)v158 + 48);
                                v159 = a1;
                                goto continue_b229;
                            }
                            v166 = v164;
                            v159 = v155;
                        }
                    }
                }
                for (;;) {
                    v171 = *(uint8_t *)((void *)v159 - 4);
                    if (v166 != v171) {
                        if (v166 >= v171) break;
                    } else {
                        v172 = *(uint8_t *)&local_b8[21] & 1;
                        if (v172 != (*(uint8_t *)((void *)v159 - 3) & 1)) {
                            if (v172 == 0) break;
                        } else {
                            v173 = *(float_u *)((void *)v159 - 8);
                            v174 = *(float_u *)&local_b8[16];
                            v175 = v174 - v173;
                            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v175) ^ u128(0x8000000080000000, 0x8000000080000000))), v175)) {
                                if (*(uint32_u *)((void *)v159 - 16) >= *(uint32_u *)&local_b8[8]) break;
                            } else if (!(v173 > v174)) break;
                        }
                    }
                    v176 = (void *)v159 - 24;
                    v159->f0x10_64 = *(uint64_u *)((void *)v159 - 8);
                    *(uint128_u *)v159 = *(uint128_u *)v176;
                    v166 = *(uint8_t *)&local_b8[20];
                    v159 = v176;
                }
            }
        continue_b229:
            v159->f0x10_64 = *(uint64_u *)&local_b8[16];
            v177 = (void *)v155 + 24;
            *(uint128_u *)v159 = *(uint128_t *)local_b8;
            if (__builtin_expect(!!((void *)v177 == a2), 0)) {
                return;
            }
            v158 = v155;
            v155 = v177;
        }
    }
    if ((v157 & v156) != 1) {
        return;
    }
    v178 = a1;
    do {
        v179 = v155->f0x10_64;
        *(uint64_u *)&local_b8[16] = v179;
        *(uint128_t *)local_b8 = *(uint128_u *)v155;
        if (__builtin_expect(!!(a4 != (uint64_t)sub_142bb4330), 1)) {
            if (__builtin_expect(!!(a4 != (uint64_t)sub_1456eb6e0), 1)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_b8, a1)   != 0), 0)) {
                    sub_14503ae80(a1, v155, (void *)v178 + 48);
                    v180 = a1;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_b8, (void *)v155 - 24)   == 0) {
                        v180 = v155;
                        goto continue_b162;
                    }
                    v181 = v155;
                    for (;;) {
                        v180 = (void *)v181 - 24;
                        v181->f0x10_64 = *(uint64_u *)((void *)v181 - 8);
                        *(uint128_u *)v181 = *(uint128_u *)v180;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_b8, (void *)v181 - 48)   != 0) {
                            v181 = v180;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                v182 = *(uint32_u *)&local_b8[16];
                if (v182 < a1->f0x10_32) {
                    sub_14503ae80(a1, v155, (void *)v178 + 48);
                    v180 = a1;
                } else {
                    if (v182 >= *(uint32_u *)((void *)v155 - 8)) {
                        v180 = v155;
                        goto continue_b162;
                    }
                    v183 = v155;
                    for (;;) {
                        v180 = (void *)v183 - 24;
                        v183->f0x10_64 = *(uint64_u *)((void *)v183 - 8);
                        *(uint128_u *)v183 = *(uint128_u *)v180;
                        if (*(uint32_u *)&local_b8[16] < *(uint32_u *)((void *)v183 - 32)) {
                            v183 = v180;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            v184 = *(uint8_t *)&local_b8[20];
            v185 = v184;
            v186 = a1->f0x14_8;
            v187 = v184 < v186;
            if (v184 != v186) {
                if (v187) {
                    sub_14503ae80(a1, v155, (void *)v178 + 48);
                    v180 = a1;
                    goto continue_b162;
                }
                v180 = v155;
            } else {
                v188 = *(uint8_t *)&local_b8[21] & 1;
                if (v188 != (a1->f0x15_8 & 1)) {
                    if (v188 != 0) {
                        sub_14503ae80(a1, v155, (void *)v178 + 48);
                        v180 = a1;
                        goto continue_b162;
                    }
                    v180 = v155;
                } else {
                    v189 = as_f32(a1->f0x10_32);
                    v190 = *(float_u *)&local_b8[16];
                    v191 = v190 - v189;
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v191) ^ u128(0x8000000080000000, 0x8000000080000000))), v191)) {
                        if (a1->f0x8_32 < *(uint32_u *)&local_b8[8]) {
                            sub_14503ae80(a1, v155, (void *)v178 + 48);
                            v180 = a1;
                            goto continue_b162;
                        }
                        v180 = v155;
                    } else {
                        if (v189 > v190) {
                            sub_14503ae80(a1, v155, (void *)v178 + 48);
                            v180 = a1;
                            goto continue_b162;
                        }
                        v180 = v155;
                    }
                }
            }
            for (;;) {
                v192 = *(uint8_t *)((void *)v180 - 4);
                if (v185 != v192) {
                    v193 = v185 < v192;
                } else {
                    v194 = *(uint8_t *)&local_b8[21] & 1;
                    if (v194 != (*(uint8_t *)((void *)v180 - 3) & 1)) {
                        if (v194 != 0) goto continue_b174;
                        break;
                    }
                    v195 = *(float_u *)((void *)v180 - 8);
                    v196 = *(float_u *)&local_b8[16];
                    v197 = v196 - v195;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v197) ^ u128(0x8000000080000000, 0x8000000080000000))), v197))) {
                        if (v195 > v196) goto continue_b174;
                        break;
                    }
                    v193 = *(uint32_u *)((void *)v180 - 16) < *(uint32_u *)&local_b8[8];
                }
                if (!v193) break;
            continue_b174:
                v198 = (void *)v180 - 24;
                v199 = *(uint64_u *)((void *)v180 - 8);
                v180->f0x10_64 = v199;
                *(uint128_u *)v180 = *(uint128_u *)v198;
                v185 = *(uint8_t *)&local_b8[20];
                v180 = v198;
            }
        }
    continue_b162:
        v180->f0x10_64 = *(uint64_u *)&local_b8[16];
        v200 = (void *)v155 + 24;
        *(uint128_u *)v180 = *(uint128_t *)local_b8;
        v178 = v155;
        v155 = v200;
    } while ((void *)v155 != a2);
    return;
}
