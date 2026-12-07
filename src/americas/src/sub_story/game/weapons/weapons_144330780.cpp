#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144330780.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144330710.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *class_1465d2580::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v8, v9, v15, v16, v17;
    struct s_1404aefe0_0 *v3;
    int32_t v4, v10, v11, v14, v18;
    float v5;
    uint16_t v6;
    struct s_144330780_32 *v7;
    int32_t v12;
    uint128_t v13;
    uint8_t local_b8[44];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint32_t local_4c;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = ((uint64_t)(sub_144e6ea00(a3, 0)));
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        local_4c = 0;
        sub_1450e5730(((struct s_1450e5730_0 *)(local_b8)));
        *(uint64_u *)&local_b8[16] = v1;
        *(uint32_u *)&local_b8[24] = 0x41c80000;
        v2 = ((uint64_t)(sub_14047ce60(a3, 1)));
        *(uint32_u *)&local_b8[40] = *(uint32_u *)&local_b8[40] | (v2 != 0);
        v3 = (struct s_1404aefe0_0 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_b8)));
        if (v3 == NULL) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        if ((uint8_t)sub_1404aefe0(v3, local_54, &local_4c, local_50) == 0) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v5 = as_f32(local_4c);
        if (v5 == 0.0f) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v6 = this->f0x18_16;
        if (v6 == 0) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v7 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 8));
        v8 = (uint32_t)(((uint64_t)v6 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v9 = (uint64_t)local_b8 - v8;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 + 1;
            v13 = *(uint64_u *)(v7->f0x8_64 + ((uint64_t)v10 << 3));
            *(uint64_u *)(v9 + ((uint64_t)v11 << 3)) = v_shuffle32x4(v13, v13, 1, 0, 6, 7);
            if (v12 < v7->f0x10_16) {
                v10 = v12;
            } else {
                v10 = 0;
                v7 = NULL;
            }
            v14 = v11 + 1;
            v11 = v14;
        } while (((v7 != NULL) | (v10 != 0)) != 0);
        if (v14 != v6) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v15 = (uint64_t)v14 << 3;
        sub_144330970(((void *)(v9)), ((void *)(v9 + v15)), v14);
        v16 = 0;
        do {
            v17 = v9 + v16;
            if (*(float_u *)v17 >= v5) {
                v18 = *(uint32_u *)(v17 + 4);
                if (v18 != 0) {
                    v4 = v18;
                    *(uint32_u *)a2 = v4;
                    return a2;
                }
            }
            v16 = v16 + 8;
        } while (v15 != v16);
        v4 = 0;
        *(uint32_u *)a2 = v4;
    }
    return a2;
}

int8_t class_1465d2580__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xb3862fa4);
}

void *class_1465d2580__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb3862fa4;
    return a2;
}

void sub_144330970(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v22, v24, v30, v31, v32, v44, v64, v77, v142, v145, v151, v155, v171, v176, v184,
        v195, v205;
    void *v2, *v3, *v7, *v17, *v18, *v20, *v21, *v33, *v39, *v50, *v51, *v57, *v58, *v62, *v70, *v76,
        *v81, *v91, *v93, *v94, *v96, *v97, *v98, *v99, *v100, *v104, *v107, *v109, *v112, *v115, *v117,
        *v120, *v122, *v124, *v126, *v128, *v129, *v131, *v132, *v133, *v135, *v137, *v139, *v141, *v146,
        *v152, *v156, *v157, *v158, *v160, *v164, *v165, *v166, *v168, *v177, *v181, *v182, *v183, *v186,
        *v190, *v191, *v192, *v193, *v194, *v199, *v200, *v204, *v206, *v207;
    int64_t v6, v143, v144, v149, v150, v159, v170, v172, v173, v174, v175, v180, v185;
    float v8, v9, v10, v11, v16, v23, v25, v34, v40, v43, v45, v52, v59, v63, v65, v71, v78, v82, v83,
        v84, v85, v90, v101, v102, v110, v111, v147, v153, v154, v161, v167, v178, v179, v187, v196, v197,
        v201;
    uint32_t v12, v13, v14, v15, v19, v26, v27, v28, v29, v35, v36, v37, v38, v41, v42, v46, v47, v48,
        v49, v53, v54, v55, v56, v60, v61, v66, v67, v68, v69, v72, v73, v74, v75, v79, v80, v86, v87,
        v88, v89, v92, v95, v103, v105, v106, v108, v113, v114, v116, v118, v119, v121, v123, v125, v127,
        v130, v134, v136, v138, v140, v148, v162, v163, v169, v188, v189, v198, v202, v203;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 8;
                v4 = (uint64_t)a2 - (uint64_t)a1;
                v5 = (int64_t)v4 >> 4;
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                v7 = ((char *)(a1)) + (v5 << 3);
                if (v6 < 41) {
                    v9 = *(float_u *)a1;
                    v8 = *(float_u *)v7;
                    if (!(v9 > v8)) {
                        if (v8 > v9 || v4 < 16) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v12 = *(uint32_u *)(((char *)(v7)) + 4);
                        v13 = *(uint32_u *)(((char *)(a1)) + 4);
                        if (v12 >= v13) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v14 = v13;
                        v15 = v12;
                    } else {
                        if (v4 < 16) {
                            v10 = v8;
                            v11 = v9;
                            goto L_b38;
                        }
                        v14 = *(uint32_u *)(((char *)(a1)) + 4);
                        v15 = *(uint32_u *)(((char *)(v7)) + 4);
                    }
                    *(float_u *)v7 = v9;
                    *(float_u *)a1 = v8;
                    *(uint32_u *)(((char *)(v7)) + 4) = v14;
                    *(uint32_u *)(((char *)(a1)) + 4) = v15;
                    v10 = *(float_u *)v7;
                    v11 = v8;
                L_b38:
                    v16 = *(float_u *)v3;
                    if (!(v10 > v16) && (v16 > v10 || *(uint32_u *)(((char *)(a2)) - 4) >= *(uint32_u *)(((char *)(v7)) + 4))) {
                        v17 = v7;
                        goto L_b100;
                    }
                    if (v3 != v7) {
                        *(float_u *)v3 = v10;
                        *(float_u *)v7 = v16;
                        v18 = ((char *)(a2)) - 4;
                        v19 = *(uint32_u *)v18;
                        v20 = ((char *)(v7)) + 4;
                        *(uint32_u *)v20 = v19;
                        *(uint32_u *)v18 = *(uint32_u *)v20;
                        v11 = *(float_u *)a1;
                        v10 = *(float_u *)v7;
                    }
                    if (!(v11 > v10)) {
                        if (v10 > v11 || v4 < 16 || *(uint32_u *)(((char *)(v7)) + 4) >= *(uint32_u *)(((char *)(a1)) + 4)) {
                            v17 = v7;
                            goto L_b100;
                        }
                    } else if (v4 < 16) {
                        v17 = v7;
                        goto L_b100;
                    }
                    *(float_u *)v7 = v11;
                    *(float_u *)a1 = v10;
                    v21 = a1;
                } else {
                    v22 = v6 + 1;
                    v23 = *(float_u *)a1;
                    v24 = v22 & 0xfffffffffffffff8;
                    v21 = ((char *)(a1)) + v24;
                    v25 = *(float_u *)v21;
                    if (__builtin_expect(!!(!(v23 > v25)), 0)) {
                        if (v25 > v23) goto L_b29;
                        v26 = *(uint32_u *)(((char *)(v21)) + 4);
                        v27 = *(uint32_u *)(((char *)(a1)) + 4);
                        if (v26 >= v27) goto L_b29;
                        v28 = v27;
                        v29 = v26;
                    } else {
                        v28 = *(uint32_u *)(((char *)(a1)) + 4);
                        v29 = *(uint32_u *)(((char *)(v21)) + 4);
                    }
                    *(float_u *)v21 = v23;
                    *(float_u *)a1 = v25;
                    *(uint32_u *)(((char *)(v21)) + 4) = v28;
                    *(uint32_u *)(((char *)(a1)) + 4) = v29;
                    v25 = *(float_u *)v21;
                L_b29:
                    v30 = v22 >> 3;
                    v31 = v30 << 1;
                    v32 = v30 << 4;
                    v33 = ((char *)(a1)) + v32;
                    v34 = *(float_u *)v33;
                    if (!(v25 > v34)) {
                        if (v34 > v25) goto L_144330c2c;
                        v35 = *(uint32_u *)(((char *)(v33)) + 4);
                        v36 = *(uint32_u *)(((char *)(v21)) + 4);
                        if (v35 >= v36) goto L_144330c2c;
                        v37 = v36;
                        v38 = v35;
                    } else {
                        v37 = *(uint32_u *)(((char *)(v21)) + 4);
                        v38 = *(uint32_u *)(((char *)(v33)) + 4);
                    }
                    *(float_u *)v33 = v25;
                    *(float_u *)v21 = v34;
                    *(uint32_u *)(((char *)(v33)) + 4) = v37;
                    v39 = ((char *)(v21)) + 4;
                    *(uint32_u *)v39 = v38;
                    v40 = *(float_u *)a1;
                    if (!(v40 > v34)) {
                        if (v34 > v40) goto L_144330c2c;
                        v41 = *(uint32_u *)(((char *)(a1)) + 4);
                        if (v38 >= v41) goto L_144330c2c;
                        v42 = v41;
                    } else {
                        v42 = *(uint32_u *)(((char *)(a1)) + 4);
                    }
                    *(float_u *)v21 = v40;
                    *(float_u *)a1 = v34;
                    *(uint32_u *)v39 = v42;
                    *(uint32_u *)(((char *)(a1)) + 4) = v38;
                L_144330c2c:
                    v43 = *(float_u *)v7;
                    v44 = -v30;
                    v45 = *(float_u *)(((char *)(v7)) - v24);
                    if (!(v45 > v43)) {
                        if (v43 > v45) goto L_b54;
                        v46 = *(uint32_u *)(((char *)(v7)) + 4);
                        v47 = *(uint32_u *)(((char *)(v7)) + (v44 << 3) + 4);
                        if (v46 >= v47) goto L_b54;
                        v48 = v47;
                        v49 = v46;
                    } else {
                        v48 = *(uint32_u *)(((char *)(v7)) + (v44 << 3) + 4);
                        v49 = *(uint32_u *)(((char *)(v7)) + 4);
                    }
                    *(float_u *)v7 = v45;
                    v50 = ((char *)(v7)) + (v44 << 3);
                    *(float_u *)v50 = v43;
                    *(uint32_u *)(((char *)(v7)) + 4) = v48;
                    *(uint32_u *)(((char *)(v50)) + 4) = v49;
                    v43 = *(float_u *)v7;
                L_b54:
                    v51 = ((char *)(v7)) + v24;
                    v52 = *(float_u *)v51;
                    if (!(v43 > v52)) {
                        if (v52 > v43) goto L_144330d25;
                        v53 = *(uint32_u *)(((char *)(v51)) + 4);
                        v54 = *(uint32_u *)(((char *)(v7)) + 4);
                        if (v53 >= v54) goto L_144330d25;
                        v55 = v54;
                        v56 = v53;
                    } else {
                        v55 = *(uint32_u *)(((char *)(v7)) + 4);
                        v56 = *(uint32_u *)(((char *)(v51)) + 4);
                    }
                    *(float_u *)v51 = v43;
                    *(float_u *)v7 = v52;
                    *(uint32_u *)(((char *)(v51)) + 4) = v55;
                    v57 = ((char *)(v7)) + 4;
                    *(uint32_u *)v57 = v56;
                    v58 = ((char *)(v7)) + (v44 << 3);
                    v59 = *(float_u *)v58;
                    if (!(v59 > v52)) {
                        if (v52 > v59) goto L_144330d25;
                        v60 = *(uint32_u *)(((char *)(v58)) + 4);
                        if (v56 >= v60) goto L_144330d25;
                        v61 = v60;
                    } else {
                        v61 = *(uint32_u *)(((char *)(v58)) + 4);
                    }
                    *(float_u *)v7 = v59;
                    *(float_u *)v58 = v52;
                    *(uint32_u *)v57 = v61;
                    *(uint32_u *)(((char *)(v58)) + 4) = v56;
                L_144330d25:
                    v62 = ((char *)(v3)) + (v44 << 3);
                    v63 = *(float_u *)v62;
                    v64 = -v31;
                    v65 = *(float_u *)(((char *)(v3)) - v32);
                    if (__builtin_expect(!!(!(v65 > v63)), 1)) {
                        if (v63 > v65) goto L_b72;
                        v66 = *(uint32_u *)(((char *)(v62)) + 4);
                        v67 = *(uint32_u *)(((char *)(v3)) + (v64 << 3) + 4);
                        if (v66 >= v67) goto L_b72;
                        v68 = v67;
                        v69 = v66;
                    } else {
                        v68 = *(uint32_u *)(((char *)(v3)) + (v64 << 3) + 4);
                        v69 = *(uint32_u *)(((char *)(v62)) + 4);
                    }
                    *(float_u *)v62 = v65;
                    v70 = ((char *)(v3)) + (v64 << 3);
                    *(float_u *)v70 = v63;
                    *(uint32_u *)(((char *)(v62)) + 4) = v68;
                    *(uint32_u *)(((char *)(v70)) + 4) = v69;
                    v63 = *(float_u *)v62;
                L_b72:
                    v71 = *(float_u *)v3;
                    if (!(v63 > v71)) {
                        if (v71 > v63) goto L_144330de8;
                        v72 = *(uint32_u *)(((char *)(a2)) - 4);
                        v73 = *(uint32_u *)(((char *)(v62)) + 4);
                        if (v72 >= v73) goto L_144330de8;
                        v74 = v73;
                        v75 = v72;
                    } else {
                        v74 = *(uint32_u *)(((char *)(v62)) + 4);
                        v75 = *(uint32_u *)(((char *)(a2)) - 4);
                    }
                    *(float_u *)v3 = v63;
                    *(float_u *)v62 = v71;
                    *(uint32_u *)(((char *)(a2)) - 4) = v74;
                    v76 = ((char *)(v62)) + 4;
                    *(uint32_u *)v76 = v75;
                    v77 = v64 << 3;
                    v78 = *(float_u *)(((char *)(a2)) + v77 - 8);
                    if (!(v78 > v71)) {
                        if (v71 > v78) goto L_144330de8;
                        v79 = *(uint32_u *)(((char *)(v3)) + v77 + 4);
                        if (v75 >= v79) goto L_144330de8;
                        v80 = v79;
                    } else {
                        v80 = *(uint32_u *)(((char *)(v3)) + v77 + 4);
                    }
                    *(float_u *)v62 = v78;
                    v81 = ((char *)(v3)) + v77;
                    *(float_u *)v81 = v71;
                    *(uint32_u *)v76 = v80;
                    *(uint32_u *)(((char *)(v81)) + 4) = v75;
                L_144330de8:
                    v82 = *(float_u *)v7;
                    v83 = *(float_u *)v21;
                    if (!(v83 > v82)) {
                        if (v82 > v83 || v30 == v5) {
                            v84 = v82;
                            v85 = v83;
                            goto L_b88;
                        }
                        v86 = *(uint32_u *)(((char *)(v7)) + 4);
                        v87 = *(uint32_u *)(((char *)(v21)) + 4);
                        if (v86 >= v87) {
                            v84 = v82;
                            v85 = v83;
                            goto L_b88;
                        }
                        v88 = v87;
                        v89 = v86;
                    } else {
                        if (v30 == v5) {
                            v84 = v82;
                            v85 = v83;
                            goto L_b88;
                        }
                        v88 = *(uint32_u *)(((char *)(v21)) + 4);
                        v89 = *(uint32_u *)(((char *)(v7)) + 4);
                    }
                    *(float_u *)v7 = v83;
                    *(float_u *)v21 = v82;
                    *(uint32_u *)(((char *)(v7)) + 4) = v88;
                    *(uint32_u *)(((char *)(v21)) + 4) = v89;
                    v84 = *(float_u *)v7;
                    v85 = v82;
                L_b88:
                    v90 = *(float_u *)v62;
                    if (!(v84 > v90) && (v90 > v84 || *(uint32_u *)(((char *)(v62)) + 4) >= *(uint32_u *)(((char *)(v7)) + 4))) {
                        v17 = v7;
                        goto L_b100;
                    }
                    if (v62 != v7) {
                        *(float_u *)v62 = v84;
                        *(float_u *)v7 = v90;
                        v91 = ((char *)(v62)) + 4;
                        v92 = *(uint32_u *)v91;
                        v93 = ((char *)(v7)) + 4;
                        *(uint32_u *)v91 = *(uint32_u *)v93;
                        *(uint32_u *)v93 = v92;
                        v85 = *(float_u *)v21;
                        v84 = *(float_u *)v7;
                    }
                    if (!(v85 > v84)) {
                        if (v84 > v85 || v30 == v5 || *(uint32_u *)(((char *)(v7)) + 4) >= *(uint32_u *)(((char *)(v21)) + 4)) {
                            v17 = v7;
                            goto L_b100;
                        }
                    } else if (v30 == v5) {
                        v17 = v7;
                        goto L_b100;
                    }
                    *(float_u *)v7 = v85;
                    *(float_u *)v21 = v84;
                }
                v94 = ((char *)(v7)) + 4;
                v95 = *(uint32_u *)v94;
                v96 = ((char *)(v21)) + 4;
                *(uint32_u *)v94 = *(uint32_u *)v96;
                *(uint32_u *)v96 = v95;
                v17 = v7;
            L_b100:
                while ((uint64_t)v17 > (uint64_t)a1) {
                    v97 = ((char *)(v17)) - 8;
                    if (f32_lessgreater(*(float_u *)v97, *(float_u *)v17) || *(uint32_u *)(((char *)(v17)) + 4) != *(uint32_u *)(((char *)(v17)) - 4)) break;
                    v17 = v97;
                }
                v98 = ((char *)(v7)) + 8;
                while ((uint64_t)v98 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)v98, *(float_u *)v17)) break;
                    if (*(uint32_u *)(((char *)(v17)) + 4) != *(uint32_u *)(((char *)(v98)) + 4)) break;
                    v98 = ((char *)(v98)) + 8;
                }
                v99 = v98;
                v100 = v17;
                for (;;) {
                    for (; (uint64_t)v99 < (uint64_t)a2; v99 = ((void *)((uint64_t)v99 + 8))) {
                        v101 = *(float_u *)v17;
                        v102 = *(float_u *)v99;
                        if (v102 > v101) continue;
                        if (v101 > v102) break;
                        v103 = *(uint32_u *)(((char *)(v17)) + 4);
                        v104 = ((char *)(v99)) + 4;
                        v105 = *(uint32_u *)v104;
                        if (v103 < v105) continue;
                        if (v103 > v105) break;
                        if (v99 != v98) {
                            v106 = *(uint32_u *)v98;
                            *(float_u *)v98 = v102;
                            *(uint32_u *)v99 = v106;
                            v107 = ((char *)(v98)) + 4;
                            v108 = *(uint32_u *)v107;
                            *(uint32_u *)v107 = *(uint32_u *)v104;
                            *(uint32_u *)v104 = v108;
                        }
                        v98 = ((char *)(v98)) + 8;
                    }
                    if ((uint64_t)v100 <= (uint64_t)a1) {
                        v109 = v100;
                    } else {
                        do {
                            v109 = ((char *)(v100)) - 8;
                            v110 = *(float_u *)v109;
                            v111 = *(float_u *)v17;
                            if (!(v111 > v110)) {
                                if (!(v110 > v111)) {
                                    v112 = ((char *)(v100)) - 4;
                                    v113 = *(uint32_u *)v112;
                                    v114 = *(uint32_u *)(((char *)(v17)) + 4);
                                    if (v113 < v114) goto continue_b124;
                                    if (v113 <= v114) {
                                        v115 = ((char *)(v17)) - 8;
                                        if (v100 == v17) {
                                            v17 = v115;
                                            goto continue_b124;
                                        }
                                        *(float_u *)v115 = v110;
                                        v116 = *(uint32_u *)v115;
                                        *(uint32_u *)v109 = v116;
                                        v117 = ((char *)(v17)) - 4;
                                        *(uint32_u *)v117 = *(uint32_u *)v112;
                                        v118 = *(uint32_u *)v117;
                                        *(uint32_u *)v112 = v118;
                                        v17 = v115;
                                        goto continue_b124;
                                    }
                                }
                                v109 = v100;
                                goto L_b131;
                            }
                        continue_b124:
                            v100 = v109;
                        } while ((uint64_t)v100 > (uint64_t)a1);
                    }
                L_b131:
                    if (v99 == a2 && v109 == a1) break;
                    if (v109 == a1) {
                        if (v98 != v99 && v17 != v98) {
                            v119 = *(uint32_u *)v17;
                            *(uint32_u *)v17 = *(uint32_u *)v98;
                            *(uint32_u *)v98 = v119;
                            v120 = ((char *)(v17)) + 4;
                            v121 = *(uint32_u *)v120;
                            v122 = ((char *)(v98)) + 4;
                            *(uint32_u *)v120 = *(uint32_u *)v122;
                            *(uint32_u *)v122 = v121;
                        }
                        if (v17 != v99) {
                            *(uint32_u *)v17 = *(uint32_u *)v99;
                            v123 = *(uint32_u *)v17;
                            *(uint32_u *)v99 = v123;
                            v124 = ((char *)(v17)) + 4;
                            v125 = *(uint32_u *)v124;
                            v126 = ((char *)(v99)) + 4;
                            *(uint32_u *)v124 = *(uint32_u *)v126;
                            *(uint32_u *)v126 = v125;
                        }
                        v98 = ((char *)(v98)) + 8;
                        v99 = ((char *)(v99)) + 8;
                        v17 = ((char *)(v17)) + 8;
                        v100 = a1;
                    } else {
                        v100 = ((char *)(v109)) - 8;
                        if (v99 == a2) {
                            if (v109 != v17) {
                                v127 = *(uint32_u *)v100;
                                v128 = ((char *)(v17)) - 8;
                                *(uint32_u *)v100 = *(uint32_u *)v128;
                                *(uint32_u *)v128 = v127;
                                v129 = ((char *)(v109)) - 4;
                                v130 = *(uint32_u *)v129;
                                v131 = ((char *)(v17)) - 4;
                                *(uint32_u *)v129 = *(uint32_u *)v131;
                                *(uint32_u *)v131 = v130;
                            }
                            v132 = ((char *)(v17)) - 8;
                            v133 = ((char *)(v98)) - 8;
                            if (v17 == v98) {
                                v98 = v133;
                                v17 = v132;
                            } else {
                                v134 = *(uint32_u *)v132;
                                *(uint32_u *)v132 = *(uint32_u *)v133;
                                *(uint32_u *)v133 = v134;
                                v135 = ((char *)(v17)) - 4;
                                v136 = *(uint32_u *)v135;
                                v137 = ((char *)(v98)) - 4;
                                *(uint32_u *)v135 = *(uint32_u *)v137;
                                *(uint32_u *)v137 = v136;
                                v98 = v133;
                                v17 = v132;
                            }
                        } else {
                            if (v99 != v100) {
                                v138 = *(uint32_u *)v99;
                                *(uint32_u *)v99 = *(uint32_u *)v100;
                                *(uint32_u *)v100 = v138;
                                v139 = ((char *)(v99)) + 4;
                                v140 = *(uint32_u *)v139;
                                v141 = ((char *)(v109)) - 4;
                                *(uint32_u *)v139 = *(uint32_u *)v141;
                                *(uint32_u *)v141 = v140;
                            }
                            v99 = ((char *)(v99)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v17 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v98)) {
                    sub_144330970(v98, a2, a3);
                    v2 = v17;
                    a2 = v17;
                } else {
                    sub_144330970(a1, v17, a3);
                    v2 = a2;
                    a1 = v98;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v142 = (v1 >> 3) - 1;
        v143 = v142 >> 1;
        v144 = v1 >> 4;
        for (;;) {
            v145 = v144 - 1;
            v146 = ((char *)(a1)) + (v144 << 3);
            v147 = *(float_u *)(((char *)(v146)) - 8);
            v148 = *(uint32_u *)(((char *)(v146)) - 4);
            if (v144 > v143) {
                v149 = v145;
            } else {
                v150 = v145;
                do {
                    v151 = v150 << 1;
                    v149 = v151 + 1;
                    v152 = ((char *)(a1)) + (v150 << 4);
                    v153 = *(float_u *)(((char *)(v152)) + 8);
                    v154 = *(float_u *)(((char *)(v152)) + 16);
                    if (!(v153 > v154)) {
                        v155 = v151 + 2;
                        if (v154 > v153 || *(uint32_u *)(((char *)(v152)) + 20) >= *(uint32_u *)(((char *)(a1)) + (v149 << 3) + 4)) {
                            v153 = v154;
                            v149 = v155;
                            goto continue_b160;
                        }
                    }
                continue_b160:
                    v156 = ((char *)(a1)) + (v150 << 3);
                    *(float_u *)v156 = v153;
                    *(uint32_u *)(((char *)(v156)) + 4) = *(uint32_u *)(((char *)(a1)) + (v149 << 3) + 4);
                    v150 = v149;
                } while (v150 < v143);
            }
            if (((uint8_t)v1 & 8) == 0 && v149 == v143) {
                v157 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                v158 = ((char *)(a1)) + (v143 << 3);
                *(uint32_u *)v158 = *(uint32_u *)(((char *)(v157)) - 8);
                *(uint32_u *)(((char *)(v158)) + 4) = *(uint32_u *)(((char *)(v157)) - 4);
                v149 = v142;
            }
            if (v149 >= v144) {
                for (;;) {
                    v159 = (v149 - 1) >> 1;
                    v160 = ((char *)(a1)) + (v159 << 3);
                    v161 = *(float_u *)v160;
                    if (!(v147 > v161)) {
                        if (v161 > v147) break;
                        v162 = *(uint32_u *)(((char *)(v160)) + 4);
                        if (v162 >= v148) break;
                        v163 = v162;
                    } else {
                        v163 = *(uint32_u *)(((char *)(v160)) + 4);
                    }
                    v164 = ((char *)(a1)) + (v149 << 3);
                    *(float_u *)v164 = v161;
                    *(uint32_u *)(((char *)(v164)) + 4) = v163;
                    if (v159 < v144) {
                        v149 = v159;
                        break;
                    }
                    v149 = v159;
                }
            }
            v165 = ((char *)(a1)) + (v149 << 3);
            *(float_u *)v165 = v147;
            *(uint32_u *)(((char *)(v165)) + 4) = v148;
            if (v144 > 1) {
                v144 = v145;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v166 = ((char *)(a2)) - 8;
            v167 = *(float_u *)v166;
            v168 = ((char *)(a2)) - 4;
            v169 = *(uint32_u *)v168;
            *(uint32_u *)v166 = *(uint32_u *)a1;
            *(uint32_u *)v168 = *(uint32_u *)(((char *)(a1)) + 4);
            v170 = (uint64_t)v166 - (uint64_t)a1;
            v171 = v170 >> 3;
            v172 = v171 - 1;
            v173 = v172 >> 1;
            if (v173 < 1) {
                v174 = 0;
            } else {
                v175 = 0;
                do {
                    v176 = v175 << 1;
                    v174 = v176 + 1;
                    v177 = ((char *)(a1)) + (v175 << 4);
                    v178 = *(float_u *)(((char *)(v177)) + 8);
                    v179 = *(float_u *)(((char *)(v177)) + 16);
                    if (!(v178 > v179)) {
                        v180 = v176 + 2;
                        if (v179 > v178 || *(uint32_u *)(((char *)(v177)) + 20) >= *(uint32_u *)(((char *)(a1)) + (v174 << 3) + 4)) {
                            v178 = v179;
                            v174 = v180;
                            goto continue_b179;
                        }
                    }
                continue_b179:
                    v181 = ((char *)(a1)) + (v175 << 3);
                    *(float_u *)v181 = v178;
                    *(uint32_u *)(((char *)(v181)) + 4) = *(uint32_u *)(((char *)(a1)) + (v174 << 3) + 4);
                    v175 = v174;
                } while (v175 < v173);
            }
            if (((uint8_t)v170 & 8) == 0 && v174 == v173) {
                v182 = ((char *)(a1)) + (v171 << 3);
                v183 = ((char *)(a1)) + (v173 << 3);
                *(uint32_u *)v183 = *(uint32_u *)(((char *)(v182)) - 8);
                *(uint32_u *)(((char *)(v183)) + 4) = *(uint32_u *)(((char *)(v182)) - 4);
                v174 = v172;
            }
            if (v174 < 1) goto continue_b192;
            for (;;) {
                v184 = v174 - 1;
                v185 = v184 >> 1;
                v186 = ((char *)(a1)) + (v185 << 3);
                v187 = *(float_u *)v186;
                if (!(v167 > v187)) {
                    if (v187 > v167) break;
                    v188 = *(uint32_u *)(((char *)(v186)) + 4);
                    if (v188 >= v169) break;
                    v189 = v188;
                } else {
                    v189 = *(uint32_u *)(((char *)(v186)) + 4);
                }
                v190 = ((char *)(a1)) + (v174 << 3);
                *(float_u *)v190 = v187;
                *(uint32_u *)(((char *)(v190)) + 4) = v189;
                if (v184 <= 1) {
                    v174 = 0;
                    break;
                }
                v174 = v185;
            }
        continue_b192:
            v191 = ((char *)(a1)) + (v174 << 3);
            *(float_u *)v191 = v167;
            *(uint32_u *)(((char *)(v191)) + 4) = v169;
            if (v170 <= 8) {
                return;
            }
            a2 = v166;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v192 = ((char *)(a1)) + 8;
    if (v192 == a2) {
        return;
    }
    v193 = ((char *)(a1)) + 4;
    v194 = a1;
    v195 = 8;
    do {
        v196 = *(float_u *)(((char *)(v194)) + 8);
        v197 = *(float_u *)a1;
        v198 = *(uint32_u *)(((char *)(v194)) + 12);
        if (__builtin_expect(!!(!(v197 > v196) && (v196 > v197 || v198 >= *(uint32_u *)v193)), 1)) {
            v199 = v192;
            for (;;) {
                v200 = ((char *)(v199)) - 8;
                v201 = *(float_u *)v200;
                if (!(v201 > v196)) {
                    if (v196 > v201) break;
                    v202 = *(uint32_u *)(((char *)(v199)) - 4);
                    if (v198 >= v202) break;
                    v203 = v202;
                } else {
                    v203 = *(uint32_u *)(((char *)(v199)) - 4);
                }
                *(float_u *)v199 = v201;
                *(uint32_u *)(((char *)(v199)) + 4) = v203;
                v199 = v200;
            }
            *(float_u *)v199 = v196;
            v204 = ((char *)(v199)) + 4;
        } else {
            v205 = v195;
            do {
                v206 = ((char *)(a1)) + v205;
                *(uint32_u *)v206 = *(uint32_u *)(((char *)(v206)) - 8);
                *(uint32_u *)(((char *)(v206)) + 4) = *(uint32_u *)(((char *)(v206)) - 4);
                v205 = v205 - 8;
            } while (v205 != 0);
            *(float_u *)a1 = v196;
            v204 = v193;
        }
        *(uint32_u *)v204 = v198;
        v207 = ((char *)(v192)) + 8;
        v194 = v192;
        v192 = v207;
        v195 = v195 + 8;
    } while (v192 != a2);
    return;
}
