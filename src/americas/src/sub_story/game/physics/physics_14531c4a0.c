#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14531c4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8060.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/network/network_141478650.h"
#include "americas/src/sub_story/game/scene/scene_141841660.h"
#include "americas/src/sub_story/game/streaming/streaming_1419488b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14531c4a0(void)
{
    uint64_t rbp;
    struct s_14531c4a0_34 *v1;
    struct s_14531c4a0_35 *v2;
    void *v3, *v18, *v23, *v24, *v25, *v31, *v39, *v40, *v41, *v43, *v49, *v52;
    uint64_t v4, v14, v16, v22, v29, v37, v38, v45, v46, v48, v50;
    uint32_t v5, v6, v10, v11, v12, v13, v15, v19, v26, v28, v32, v33, v36, v42, v44, v53, v54, v55;
    uint8_t v7, v8, v9, v21, v30, v51;
    struct s_14531c4a0_39 *v17;
    struct s_14531c4a0_40 *v20;
    struct s_14531c4a0_41 *v27;
    bool v34, v35;
    uint16_t v47;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_148d7ab88;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v4 == 0) {
        *(uint64_u *)&local_60[8] = 0;
    }
    v5 = v1->f0x60_32;
    v6 = v1->f0x4c_32;
    v7 = v1->f0x8a_8;
    v8 = (v7 << 5) | (v1->f0x89_8 << 4) | ((v1->f0x88_8 << 3) | ((uint8_t)((((uint64_t)v5 & 0xffffffffffffff00) | v7) << 2) | (((v5 == 2) << 1) | (v5 == 1))));
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v9 = ~(uint8_t)(v6 >> 6) & 0x40;
    } else {
        v9 = 0;
    }
    *(uint8_t *)local_60 = (((v1->f0x54_8 << 5) & 0x80) | (v9 | v8)) - 128;
    v10 = v1->f0x58_32;
    v11 = ~v6;
    *(uint8_t *)&local_60[2] = ((uint8_t)(v7 != 0 ? 0 : (uint32_t)(((uint8_t)v6 >> 3) & 8)) | (((uint8_t)(v10 >> 20) & 4) | ((uint8_t)(v10 >> 19) & 2) | !((v10 >> 8) & 1))) ^ 6;
    *(uint8_t *)&local_60[1] = ((v1->f0x8f_8 << 7) | ((v1->f0x8e_8 << 6) | ((v1->f0x8d_8 << 5) | ((v1->f0x8c_8 << 4) | ((v1->f0x8b_8 << 3) | (((uint8_t)(v10 >> 14) & 4) | ((((uint8_t)v10 >> 6) & 2) | (((uint8_t)v10 & 0x40) == 0)))))))) ^ 6;
    *(uint32_u *)&local_60[4] = v1->f0x5c_32;
    v12 = v11 & 0x40;
    if (((uint8_t)v6 & 1) == 0) {
        v13 = v12 | 1;
    } else {
        v13 = v12;
    }
    if ((v11 & 0x4000241) != 0) {
        *(uint32_u *)&local_60[8] = (v11 & 0x4000000) | (v13 | (v11 & 0x200));
    }
    v14 = v1->f0x20_64;
    local_68 = (uint64_t)v1;
    *(uint64_u *)&local_60[16] = v14;
    if (__builtin_expect(!!((uint8_t)sub_1405d8060(v2, v1, local_60) != 0), 0)) {
        *(uint8_t *)(local_68 + 48) = 1;
        return;
    }
    v15 = *(uint32_u *)&g_148d7abcc;
    if (v15 != 0) {
        *(uint64_u *)&local_60[24] = (uint64_t)*(uint16_u *)(local_68 + 34) * 60 + *(uint64_u *)(v2->f0x0_64 + 8);
        v16 = v15;
        do {
            v17 = *(ptr_u *)&g_148d7abd0;
            v18 = (void *)v17 + ((uint64_t)(uint32_t)v16 << 5);
            v19 = v17->f0x20_32;
            v20 = (struct s_14531c4a0_40 *)v17->f0x28_64;
            v21 = v17->f0x30_8;
            rbp = (rbp & 0xffffffffffffff00) | v21;
            v22 = v17->f0x38_64;
            v17->f0x20_32 = *(uint32_u *)v18;
            v23 = v18 + 8;
            v17->f0x28_64 = *(uint64_u *)v23;
            v24 = v18 + 16;
            v17->f0x30_8 = *(uint8_t *)v24;
            v25 = v18 + 24;
            v17->f0x38_64 = *(uint64_u *)v25;
            *(uint32_u *)v18 = v19;
            *(ptr_u *)v23 = v20;
            *(uint8_t *)v24 = v21;
            *(ptr_u *)v17->f0x38_64 = (void *)v17 + 32;
            *(uint64_u *)v25 = v22;
            *(ptr_u *)*(uint64_u *)v25 = v18;
            v26 = v16 - 1;
            *(uint32_u *)&g_148d7abcc = v26;
            if ((uint32_t)v16 >= 3) {
                v27 = *(ptr_u *)&g_148d7abd0;
                v28 = v27->f0x20_32;
                v29 = v27->f0x28_64;
                v30 = v27->f0x30_8;
                v31 = (void *)v27->f0x38_64;
                v32 = v27->f0x40_32;
                if (__builtin_expect(!!(v26 == 2), 0)) {
                    if (v32 >= v28) goto L_b26;
                    v33 = 2;
                } else {
                    v34 = v32 < v28;
                    v35 = v27->f0x60_32 < *(uint32_u *)((void *)v27 + ((uint32_t)v34 << 5) + 32);
                    if ((v34 | v35) == 0) goto L_b26;
                    v33 = (uint32_t)v35 | 2;
                }
                v36 = 1;
                for (;;) {
                    v37 = v33;
                    v38 = v37 << 5;
                    v39 = (void *)v27 + v38;
                    v40 = (void *)v27 + ((uint64_t)v36 << 5);
                    *(uint32_u *)v40 = *(uint32_u *)v39;
                    *(uint64_u *)(v40 + 8) = *(uint64_u *)(v39 + 8);
                    *(uint8_t *)(v40 + 16) = *(uint8_t *)(v39 + 16);
                    v41 = *(ptr_u *)(v39 + 24);
                    *(ptr_u *)(v40 + 24) = v41;
                    *(ptr_u *)v41 = v40;
                    v42 = v33 << 1;
                    v27 = *(ptr_u *)&g_148d7abd0;
                    v43 = (void *)v27 + v38;
                    *(uint32_u *)v43 = v28;
                    if (v42 > v26) {
                        v44 = v37;
                    } else if (*(uint32_u *)((void *)v27 + ((uint64_t)v42 << 5)) < v28) {
                        v44 = v42;
                    } else {
                        v44 = v37;
                    }
                    if (v42 >= v26) goto continue_b23;
                    v45 = (uint32_t)((v37 << 1) + 1);
                    v46 = v44;
                    if (__builtin_expect(!!(*(uint32_u *)((void *)v27 + (v45 << 5)) >= *(uint32_u *)((void *)v27 + (v46 << 5))), 0)) {
                        v45 = v46;
                    }
                    v44 = v45;
                continue_b23:
                    if (v44 != v33) {
                        v33 = v44;
                        v36 = v37;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v33 != 1), 1)) {
                    *(uint64_u *)(v43 + 8) = v29;
                    *(uint8_t *)(v43 + 16) = v30;
                    *(ptr_u *)(v43 + 24) = v31;
                    *(ptr_u *)v31 = v43;
                }
            }
        L_b26:
            v47 = v20->f0x16_16;
            v48 = (uint64_t)(v21 == 0 ? (uint32_t)v47 : (uint32_t)((uint64_t)v47 + 0xfde8)) * 12;
            v49 = (void *)&g_148d7abe0 + v48;
            v50 = v48 + (uint64_t)g_148d7abe8;
            if ((uint8_t)sub_14531c9a0(v49, v20, *(uint8_t *)(g_148d7abea + v48) & 1, *(uint32_u *)&local_60[16], *(uint32_u *)(g_148d7abe4 + v48), *(uint8_t *)v50) != 0) {
                *(uint8_t *)(local_68 + 48) = 1;
                return;
            }
            v51 = v20->f0x2c_8;
            if (v51 == 0) goto continue_b32;
            v52 = (void *)((uint64_t)v47 * 60 + *(uint64_u *)(v2->f0x0_64 + 8));
            v53 = 0;
            do {
                if (v53 != *(uint8_t *)v50) {
                    if (__builtin_expect(!!((uint8_t)sub_14531ca20(v52, v49, (uint32_t)rbp, (uint64_t)(*(uint32_u *)(v52 + 56) + v53) * 20 + *(uint64_u *)(v2->f0x8_64 + 8), 0, v2, local_60, *(uint64_u *)&local_60[24]) != 0), 0)) {
                        *(uint8_t *)(local_68 + 48) = 1;
                        return;
                    }
                }
                v54 = v53 + 1;
                v53 = v54;
            } while (v51 != v53);
        continue_b32:
            v55 = *(uint32_u *)&g_148d7abcc;
            v16 = v55;
        } while (v55 != 0);
    }
    if (*(uint32_u *)&g_148d7aba8 == -1) {
        return;
    }
    *(uint8_t *)(local_68 + 48) = 1;
    return;
}

int8_t sub_14531c9a0(struct s_14531c9a0_0 *a1, struct s_14531c9a0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v6;
    uint32_t v2, v3, v7, v8;
    bool v4;
    struct s_14531c9a0_32 *v5;

    v1 = a6;
    v2 = a5;
    v3 = *(uint32_u *)&g_148d7aba8;
    v4 = v3 < v2;
    if (__builtin_expect(!!(v4 || a2->f0x14_32 != a4), 1)) {
        return v4;
    }
    v5 = *(ptr_u *)&g_148d7ab88;
    v6 = v5->f0x64_8;
    if (__builtin_expect(!!(((v6 == v1) | (v6 == 255)) == 0), 0)) {
        v7 = v5->f0x68_32;
        if (v7 == 0) {
            return v4;
        }
        v8 = v7 + v2;
    } else {
        v8 = v2;
    }
    if (v8 < v3) {
        *(uint32_u *)&g_148d7aba8 = v8;
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v2;
        a1->f0x8_8 = v1;
        a1->f0xa_8 = (a1->f0xa_8 & 0xfe) | a3;
    }
    return v4;
}

int32_t sub_14531ca20(struct s_14531ca20_0 *a1, struct s_14531ca20_1 *a2, uint64_t a3, struct s_14531ca20_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v8, v9, v11, v17, v24, v25, v27, v36, v37, v40, v41, v43, v47, v49, v58, v59, v68, v69,
        v71, v75, v78, v84, v85, v92, v95, v97, v98, v99, v100, v105, v106, v108, v112, v113, v114, v115,
        v123, v125, v134, v135, v143, v144, v145, v149, v152, v158, v159, v171, v173, v181, v184, v185,
        v186, v188;
    uint32_t v2, v7, v10, v14, v15, v26, v28, v29, v30, v34, v35, v42, v46, v51, v52, v56, v57, v67, v76,
        v77, v83, v87, v89, v94, v96, v101, v104, v109, v111, v117, v118, v122, v127, v128, v130, v132,
        v133, v142, v150, v151, v157, v160, v163, v168, v170, v174, v178, v182, v187;
    struct s_14531ca20_43 *v3;
    struct s_14531ca20_42 *v4;
    struct s_14531ca20_33 *v5, *v31;
    void *v6, *v18, *v20, *v21, *v32, *v33, *v48, *v50, *v70, *v72, *v74, *v79, *v80, *v81, *v82, *v86,
        *v88, *v90, *v91, *v93, *v102, *v103, *v107, *v124, *v126, *v146, *v148, *v153, *v154, *v155,
        *v156, *v161, *v162, *v164, *v165, *v166, *v167, *v169, *v172, *v175, *v176, *v177, *v179, *v180;
    uint8_t v12, v13, v16, v19, v22, v23, v39, v44, v53, v55, v66, v73, v110, v116, v119, v120, v129,
        v147, v183;
    int16_t v38;
    struct s_14531ca20_37 *v45;
    struct s_14531ca20_38 *v54;
    uint128_t v60, v61, v62, v63, v64, v136, v137, v138, v139, v140;
    struct s_14531ca20_39 *v65;
    struct s_14531ca20_36 *v121;
    struct s_14531ca20_40 *v131;
    struct s_14531ca20_41 *v141;
    uint8_t local_aa;
    uint8_t local_a0[8];
    uint8_t local_90[8];
    uint8_t local_58[8];

    v1 = a8;
    v2 = a5;
    v3 = (struct s_14531ca20_43 *)a7;
    v4 = (struct s_14531ca20_42 *)a6;
    v5 = (struct s_14531ca20_33 *)v4->f0x8_64;
    v6 = *(ptr_u *)(v4->f0x0_64 + 8);
    v7 = a1->f0x14_32;
    v8 = (uint64_t)v6 + (uint64_t)a4->f0x2_16 * 60;
    v9 = v8 + 20;
    v10 = *(uint32_u *)v9;
    v11 = v8 + 44;
    v12 = *(uint8_t *)v11;
    v13 = v12;
    v14 = *(uint32_u *)(v8 + 56);
    *(uint32_u *)local_a0 = v7;
    v15 = v10 >> 16;
    v16 = (uint8_t)sub_14531d7f0(v5, v7, v12, v14);
    v17 = (uint64_t)(v16 == 0 ? v15 : v15 + 0xfde8) * 12;
    v18 = (void *)g_148d7abe0 + v17;
    v19 = v3->f0x0_8;
    if ((v19 & 2) == 0) {
        if (__builtin_expect(!!(((v12 > 2) | ((*(uint8_t *)(v8 + 12) & 0x10) >> 4)) == 1), 1)) {
            if ((v19 & 8) != 0) {
                if ((v19 & 4) != 0) {
                    if ((a4->f0xc_8 & 1) != 0) goto L_14531cb07;
                    if ((int8_t)a1->f0x32_8 < 0 || *(int8_t *)(v8 + 50) <= -1) goto L_14531cb07;
                }
                if (a4->f0x6_8 == 0) {
                    return 0;
                }
            }
        L_14531cb07:
            v20 = v6 + (uint64_t)v15 * 60;
            v21 = v20 + 44;
            v22 = *(uint8_t *)v21;
            v23 = 255;
            if (v22 != 0) {
                v24 = *(uint32_u *)(v20 + 56);
                v25 = v5->f0x8_64;
                v26 = *(uint32_u *)local_a0;
                v27 = 0;
                while (*(uint32_u *)(v25 + (uint64_t)(uint32_t)(v24 + v27) * 20) != v26) {
                    v27 = v27 + 1;
                    if (v22 == v27) goto L_b11;
                }
                v23 = v27;
            }
        L_b11:
            if (__builtin_expect(!!(v10 == v3->f0x10_32), 0)) {
                v28 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb8))(a2->f0x0_32, v8, a4, v3);
                if (__builtin_expect(!!((uint8_t)sub_14531c9a0(v18, v8, (uint8_t)a3, v3->f0x10_32, v28, v23) != 0), 0)) {
                    return (a3 & 0xffffffffffffff00) | 1;
                }
                v13 = *(uint8_t *)v11;
            }
            if (v13 == 0) {
                return 0;
            }
            *(uint32_u *)local_58 = v13;
            v29 = (uint32_t)1 << (v23 & 0x1f);
            v30 = 0;
            do {
                v31 = (struct s_14531ca20_33 *)v4->f0x8_64;
                v32 = v20 + 56;
                v33 = (void *)(v31->f0x8_64 + (uint64_t)(*(uint32_u *)v32 + v30) * 20);
                v34 = *(uint32_u *)v33;
                if (v34 == *(uint32_u *)local_a0) goto continue_b33;
                v35 = v34 >> 16;
                v36 = (uint64_t)v35 * 60 + *(uint64_u *)(v4->f0x0_64 + 8);
                v37 = (uint8_t)sub_14531d7f0(v31, *(uint32_u *)v9, *(uint8_t *)(v36 + 44), *(uint32_u *)(v36 + 56)) == 0 ? v35 : v35 + 0xfde8;
                v38 = *(uint16_u *)(sub_14531d810(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0), v36, v20) + 10);
                v39 = ((v29 & v38) != 0) | (v38 == 0xffff);
                if ((v3->f0x0_8 & 0x10) != 0 && v39 == 0) goto continue_b33;
                v40 = v37 * 12;
                v41 = v40 + (uint64_t)g_148d7abe0;
                v42 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abc0))(a2->f0x0_32, a1, v8, v36, a4, v33, v39, v3)   + v2;
                if (v42 >= *(uint32_u *)v41) goto continue_b33;
                if ((uint8_t)sub_14531d860(v3, a1, v36, v33) == 0) goto continue_b33;
                v43 = v17 + (uint64_t)g_148d7abe8;
                v44 = *(uint8_t *)v43;
                if (__builtin_expect(!!(v44 != 255 && (v3->f0x0_8 & 2) != 0 && *(uint8_t *)v11 > 2), 0)) {
                    v45 = (struct s_14531ca20_37 *)sub_1405d7f00(*(uint32_u *)(v20 + 52));
                    if (__builtin_expect(!!(v45 != NULL), 1)) {
                        v46 = *(uint32_u *)v32;
                        v47 = *(uint64_u *)(v4->f0x8_64 + 8);
                        v48 = *(ptr_u *)(v4->f0x0_64 + 8);
                        v49 = *(uint16_u *)(v47 + (uint64_t)(v44 + v46) * 20 + 2);
                        v50 = v48 + v49 * 60;
                        v51 = *(uint32_u *)(v50 + 52);
                        v52 = *(uint32_u *)(v48 + (uint64_t)*(uint16_u *)(v36 + 22) * 60 + 52);
                        *(uint32_u *)local_90 = v52;
                        if (__builtin_expect(!!((uint8_t)sub_1405d7eb0(v45, v52, v51) == 0), 1)) {
                            v53 = v45->f0xd8_8;
                            local_aa = v53;
                            if (v53 == 1) {
                                v54 = (struct s_14531ca20_38 *)sub_1405d7e90(v45, *(uint32_u *)local_90);
                                v55 = *(uint8_t *)v21;
                                if (v55 != 0) {
                                    v56 = *(uint32_u *)((void *)v54 + ((uint64_t)((uint32_t)v54->f0x12_8 ^ 1) << 2) + 8);
                                    v57 = v46;
                                    v58 = v55;
                                    do {
                                        v59 = v47 + (uint64_t)v57 * 20;
                                        if (*(uint32_u *)(v48 + (uint64_t)*(uint16_u *)(v59 + 2) * 60 + 52) != v56) goto continue_14531d356;
                                        if (*(uint8_t *)(v59 + 6) == 0) goto continue_b33;
                                        if (*(uint8_t *)(v59 + 7) != 0) break;
                                        goto continue_b33;
                                    continue_14531d356:
                                        v57 = v57 + 1;
                                        v58 = v58 - 1;
                                    } while (v58 != 0);
                                }
                            }
                            v60 = *(uint128_u *)v1;
                            v61 = v_fsub32x4(*(uint128_u *)v8, v60);
                            v62 = v_fsub32x4(*(uint128_u *)v50, v60);
                            v63 = v_fmul32x4(v61, v61);
                            v64 = v_fmul32x4(v62, v62);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) && v53 == 0) {
                                v65 = (struct s_14531ca20_39 *)sub_1405d7e90(v45, *(uint32_u *)local_90);
                                v66 = *(uint8_t *)v21;
                                if (v66 != 0) {
                                    v67 = *(uint32_u *)((void *)v65 + ((uint64_t)((uint32_t)v65->f0x12_8 ^ 1) << 2) + 8);
                                    v68 = 0;
                                    do {
                                        v69 = *(uint16_u *)(v47 + (uint64_t)(uint32_t)(v46 + v68) * 20 + 2);
                                        if (*(uint32_u *)(v48 + v69 * 60 + 52) != v67) goto continue_14531d3f8;
                                        if (*(uint32_u *)(g_148d7abe4 + v69 * 12) == -2) break;
                                        *(uint8_t *)v43 = v68;
                                        break;
                                    continue_14531d3f8:
                                        v68 = v68 + 1;
                                    } while (v66 != v68);
                                }
                                *(uint32_u *)(g_148d7abe4 + v49 * 12) = 0xfffffffe;
                            }
                        }
                    }
                }
                v70 = v20 + 20;
                v71 = *(uint64_u *)(v4->f0x0_64 + 8) + (uint64_t)*(uint16_u *)(v36 + 22) * 60;
                v72 = (void *)(v71 + 44);
                v73 = *(uint8_t *)v72;
                v74 = (void *)(v71 + 56);
                v75 = sub_14531d7f0(v4->f0x8_64, *(uint32_u *)v70, v73, *(uint32_u *)v74);
                v76 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v36, v1, v73)   + v42;
                if (*(uint32_u *)v41 == -1) {
                    v77 = *(uint32_u *)&g_148d7abcc;
                    if (v77 >= *(uint32_u *)&g_148d7abc8 - 1) goto continue_b33;
                    v78 = (uint64_t)v77 + 1;
                    *(uint32_u *)v41 = v42;
                    *(uint32_u *)(g_148d7abe4 + v40) = v76;
                    *(uint32_u *)&g_148d7abcc = v78;
                    v79 = *(ptr_u *)&g_148d7abd0;
                    v80 = v79 + (v78 << 5);
                    *(uint32_u *)v80 = v76;
                    v81 = v80 + 8;
                    *(uint64_u *)v81 = v36;
                    *(uint8_t *)(v80 + 16) = v75;
                    v82 = v80 + 24;
                    *(ptr_u *)&g_148d7abd8 = v80;
                    *(ptr_u *)v82 = (void *)&g_148d7abd8;
                    if (v77 == 0) {
                        v83 = 1;
                    } else {
                        v84 = *(uint64_u *)v81;
                        v83 = v78;
                        v85 = v83;
                        v86 = *(ptr_u *)v82;
                        v87 = v83;
                        for (;;) {
                            v79 = *(ptr_u *)&g_148d7abd0;
                            v85 = (uint32_t)v85 >> 1;
                            v88 = v79 + (v85 << 5);
                            v89 = *(uint32_u *)v88;
                            if (v89 <= v76) {
                                v85 = v87;
                                break;
                            }
                            *(ptr_u *)local_90 = v86;
                            v90 = v79 + ((uint64_t)v87 << 5);
                            *(uint32_u *)v90 = v89;
                            *(uint64_u *)(v90 + 8) = *(uint64_u *)(v88 + 8);
                            *(uint8_t *)(v90 + 16) = *(uint8_t *)(v88 + 16);
                            v91 = *(ptr_u *)(v88 + 24);
                            *(ptr_u *)(v90 + 24) = v91;
                            v86 = *(ptr_u *)local_90;
                            *(ptr_u *)v91 = v90;
                            if (v87 <= 3) {
                                v79 = *(ptr_u *)&g_148d7abd0;
                                break;
                            }
                            v87 = v85;
                        }
                        if ((uint32_t)v85 != (uint32_t)v78) {
                            v92 = (uint64_t)v79 + ((uint64_t)(uint32_t)v85 << 5);
                            *(uint32_u *)v92 = v76;
                            *(uint64_u *)(v92 + 8) = v84;
                            *(uint8_t *)(v92 + 16) = v75;
                            *(ptr_u *)(v92 + 24) = v86;
                            *(uint64_u *)v86 = v92;
                            v83 = v85;
                            v79 = *(ptr_u *)&g_148d7abd0;
                        }
                    }
                    v93 = v79 + ((uint64_t)v83 << 5);
                    *(ptr_u *)*(uint64_u *)(v93 + 24) = v93;
                } else {
                    *(uint32_u *)v41 = v42;
                    *(uint32_u *)(g_148d7abe4 + v40) = v76;
                    v94 = *(uint32_u *)&g_148d7abcc;
                    if (v94 != 0) {
                        v95 = *(uint64_u *)&g_148d7abd0;
                        v96 = 1;
                        do {
                            v97 = v96;
                            v98 = v95 + (v97 << 5);
                            v99 = *(uint64_u *)(v98 + 8);
                            if (v99 != v36) goto continue_14531cd78;
                            if (*(uint8_t *)(v98 + 16) != (uint8_t)v75) goto continue_14531cd78;
                            *(uint32_u *)v98 = v76;
                            if (v96 < 2) break;
                            v100 = *(uint64_u *)(v98 + 24);
                            v101 = v97;
                            for (;;) {
                                v97 = (uint32_t)v97 >> 1;
                                v102 = *(ptr_u *)&g_148d7abd0;
                                v103 = v102 + (v97 << 5);
                                v104 = *(uint32_u *)v103;
                                if (v104 <= v76) {
                                    v97 = v101;
                                    break;
                                }
                                v105 = (uint64_t)v102 + ((uint64_t)v101 << 5);
                                *(uint32_u *)v105 = v104;
                                v106 = *(uint64_u *)(v103 + 8);
                                *(uint64_u *)local_90 = v105;
                                *(uint64_u *)(v105 + 8) = v106;
                                *(uint8_t *)(v105 + 16) = *(uint8_t *)(v103 + 16);
                                v107 = *(ptr_u *)(v103 + 24);
                                *(ptr_u *)(v105 + 24) = v107;
                                *(uint64_u *)v107 = *(uint64_u *)local_90;
                                if (v101 <= 3) break;
                                v101 = v97;
                            }
                            if ((uint32_t)v97 == v96) break;
                            v108 = *(uint64_u *)&g_148d7abd0 + ((uint64_t)(uint32_t)v97 << 5);
                            *(uint32_u *)v108 = v76;
                            *(uint64_u *)(v108 + 8) = v99;
                            *(uint8_t *)(v108 + 16) = v75;
                            *(uint64_u *)(v108 + 24) = v100;
                            *(uint64_u *)v100 = v108;
                            break;
                        continue_14531cd78:
                            v109 = v96 + 1;
                            v96 = v109;
                        } while (v96 <= v94);
                    }
                }
                v110 = *(uint8_t *)v72;
                if (v110 != 0) {
                    v111 = *(uint32_u *)v70;
                    v112 = *(uint32_u *)v74;
                    v113 = *(uint64_u *)(v4->f0x8_64 + 8);
                    v114 = 0;
                    do {
                        if (*(uint32_u *)(v113 + (uint64_t)(uint32_t)(v112 + v114) * 20) == v111) {
                            *(uint8_t *)(g_148d7abe8 + v40) = v114;
                            break;
                        }
                        v114 = v114 + 1;
                    } while (v110 != v114);
                }
                v115 = v40 + (uint64_t)g_148d7abea;
                v116 = ((*(uint8_t *)v115 & 0xfc) + v16) | (uint8_t)((uint32_t)a3 << 1);
                *(uint8_t *)(g_148d7abe9 + v40) = v23;
                *(uint8_t *)v115 = v116;
            continue_b33:
                v117 = v30 + 1;
                v30 = v117;
            } while (v30 != *(uint32_u *)local_58);
            return 0;
        }
    }
    v118 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb8))(a2->f0x0_32, v8, a4, v3)   + v2;
    if (__builtin_expect(!!(v118 >= *(uint32_u *)v18), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14531d860(v3, a1, v8, a4) == 0) {
        return 0;
    }
    v119 = a2->f0x8_8;
    if (__builtin_expect(!!(v119 != 255 && (v3->f0x0_8 & 2) != 0), 0)) {
        v120 = a1->f0x2c_8;
        if (v120 >= 3) {
            v121 = (struct s_14531ca20_36 *)sub_1405d7f00(a1->f0x34_32);
            if (__builtin_expect(!!(v121 != NULL), 1)) {
                v122 = a1->f0x38_32;
                v123 = *(uint64_u *)(v4->f0x8_64 + 8);
                v124 = *(ptr_u *)(v4->f0x0_64 + 8);
                v125 = *(uint16_u *)(v123 + (uint64_t)(v119 + v122) * 20 + 2);
                *(uint64_u *)local_58 = v125;
                v126 = v124 + v125 * 60;
                v127 = *(uint32_u *)(v126 + 52);
                v128 = *(uint32_u *)(v124 + (uint64_t)*(uint16_u *)(v8 + 22) * 60 + 52);
                *(uint32_u *)local_a0 = v128;
                if ((uint8_t)sub_1405d7eb0(v121, v128, v127) == 0) {
                    v129 = v121->f0xd8_8;
                    v130 = (__clobbered_r10 & 0xffffffffffffff00) | v129;
                    if (v129 == 1) {
                        v131 = (struct s_14531ca20_40 *)sub_1405d7e90(v121, *(uint32_u *)local_a0);
                        v130 = v130;
                        v132 = *(uint32_u *)((void *)v131 + ((uint64_t)((uint32_t)v131->f0x12_8 ^ 1) << 2) + 8);
                        v133 = v122;
                        v134 = v120;
                        do {
                            v135 = v123 + (uint64_t)v133 * 20;
                            if (*(uint32_u *)(v124 + (uint64_t)*(uint16_u *)(v135 + 2) * 60 + 52) != v132) goto continue_14531d60b;
                            if (*(uint8_t *)(v135 + 6) == 0) {
                                return 0;
                            }
                            if (*(uint8_t *)(v135 + 7) != 0) break;
                            return 0;
                        continue_14531d60b:
                            v133 = v133 + 1;
                            v134 = v134 - 1;
                        } while (v134 != 0);
                    }
                    v136 = *(uint128_u *)v1;
                    v137 = v_fsub32x4(*(uint128_u *)a1, v136);
                    v138 = v_fsub32x4(*(uint128_u *)v126, v136);
                    v139 = v_fmul32x4(v137, v137);
                    v140 = v_fmul32x4(v138, v138);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)))) && (uint8_t)v130 == 0), 1)) {
                        v141 = (struct s_14531ca20_41 *)sub_1405d7e90(v121, *(uint32_u *)local_a0);
                        v142 = *(uint32_u *)((void *)v141 + ((uint64_t)((uint32_t)v141->f0x12_8 ^ 1) << 2) + 8);
                        v143 = 0;
                        do {
                            v144 = *(uint16_u *)(v123 + (uint64_t)(uint32_t)(v122 + v143) * 20 + 2);
                            if (*(uint32_u *)(v124 + v144 * 60 + 52) != v142) goto continue_14531d69c;
                            if (*(uint32_u *)(g_148d7abe4 + v144 * 12) == -2) break;
                            a2->f0x8_8 = v143;
                            break;
                        continue_14531d69c:
                            v143 = v143 + 1;
                        } while (v120 != v143);
                        *(uint32_u *)(g_148d7abe4 + *(uint64_u *)local_58 * 12) = 0xfffffffe;
                    }
                }
            }
        }
    }
    v145 = *(uint64_u *)(v4->f0x0_64 + 8) + (uint64_t)*(uint16_u *)(v8 + 22) * 60;
    v146 = (void *)(v145 + 44);
    v147 = *(uint8_t *)v146;
    v148 = (void *)(v145 + 56);
    v149 = sub_14531d7f0(v4->f0x8_64, a1->f0x14_32, v147, *(uint32_u *)v148);
    v150 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v8, v1, v147)   + v118;
    if (*(uint32_u *)v18 == -1) {
        v151 = *(uint32_u *)&g_148d7abcc;
        if (v151 >= *(uint32_u *)&g_148d7abc8 - 1) {
            return 0;
        }
        v152 = (uint64_t)v151 + 1;
        *(uint32_u *)v18 = v118;
        *(uint32_u *)(g_148d7abe4 + v17) = v150;
        *(uint32_u *)&g_148d7abcc = v152;
        v153 = *(ptr_u *)&g_148d7abd0;
        v154 = v153 + (v152 << 5);
        *(uint32_u *)v154 = v150;
        v155 = v154 + 8;
        *(uint64_u *)v155 = v8;
        *(uint8_t *)(v154 + 16) = v149;
        v156 = v154 + 24;
        *(ptr_u *)&g_148d7abd8 = v154;
        *(ptr_u *)v156 = (void *)&g_148d7abd8;
        if (v151 == 0) {
            v157 = 1;
        } else {
            v158 = *(uint64_u *)v155;
            v157 = v152;
            v159 = v157;
            v160 = v157;
            v161 = *(ptr_u *)v156;
            for (;;) {
                v153 = *(ptr_u *)&g_148d7abd0;
                v159 = (uint32_t)v159 >> 1;
                v162 = v153 + (v159 << 5);
                v163 = *(uint32_u *)v162;
                if (v163 <= v150) {
                    v159 = v160;
                    break;
                }
                *(ptr_u *)local_a0 = v161;
                v164 = v153 + ((uint64_t)v160 << 5);
                *(uint32_u *)v164 = v163;
                *(uint64_u *)(v164 + 8) = *(uint64_u *)(v162 + 8);
                *(uint8_t *)(v164 + 16) = *(uint8_t *)(v162 + 16);
                v165 = *(ptr_u *)(v162 + 24);
                *(ptr_u *)(v164 + 24) = v165;
                *(ptr_u *)v165 = v164;
                v161 = *(ptr_u *)local_a0;
                if (v160 <= 3) {
                    v153 = *(ptr_u *)&g_148d7abd0;
                    break;
                }
                v160 = v159;
            }
            if ((uint32_t)v159 != (uint32_t)v152) {
                v166 = v153 + ((uint64_t)(uint32_t)v159 << 5);
                *(uint32_u *)v166 = v150;
                *(uint64_u *)(v166 + 8) = v158;
                *(uint8_t *)(v166 + 16) = v149;
                *(ptr_u *)(v166 + 24) = v161;
                *(ptr_u *)v161 = v166;
                v157 = v159;
                v153 = *(ptr_u *)&g_148d7abd0;
            }
        }
        v167 = v153 + ((uint64_t)v157 << 5);
        *(ptr_u *)*(uint64_u *)(v167 + 24) = v167;
    } else {
        *(uint32_u *)v18 = v118;
        *(uint32_u *)(g_148d7abe4 + v17) = v150;
        v168 = *(uint32_u *)&g_148d7abcc;
        if (v168 != 0) {
            v169 = *(ptr_u *)&g_148d7abd0;
            v170 = 1;
            do {
                v171 = v170;
                v172 = v169 + (v171 << 5);
                v173 = *(uint64_u *)(v172 + 8);
                if (v173 != v8) goto continue_14531d07e;
                if (*(uint8_t *)(v172 + 16) != (uint8_t)v149) goto continue_14531d07e;
                *(uint32_u *)v172 = v150;
                if (v170 < 2) break;
                v174 = v171;
                v175 = *(ptr_u *)(v172 + 24);
                for (;;) {
                    v176 = *(ptr_u *)&g_148d7abd0;
                    v171 = (uint32_t)v171 >> 1;
                    v177 = v176 + (v171 << 5);
                    v178 = *(uint32_u *)v177;
                    if (v178 <= v150) {
                        v171 = v174;
                        break;
                    }
                    *(ptr_u *)local_a0 = v175;
                    v179 = v176 + ((uint64_t)v174 << 5);
                    *(uint32_u *)v179 = v178;
                    *(uint64_u *)(v179 + 8) = *(uint64_u *)(v177 + 8);
                    *(uint8_t *)(v179 + 16) = *(uint8_t *)(v177 + 16);
                    v180 = *(ptr_u *)(v177 + 24);
                    *(ptr_u *)(v179 + 24) = v180;
                    *(ptr_u *)v180 = v179;
                    v175 = *(ptr_u *)local_a0;
                    if (v174 <= 3) break;
                    v174 = v171;
                }
                if ((uint32_t)v171 == v170) break;
                v181 = *(uint64_u *)&g_148d7abd0 + ((uint64_t)(uint32_t)v171 << 5);
                *(uint32_u *)v181 = v150;
                *(uint64_u *)(v181 + 8) = v173;
                *(uint8_t *)(v181 + 16) = v149;
                *(ptr_u *)(v181 + 24) = v175;
                *(uint64_u *)v175 = v181;
                break;
            continue_14531d07e:
                v182 = v170 + 1;
                v170 = v182;
            } while (v170 <= v168);
        }
    }
    v183 = *(uint8_t *)v146;
    if (v183 == 0) {
        v184 = v17 + (uint64_t)g_148d7abea;
        *(uint8_t *)v184 = (*(uint8_t *)v184 & 0xfe) | (uint8_t)a3;
        return 0;
    }
    v185 = *(uint32_u *)v148;
    v186 = *(uint64_u *)(v4->f0x8_64 + 8);
    v187 = a1->f0x14_32;
    v188 = 0;
    while (*(uint32_u *)(v186 + (uint64_t)(uint32_t)(v185 + v188) * 20) != v187) {
        v188 = v188 + 1;
        if (v183 == v188) {
            v184 = v17 + (uint64_t)g_148d7abea;
            *(uint8_t *)v184 = (*(uint8_t *)v184 & 0xfe) | (uint8_t)a3;
            return 0;
        }
    }
    *(uint8_t *)(g_148d7abe8 + v17) = v188;
    v184 = v17 + (uint64_t)g_148d7abea;
    *(uint8_t *)v184 = (*(uint8_t *)v184 & 0xfe) | (uint8_t)a3;
    return 0;
}

int8_t sub_14531d7f0(struct s_14531d7f0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    if (a3 != 2) {
        return 0;
    }
    return *(uint32_u *)(a1->f0x8_64 + (uint64_t)(a4 + 1) * 20) == a2;
}

void *sub_14531d810(struct s_14531d810_0 *a1, struct s_14531d810_1 *a2, struct s_14531d810_2 *a3)
{
    uint64_t r10;
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v8;
    void *v4, *v7;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return NULL;
    }
    v1 = a2->f0x2c_8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a2->f0x38_32;
    v3 = a3->f0x14_32;
    v4 = *(ptr_u *)(a1->f0x8_64 + 8);
    v5 = 0;
    v6 = (r10 & 0xffffffffffff0000) | 1;
    for (;;) {
        v7 = v4 + (uint64_t)(v5 + v2) * 20;
        if (*(uint32_u *)v7 == v3) break;
        v8 = (int16_t)v6;
        if (v1 <= v8) {
            return NULL;
        }
        v5 = v8;
        v6 = v6 + 1;
    }
    return v7;
}

int8_t sub_14531d860(struct s_14531d860_0 *a1, struct s_14531d860_1 *a2, struct s_14531d860_2 *a3, struct s_14531d860_3 *a4)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v13, v14;
    uint8_t v3;
    uint64_t v5;
    uint8_t v8, v11, v12;

    v1 = a3->f0xc_32;
    if ((a1->f0x8_32 & v1) != 0) {
        return 0;
    }
    v2 = a3->f0x10_32;
    if ((a1->f0xc_32 & v2) != 0) {
        return 0;
    }
    v3 = a1->f0x0_8;
    if ((v3 & 0x20) != 0 && (a3->f0x30_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v3 & 0x40) != 0), 0)) {
        v4 = a3->f0x30_32;
        if ((v4 & 0x20008) != 0) {
            v5 = v1;
        } else {
            v6 = v1 & 0x1000;
            if (((v4 & 2) | v6) == 0) {
                v5 = v6;
            } else {
                v7 = a2->f0xc_32 & 0x1000;
                if (((a2->f0x30_32 & 2) | v7) == 0) {
                    return 0;
                }
                v5 = v7;
            }
        }
    } else {
        v5 = v1;
    }
    v8 = a1->f0x1_8;
    if ((v8 & 1) != 0 && (a3->f0x30_8 & 0x40) != 0) {
        return 0;
    }
    if ((v8 & 2) != 0 && (int8_t)a3->f0x30_8 < 0) {
        return 0;
    }
    if ((v8 & 4) != 0 && (a3->f0x32_8 & 1) != 0) {
        return 0;
    }
    v9 = a4->f0xc_32;
    if (((v3 < 0) & (uint8_t)((v9 & 4) >> 2)) != 0) {
        return 0;
    }
    v10 = a3->f0x2b_8;
    v11 = 1;
    if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v10 >> 5) << 2) + 4) >> (v10 & 0x1f)) & 1) {
        v12 = 1;
    } else {
        v13 = a2->f0x2b_8;
        v12 = (v8 >> 4) & !((*(uint32_u *)((void *)a1 + ((uint64_t)(v13 >> 5) << 2) + 4) >> (v13 & 0x1f)) & 1);
    }
    v14 = a3->f0x14_32;
    if (v14 != a1->f0x10_32 && v14 != *(uint32_u *)&g_148d7aba0) {
        v11 = v14 == *(uint32_u *)&g_148d7aba4;
    }
    if (__builtin_expect(!!((v12 != 0 || ((v11 ^ 1) | ((v8 & 8) == 0)) == 0) && ((v3 & 8) == 0 || ((v3 & 4) != 0 && (((uint8_t)v9 & 1) != 0 || (int8_t)a3->f0x32_8 <= -1)) || a4->f0x6_8 != 0)), 0)) {
        return 1;
    }
    return 0;
}
