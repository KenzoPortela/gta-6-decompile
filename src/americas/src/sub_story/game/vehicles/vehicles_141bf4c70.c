#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4c70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14198d4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14198d500.h"
#include "americas/src/sub_story/game/network/network_1419b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/scene/scene_143e08f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

void sub_141bf4c70(struct s_141bf4c70_0 *a1, int32_t a2)
{
    uint64_t rbp;
    uint16_t v1, v13, v20, v30, v35, v43;
    void *v2, *v4, *v6, *v7, *v14, *v15, *v17, *v19, *v22, *v24, *v26, *v28, *v33, *v34, *v36, *v38, *v39;
    uint64_t v3, v9, v16, v23, v25, v31, v32, v40;
    int64_t v5, v18, v27;
    struct s_141bf4c70_33 *v8;
    uint32_t v10, v11, v37;
    struct s_141bf4c70_34 *v12;
    bool v21;
    int32_t v29, v41, v42;
    uint64_t local_68;
    uint64_t local_60;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13110_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = (void *)a1->f0x13108_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 112;
        if (*(int32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = v6 + 112;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 112 || *(uint32_u *)v4 != (uint32_t)a2) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v7 = v4 + 8;
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9 = v8->f0x11b8_64;
    v10 = (rbp & 0xffffffffffffff00) | v8->f0x11b0_8;
    v11 = v8->f0x11b4_32;
    v12 = (struct s_141bf4c70_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v13 = v12->f0x13110_16;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v15 = (void *)v12->f0x13108_64;
        v16 = v13;
        v17 = v15;
        v18 = v13;
        do {
            v16 = v16 >> 1;
            v19 = v17 + v16 * 112;
            if (*(int32_u *)v19 < a2) {
                v16 = ~v16 + v18;
                v17 = v19 + 112;
            }
            v18 = v16;
        } while (v18 > 0);
        if ((uint64_t)v17 == (uint64_t)v15 + (uint64_t)v13 * 112) {
            v14 = NULL;
        } else if (*(uint32_u *)v17 != (uint32_t)a2) {
            v14 = NULL;
        } else {
            v14 = v17 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = a2;
    v8->f0x11b8_64 = (uint64_t)v14;
    sub_141bf4ff0(a1, v7, 1, 1);
    sub_141bf52d0(v7);
    v20 = a1->f0x13110_16;
    v21 = a1->f0x13100_8 == 0;
    if (v21) {
        if (v20 == 0) goto L_b35;
        v22 = (void *)a1->f0x13108_64;
        v23 = 0;
        while (*(uint32_u *)v22 != (uint32_t)a2) {
            v23 = v23 + 1;
            if (v20 == v23) goto L_b35;
            v22 = v22 + 112;
        }
    } else {
        if (v20 == 0) goto L_b35;
        v24 = (void *)a1->f0x13108_64;
        v25 = v20;
        v26 = v24;
        v27 = v20;
        do {
            v25 = v25 >> 1;
            v28 = v26 + v25 * 112;
            if (*(int32_u *)v28 < a2) {
                v25 = ~v25 + v27;
                v26 = v28 + 112;
            }
            v27 = v25;
        } while (v27 > 0);
        if ((uint64_t)v26 == (uint64_t)v20 * 112 + (uint64_t)v24 || *(uint32_u *)v26 != (uint32_t)a2) goto L_b35;
        v23 = mulhi_u64(((uint64_t)v26 - (uint64_t)v24) >> 4, 0x2492492492492493);
    }
    if ((int32_t)v23 >= 0) {
        local_60 = (uint64_t)&a1->f0x13108_64;
        if (v21) {
            sub_142997800((void *)a1 + 0x13108, v23);
        } else {
            v29 = (uint32_t)v20 - 1;
            if (v29 <= (uint16_t)v23) {
                v30 = v29;
                a1->f0x13110_16 = v30;
            } else {
                v31 = (uint16_t)v23;
                v32 = v31 * 112 + 208;
                do {
                    v33 = (void *)(a1->f0x13108_64 + v32);
                    v34 = v33 - 184;
                    *(uint32_u *)(v33 - 208) = *(uint32_u *)(v33 - 96);
                    *(uint64_u *)(v33 - 200) = *(uint64_u *)(v33 - 88);
                    *(uint8_t *)(v33 - 192) = *(uint8_t *)(v33 - 80);
                    if (*(uint16_u *)(v33 - 176) != *(uint16_u *)(v33 - 64)) {
                        v35 = *(uint16_u *)(v33 - 174);
                        if (v35 != 0) {
                            sub_141a0b990(*(uint64_u *)v34, v35);
                        }
                    }
                    sub_141a0b800(v34, v33 - 72);
                    sub_141a0b680(v33 - 168, v33 - 56);
                    sub_141a0b680(v33 - 156, v33 - 44);
                    v36 = v33 - 140;
                    *(uint32_u *)v36 = 0;
                    v37 = *(uint32_u *)(v33 - 28);
                    if (v37 != 0) {
                        v38 = v33 - 144;
                        v39 = *(ptr_u *)(v33 - 24);
                        v40 = (uint64_t)v37 << 3;
                        local_68 = (uint64_t)v38;
                        sub_145892090(v38, v37);
                        memcpy(*(uint64_u *)(v33 - 136), v39, v40);
                        *(uint32_u *)v36 = v37;
                    }
                    sub_141a0b680(v33 - 128, v33 - 16);
                    sub_141a0bba0(v33 - 112, v33);
                    v11 = v11;
                    v41 = (uint32_t)v31 + 1;
                    v10 = v10;
                    v42 = (uint32_t)a1->f0x13110_16 - 1;
                    v32 = v32 + 112;
                    v31 = (uint32_t)v41;
                } while (v42 > v41);
                v43 = v42;
                a1->f0x13110_16 = v43;
            }
        }
    }
L_b35:
    v8->f0x11b0_8 = v10;
    v8->f0x11b4_32 = v11;
    v8->f0x11b8_64 = v9;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141bf4ff0(struct s_141bf4ff0_0 *a1, struct s_141bf4ff0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v10, v11, v14, v15, v16, v22, v25, v26, v29, v31, v32, v34, v35, v36, v37;
    struct s_141bf4ff0_33 *v2;
    uint16_t v3;
    struct s_141bf4ff0_35 *v4;
    uint64_t v5, v6, v12, v17, v18, v19, v20, v21;
    uint8_t v8, v13, v38;
    int32_t v9;
    void *v23, *v27, *v30, *v33;
    uint128_t v24, v28;
    uint8_t local_68[32];
    uint32_t local_44;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_140004b40(&g_149df78b0);
    sub_1454bfed0(&local_44, a2->f0x4_32);
    v1 = local_44;
    if (v1 != 0) {
        v2 = (struct s_141bf4ff0_33 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            if (*(uint8_t *)(sub_144f61f30(local_44) + 729) == 0) {
                sub_141bf52d0(a2);
            }
        }
    }
    sub_14139b230((void *)a2 + 32);
    sub_14139b230((void *)a2 + 44);
    v3 = a2->f0x18_16;
    if (v3 != 0) {
        v4 = (void *)a2 + 8;
        v5 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v6 = (uint64_t)local_68 - v5;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 + 1;
            *(uint32_u *)(v6 + ((uint64_t)v8 << 2)) = *(uint32_u *)(v4->f0x8_64 + (uint64_t)v7 * 304 + 16);
            if (v9 < v4->f0x10_16) {
                v7 = v9;
            } else {
                v7 = 0;
                v4 = NULL;
            }
            v8 = v8 + 1;
        } while (v7 != 0 || v4 != NULL);
        v10 = a1->f0x130f0_32;
        if (v10 != 0) {
            *(uint64_u *)local_68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528;
            v11 = v10;
            v12 = v6;
            v13 = 0;
            v14 = a3;
            v15 = a4;
            for (;;) {
                if (v11 != 0) {
                    *(uint64_u *)&local_68[24] = v12;
                    v16 = v11 - 1;
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v13 << 2));
                    v18 = *(int32_u *)(*(uint64_u *)local_68 + 4);
                    *(uint64_u *)&local_68[16] = v18;
                    v19 = v18 << 32;
                    *(uint64_u *)&local_68[8] = v17;
                    v20 = ((v19 >> 33) ^ (v19 + v17)) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    v22 = (v21 >> 33) ^ v21;
                    v23 = (void *)a1->f0x130f8_64;
                    v24 = (uint8_t)v22 & 0x7f;
                    v25 = v22 >> 7;
                    for (;;) {
                        v26 = v25 & v16;
                        v27 = v23 + (uint64_t)v26 * 656;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = v27 + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                v33 = v30 + (uint64_t)v32 * 40;
                                if (*(uint32_u *)v33 != (uint32_t)*(uint64_u *)&local_68[8]) goto continue_b24;
                                if (*(uint32_u *)(v33 + 4) != (uint32_t)*(uint64_u *)&local_68[16]) goto continue_b24;
                                v12 = *(uint64_u *)&local_68[24];
                                v34 = v15;
                                v35 = v14;
                                v36 = (v26 << 4) | v32;
                                if (v36 == -1) {
                                    v14 = v35;
                                    v15 = v34;
                                    goto break_b22;
                                }
                                *(uint8_t *)(v6 - 16) = 1;
                                sub_141bf5360(a1, v23 + (uint64_t)(v36 >> 4) * 656 + (uint64_t)(v32 & 0xf) * 40 + 24, (uint8_t)v14, (uint8_t)v15, __unset(stack_28));
                                v14 = v35;
                                v15 = v34;
                                goto break_b22;
                            continue_b24:
                                v37 = (v31 - 1) & v31;
                                v15 = v15;
                                v14 = v14;
                                v31 = v37;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                            v12 = *(uint64_u *)&local_68[24];
                            break;
                        }
                        v25 = v26 + 1;
                    }
                }
            break_b22:
                v38 = v13 + 1;
                v13 = v38;
                if (v3 <= (uint16_t)v38) break;
                v11 = a1->f0x130f0_32;
            }
        }
    }
    a2->f0x18_16 = 0;
    a2->f0x8_8 = 1;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141bf52d0(struct s_141bf52d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x2c_32 != 0) {
        v1 = a1->f0x3c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x40_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(v2 + v4);
                sub_143e08f30(sub_144f61f30(a1->f0x34_32), v5);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    a1->f0x3c_32 = 0;
    v6 = a1->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141bf5360(struct s_141bf5360_0 *a1, struct s_141bf5360_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v16, *v21, *v30, *v33, *v36, *v41, *v50, *v53, *v56, *v61, *v62, *v63, *v66, *v71, *v80,
        *v83, *v86, *v94, *v101, *v102, *v103, *v106, *v107, *v111, *v114, *v115, *v129, *v139, *v142,
        *v158, *v165, *v168, *v171, *v182, *v186, *v189, *v192;
    uint32_t v3, v4, v6, v8, v18, v20, v22, v26, v28, v29, v32, v34, v35, v37, v39, v40, v42, v43, v46,
        v48, v49, v52, v54, v55, v57, v58, v60, v65, v67, v68, v69, v72, v77, v104, v112, v124, v125,
        v126, v132, v151, v155, v156, v161, v163, v164, v167, v169, v170, v172, v173, v175, v176, v177,
        v181, v184, v185, v188, v190, v191, v193, v194;
    uint64_t v5, v7, v9, v13, v23, v24, v25, v44, v45, v70, v75, v79, v87, v88, v89, v90, v92, v95, v96,
        v97, v99, v105, v108, v109, v110, v113, v116, v117, v118, v121, v122, v123, v127, v128, v130,
        v131, v133, v134, v135, v136, v137, v138, v140, v141, v152, v154, v157, v159, v160, v178, v179,
        v180;
    struct s_141bf5360_34 *v10;
    uint16_t v11, v84, v100, v145, v146;
    struct s_141bf5360_35 *v12, *v14;
    int64_t v15, v91, v98;
    struct s_141bf5360_36 *v17;
    int32_t v19, v82, v93, v119, v120, v143, v144, v147, v149, v153;
    uint128_t v27, v31, v47, v51, v162, v166, v183, v187;
    struct s_141bf5360_38 *v38;
    struct s_141bf5360_37 *v59;
    struct s_141bf5360_39 *v64, *v74;
    bool v73, v85, v148;
    struct s_141bf5360_40 *v76;
    struct s_141bf5360_41 *v78;
    struct s_141bf5360_42 *v81;
    struct s_141bf5360_47 *v150;
    struct s_141bf5360_49 *v174;
    uint8_t local_d1[9];
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1[9];
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[48];

    v1 = a5;
    local_c2 = a4;
    local_c3 = a3;
    *(ptr_u *)local_b8 = a2;
    *(uint8_t *)local_c1 = v1;
    sub_140004b40(&g_149df78b0);
    if (a2 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    sub_142997970(a2);
    if (a2->f0x1c_32 != 3) {
        sub_1429979a0(a1, a2->f0xc_32, a2->f0x10_32);
    }
    v2 = (void *)a1 + 0x13118;
    *(ptr_u *)&local_c1[1] = v2;
    sub_140004b40(v2);
    v3 = a1->f0x1313c_32;
    *(ptr_u *)&local_b8[16] = a1;
    if (v3 != 0) {
        *(uint64_u *)&local_d1[1] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528;
        v4 = 0;
        do {
            v5 = v4;
            v6 = a2->f0x10_32;
            v7 = v5 * 24;
            v8 = *(uint32_u *)(a1->f0x13140_64 + v7 + 8);
            sub_140004b40(&g_149df78b0);
            if (v6 != 0) {
                v9 = v6;
            } else {
                v9 = *(uint32_u *)(*(uint64_u *)&local_d1[1] + 4);
            }
            v10 = (struct s_141bf5360_34 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v11 = v10->f0x13110_16;
            if (v11 == 0) {
                sub_144d9dab0(&g_149df78b0);
                v9 = 0;
                v8 = 0;
            } else {
                v12 = (struct s_141bf5360_35 *)v10->f0x13108_64;
                v13 = v11;
                v14 = v12;
                v15 = v11;
                do {
                    v13 = v13 >> 1;
                    v16 = (void *)v14 + v13 * 112;
                    if (*(int32_u *)v16 < (int32_t)v9) {
                        v13 = ~v13 + v15;
                        v14 = v16 + 112;
                    }
                    v15 = v13;
                } while (v15 > 0);
                if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v11 * 112) {
                    sub_144d9dab0(&g_149df78b0);
                    v9 = 0;
                    v8 = 0;
                } else if (v14->f0x0_32 != (uint32_t)v9) {
                    sub_144d9dab0(&g_149df78b0);
                    v9 = 0;
                    v8 = 0;
                } else {
                    sub_144d9dab0(&g_149df78b0);
                    v17 = (struct s_141bf5360_36 *)sub_14546c500();
                    sub_140004b40(&g_149df78b0);
                    v18 = v17->f0x130f0_32;
                    if (v18 == 0) {
                        sub_144d9dab0(&g_149df78b0);
                        v9 = 0;
                    } else {
                        v19 = v14->f0xc_32;
                        v20 = v14->f0x8_32;
                        v21 = (void *)v17->f0x130f8_64;
                        v22 = v18 - 1;
                        v23 = (int64_t)v19 << 32;
                        v24 = ((v23 >> 33) ^ (v23 + v20)) * 0xff51afd7ed558ccd;
                        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                        v26 = (v25 >> 33) ^ v25;
                        v27 = (uint8_t)v26 & 0x7f;
                        v28 = v26 >> 7;
                        for (;;) {
                            v29 = v28 & v22;
                            v30 = v21 + (uint64_t)v29 * 656;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v32 != 0) {
                                v33 = v30 + 16;
                                v34 = (uint16_t)v32;
                                do {
                                    v35 = ctz32(v34);
                                    v36 = v33 + (uint64_t)v35 * 40;
                                    if (*(uint32_u *)v36 != v20 || *(uint32_u *)(v36 + 4) != (uint32_t)v19) goto continue_141bf5574;
                                    v37 = (v29 << 4) | v35;
                                    sub_144d9dab0(&g_149df78b0);
                                    if (v37 == -1) {
                                        v9 = 0;
                                        a1 = *(ptr_u *)&local_b8[16];
                                        goto L_b24;
                                    }
                                    v38 = *(ptr_u *)(v21 + (uint64_t)(v37 >> 4) * 656 + (uint64_t)(v35 & 0xf) * 40 + 24);
                                    if (v38 == NULL) {
                                        v9 = 0;
                                        a1 = *(ptr_u *)&local_b8[16];
                                        goto L_b24;
                                    }
                                    if (v38->f0x15_8 != 0) {
                                        a1 = *(ptr_u *)&local_b8[16];
                                        goto L_b24;
                                    }
                                    v9 = 0;
                                    a1 = *(ptr_u *)&local_b8[16];
                                    goto L_b24;
                                continue_141bf5574:
                                    v39 = (v34 - 1) & v34;
                                    v34 = v39;
                                } while (v34 != 0);
                            }
                            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                            v28 = v29 + 1;
                        }
                        sub_144d9dab0(&g_149df78b0);
                        v9 = 0;
                    }
                    a1 = *(ptr_u *)&local_b8[16];
                }
            }
        L_b24:
            v40 = a1->f0x13050_32;
            v41 = (void *)a1->f0x13058_64;
            if (v40 == 0) {
                v42 = 0xffffffff;
            } else {
                v43 = v40 - 1;
                v44 = (((uint32_t)v9 >> 1) ^ (v8 | (v9 << 32))) * 0xff51afd7ed558ccd;
                v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
                v46 = (v45 >> 33) ^ v45;
                v47 = (uint8_t)v46 & 0x7f;
                v48 = v46 >> 7;
                for (;;) {
                    v49 = v48 & v43;
                    v50 = v41 + (uint64_t)v49 * 208;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v52 != 0) {
                        v53 = v50 + 16;
                        v54 = (uint16_t)v52;
                        do {
                            v55 = ctz32(v54);
                            v56 = v53 + (uint64_t)v55 * 12;
                            if (*(uint32_u *)v56 == v8 && *(uint32_u *)(v56 + 4) == (uint32_t)v9) {
                                v42 = v55 | (v49 << 4);
                                goto break_b34;
                            }
                            v57 = (v54 - 1) & v54;
                            v54 = v57;
                        } while (v54 != 0);
                    }
                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                        v42 = 0xffffffff;
                        break;
                    }
                    v48 = v49 + 1;
                }
            }
        break_b34:
            v58 = *(uint32_u *)(v42 == -1 ? (uint64_t)&g_147bc51c8 : (v42 != -1 ? (uint64_t)v41 + (uint64_t)(v42 >> 4) * 208 + (uint64_t)(v42 & 0xf) * 12 + 16 : 0) + 8);
            sub_144d9dab0(&g_149df78b0);
            if (v58 != -1) {
                v59 = (struct s_141bf5360_37 *)sub_140ee3110(a1, v58);
                if (v59 != NULL && v59->f0x24_32 == a2->f0x8_32) {
                    v60 = a1->f0x1313c_32 - 1;
                    if (v60 != v4) {
                        v61 = (void *)a1->f0x13140_64;
                        v62 = v61 + (uint64_t)v60 * 24;
                        v63 = v61 + v7;
                        *(uint32_u *)(v63 + 16) = *(uint32_u *)(v62 + 16);
                        *(uint128_u *)v63 = *(uint128_u *)v62;
                        *(uint32_u *)(v63 + 20) = *(uint32_u *)(v62 + 20);
                        v5 = a1->f0x1313c_32 - 1;
                    }
                    a1->f0x1313c_32 = v5;
                    continue;
                }
            }
            v4 = v4 + 1;
            v5 = a1->f0x1313c_32;
        } while (v4 < (uint32_t)v5);
    }
    sub_144d9dab0(*(uint64_u *)&local_c1[1]);
    v64 = (struct s_141bf5360_39 *)a2->f0x0_64;
    if (v64 == NULL) {
        *(uint8_t *)local_d1 = 0;
    } else {
        *(uint8_t *)local_d1 = v64->f0x15_8;
        v65 = v64->f0x50_32;
        v66 = (void *)v64->f0x58_64;
        v67 = v65 << 4;
        if (v67 == 0) {
            v68 = 0;
        } else {
            v68 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v68 >> 4) * 784 + (v68 & 0xf)))) break;
                v69 = v68 + 1;
                if (v67 == v69) {
                    v68 = v67;
                    break;
                }
                v68 = v69;
            }
        }
        v70 = (uint64_t)(v68 >> 4) * 784 + (v68 & 0xf) * 48;
        if (v70 != (uint64_t)(v65 & 0xfffffff) * 784) {
            v71 = v66 + (v70 + 16);
            do {
                *(uint64_u *)local_70 = *(uint64_u *)&local_b8[16];
                *(ptr_u *)&local_70[8] = local_b8;
                *(ptr_u *)&local_70[16] = local_d1;
                *(ptr_u *)&local_70[24] = &local_c2;
                *(ptr_u *)&local_70[32] = &local_c3;
                *(ptr_u *)&local_70[40] = local_c1;
                *(ptr_u *)local_90 = local_70;
                *(ptr_u *)&local_90[8] = (void *)sub_142997a10;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                sub_1429995f0(a2, *(uint32_u *)v71, local_90);
                if (v68 == v67) {
                    v72 = v67;
                    goto continue_b67;
                }
                v72 = v68 + 1;
                for (;;) {
                    v73 = v72 == v67;
                    if (v72 >= v67) {
                        if (v73) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v72 >> 4) * 784 + (v72 & 0xf)))) goto continue_b67;
                    v72 = v72 + 1;
                }
                v72 = v67;
            continue_b67:
                a2 = *(ptr_u *)local_b8;
                v74 = (struct s_141bf5360_39 *)a2->f0x0_64;
                v75 = (v72 & 0xf) * 48 + ((uint64_t)(v72 >> 4) * 784 + (uint64_t)v66);
                v71 = (void *)(v75 + 16);
                v68 = v72;
            } while (v75 != (uint64_t)(v74->f0x50_32 & 0xfffffff) * 784 + v74->f0x58_64);
        }
    }
    v76 = *(ptr_u *)&local_b8[16];
    if (v76->f0x13110_16 != 0) {
        v77 = 0;
        v78 = (void *)v76 + 0x13100;
        do {
            v79 = v78->f0x8_64 + (uint64_t)v77 * 112;
            v80 = (void *)(v79 + 8);
            v81 = *(ptr_u *)local_b8;
            if (*(uint8_t *)local_d1 == 1 && *(uint32_u *)(v79 + 12) != v81->f0x10_32) goto continue_b95;
            v82 = v81->f0x8_32;
            v83 = (void *)(v79 + 32);
            v84 = *(uint16_u *)v83;
            v85 = *(uint8_t *)(v79 + 16) == 0;
            if (v85) {
                if (v84 == 0) goto continue_b95;
                v86 = *(ptr_u *)(v79 + 24);
                v87 = (uint64_t)v84 * 304;
                v88 = 0;
                while (*(uint32_u *)(v86 + v88) != (uint32_t)v82) {
                    v88 = v88 + 304;
                    if (v87 == v88) goto continue_b95;
                }
            } else {
                if (v84 == 0) goto continue_b95;
                v86 = *(ptr_u *)(v79 + 24);
                v89 = v84;
                v90 = (uint64_t)v86;
                v91 = v84;
                do {
                    v89 = v89 >> 1;
                    v92 = v89 * 304;
                    if (*(int32_u *)(v90 + v92) < v82) {
                        v89 = ~v89 + v91;
                        v90 = v90 + 304 + v92;
                    }
                    v91 = v89;
                } while (v91 > 0);
                if (v90 == (uint64_t)v84 * 304 + (uint64_t)v86 || *(uint32_u *)v90 != (uint32_t)v82) goto continue_b95;
            }
            if (*(uint32_u *)v80 != (uint32_t)v82) {
                v93 = v82;
            } else {
                *(uint32_u *)v80 = 0;
                v93 = *(uint32_u *)(*(uint64_u *)local_b8 + 8);
            }
            if (v85) {
                if (v84 == 0) goto continue_b95;
                v94 = v86;
                v95 = 0;
                while (*(uint32_u *)v94 != (uint32_t)v93) {
                    v95 = v95 + 1;
                    if (v84 == v95) goto continue_b95;
                    v94 = v94 + 304;
                }
            } else {
                if (v84 == 0) goto continue_b95;
                v96 = v84;
                v97 = (uint64_t)v86;
                v98 = v84;
                do {
                    v96 = v96 >> 1;
                    v99 = v96 * 304;
                    if (*(int32_u *)(v97 + v99) < v93) {
                        v96 = ~v96 + v98;
                        v97 = v97 + 304 + v99;
                    }
                    v98 = v96;
                } while (v98 > 0);
                if (v97 == (uint64_t)v84 * 304 + (uint64_t)v86 || *(uint32_u *)v97 != (uint32_t)v93) goto continue_b95;
                v95 = (v97 - (uint64_t)v86) / 304;
            }
            if ((int32_t)v95 < 0) goto continue_b95;
            if (v85) {
                v100 = v84 - 1;
                *(uint16_u *)v83 = v100;
                v101 = v86 + (uint64_t)(uint16_t)v95 * 304;
                v102 = v86 + (uint64_t)v100 * 304;
                *(uint32_u *)v101 = *(uint32_u *)v102;
                *(uint32_u *)(v101 + 16) = *(uint32_u *)(v102 + 16);
                if ((uint16_t)v95 == v100) {
                    sub_141a0be30(v101 + 64, v102 + 64);
                } else {
                    v103 = v101 + 28;
                    *(uint32_u *)v103 = 0;
                    v104 = *(uint32_u *)(v102 + 28);
                    if (v104 != 0) {
                        v105 = *(uint64_u *)(v102 + 32);
                        *(uint64_u *)&local_d1[1] = (uint64_t)v104 << 3;
                        *(uint64_u *)&local_c1[1] = v105;
                        v106 = v101 + 24;
                        if (*(uint32_u *)v106 < v104) {
                            v107 = v101 + 32;
                            v108 = *(uint64_u *)v107;
                            if (v108 != 0) {
                                sub_144d9c130(v108);
                            }
                            v109 = *(uint64_u *)&local_d1[1];
                            *(uint64_u *)v107 = 0;
                            *(uint32_u *)v106 = 0;
                            v110 = sub_144d9c140(4, v109);
                            *(uint64_u *)v107 = v110;
                            if (v110 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v106 = v104;
                        }
                        memcpy(*(uint64_u *)(v101 + 32), *(uint64_u *)&local_c1[1], *(uint64_u *)&local_d1[1]);
                        *(uint32_u *)v103 = v104;
                    }
                    v111 = v101 + 44;
                    *(uint32_u *)v111 = 0;
                    v112 = *(uint32_u *)(v102 + 44);
                    if (v112 == 0) {
                        sub_141a0be30(v101 + 64, v102 + 64);
                    } else {
                        v113 = *(uint64_u *)(v102 + 48);
                        *(uint64_u *)&local_d1[1] = (uint64_t)v112 << 2;
                        *(uint64_u *)&local_c1[1] = v113;
                        v114 = v101 + 40;
                        if (*(uint32_u *)v114 < v112) {
                            v115 = v101 + 48;
                            v116 = *(uint64_u *)v115;
                            if (v116 != 0) {
                                sub_144d9c130(v116);
                            }
                            v117 = *(uint64_u *)&local_d1[1];
                            *(uint64_u *)v115 = 0;
                            *(uint32_u *)v114 = 0;
                            v118 = sub_144d9c140(4, v117);
                            *(uint64_u *)v115 = v118;
                            if (v118 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v114 = v112;
                        }
                        memcpy(*(uint64_u *)(v101 + 48), *(uint64_u *)&local_c1[1], *(uint64_u *)&local_d1[1]);
                        *(uint32_u *)v111 = v112;
                        sub_141a0be30(v101 + 64, v102 + 64);
                    }
                }
            } else {
                v119 = (uint16_t)v95;
                v120 = (uint32_t)v84 - 1;
                if (v120 > v119) {
                    *(uint32_u *)&local_c1[1] = v119;
                    v121 = (uint64_t)(uint16_t)v95 * 304 + 368;
                    for (;;) {
                        v122 = *(uint64_u *)(v79 + 24);
                        v123 = v122 + v121;
                        v124 = *(uint32_u *)(v123 - 64);
                        v125 = *(uint32_u *)(v123 - 48);
                        *(uint64_u *)&local_d1[1] = v122;
                        *(uint32_u *)(v123 - 368) = v124;
                        *(uint32_u *)(v123 - 352) = v125;
                        *(uint32_u *)(v123 - 340) = 0;
                        v126 = *(uint32_u *)(v123 - 36);
                        if (v126 != 0) {
                            v127 = *(uint64_u *)&local_d1[1];
                            *(uint64_u *)&local_b8[24] = (uint64_t)v126 << 3;
                            v128 = v127 + v121;
                            v129 = (void *)(v128 - 344);
                            v130 = *(uint64_u *)(v128 - 32);
                            *(ptr_u *)&local_b8[8] = v129;
                            *(uint64_u *)&local_b8[32] = v130;
                            sub_1456a9260(v129, v126);
                            memcpy(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 8), *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[24]);
                            *(uint32_u *)(*(uint64_u *)&local_b8[8] + 4) = v126;
                        }
                        v131 = *(uint64_u *)&local_d1[1] + v121;
                        *(uint32_u *)(v131 - 324) = 0;
                        v132 = *(uint32_u *)(v131 - 20);
                        *(uint64_u *)&local_b8[8] = v132;
                        if (v132 != 0) {
                            v133 = *(uint64_u *)&local_b8[8];
                            v134 = *(uint64_u *)&local_d1[1] + v121;
                            v135 = *(uint64_u *)(v134 - 16);
                            *(uint64_u *)&local_b8[24] = v133 << 2;
                            *(uint64_u *)&local_b8[32] = v135;
                            if (*(uint32_u *)(v134 - 328) < (uint32_t)v133) {
                                v136 = *(uint64_u *)(*(uint64_u *)&local_d1[1] + v121 - 320);
                                if (v136 != 0) {
                                    sub_144d9c130(v136);
                                }
                                v137 = *(uint64_u *)&local_b8[24];
                                v138 = *(uint64_u *)&local_d1[1] + v121;
                                v139 = (void *)(v138 - 320);
                                *(uint64_u *)v139 = 0;
                                *(uint32_u *)(v138 - 328) = 0;
                                v140 = sub_144d9c140(4, v137);
                                *(uint64_u *)v139 = v140;
                                if (v140 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)(*(uint64_u *)&local_d1[1] + v121 - 328) = *(uint64_u *)&local_b8[8];
                            }
                            v141 = *(uint64_u *)&local_d1[1] + v121;
                            memcpy(*(uint64_u *)(v141 - 320), *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[24]);
                            *(uint32_u *)(v141 - 324) = *(uint64_u *)&local_b8[8];
                        }
                        v142 = (void *)(*(uint64_u *)&local_d1[1] + v121);
                        sub_141a0be30(v142 - 304, v142);
                        v121 = v121 + 304;
                        v143 = *(uint32_u *)&local_c1[1] + 1;
                        v144 = (uint32_t)*(uint16_u *)v83 - 1;
                        *(uint32_u *)&local_c1[1] = v143;
                        if (v144 <= v143) {
                            v145 = v144;
                            break;
                        }
                    }
                    *(uint16_u *)v83 = v145;
                } else {
                    v146 = v120;
                    *(uint16_u *)v83 = v146;
                }
            }
        continue_b95:
            v147 = v77 + 1;
            v148 = v147 >= v78->f0x10_16;
            v149 = v148 ? 0 : v147;
            v78 = v148 ? NULL : v78;
            v77 = v149;
        } while (((v78 != NULL) | (v77 != 0)) != 0);
        a2 = *(ptr_u *)local_b8;
        v76 = *(ptr_u *)&local_b8[16];
    }
    sub_14198d500(a2, 1);
    sub_1419b3f10(*(uint32_u *)(*(uint64_u *)local_b8 + 8));
    v150 = *(ptr_u *)local_b8;
    v151 = v76->f0x13148_32;
    v152 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532;
    v153 = *(uint32_u *)v152;
    if (v151 == 0) {
        v154 = (uint32_t)v153;
    } else {
        v155 = v150->f0xc_32;
        v156 = v151 - 1;
        v157 = (int64_t)v153 << 32;
        v158 = (void *)v76->f0x13150_64;
        v159 = ((v157 >> 33) ^ (v157 + v155)) * 0xff51afd7ed558ccd;
        v160 = ((v159 >> 33) ^ v159) * 0xc4ceb9fe1a85ec53;
        v161 = (v160 >> 33) ^ v160;
        v162 = (uint8_t)v161 & 0x7f;
        v163 = v161 >> 7;
        for (;;) {
            v164 = v163 & v156;
            v165 = v158 + (uint64_t)v164 * 272;
            v166 = *(uint128_t *)v165;
            v167 = movemask8x16(v_eq8x16(v166, v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v167 != 0) {
                v168 = v165 + 16;
                v169 = (uint16_t)v167;
                do {
                    v170 = ctz32(v169);
                    v171 = v168 + (v170 << 4);
                    if (*(uint32_u *)v171 != v155 || *(uint32_u *)(v171 + 4) != (uint32_t)v153) goto continue_141bf5f4c;
                    v172 = v170 | (v164 << 4);
                    if (v172 == -1) {
                        v154 = (uint32_t)v153;
                        goto break_b149;
                    }
                    sub_142999860((void *)v76 + 0x13148, v172);
                    v150 = *(ptr_u *)local_b8;
                    v154 = *(uint32_u *)v152;
                    goto break_b149;
                continue_141bf5f4c:
                    v173 = (v169 - 1) & v169;
                    v169 = v173;
                } while (v169 != 0);
            }
            if (movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0)) != 0) {
                v154 = (uint32_t)v153;
                break;
            }
            v163 = v164 + 1;
        }
    }
break_b149:
    v174 = *(ptr_u *)&local_b8[16];
    v175 = v174->f0x130f0_32;
    if (v175 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v176 = v150->f0x8_32;
    v177 = v175 - 1;
    v178 = v154 << 32;
    v179 = ((v178 >> 33) ^ (v178 + v176)) * 0xff51afd7ed558ccd;
    v180 = ((v179 >> 33) ^ v179) * 0xc4ceb9fe1a85ec53;
    v181 = (v180 >> 33) ^ v180;
    v182 = (void *)v174->f0x130f8_64;
    v183 = (uint8_t)v181 & 0x7f;
    v184 = v181 >> 7;
    for (;;) {
        v185 = v184 & v177;
        v186 = v182 + (uint64_t)v185 * 656;
        v187 = *(uint128_t *)v186;
        v188 = movemask8x16(v_eq8x16(v187, v_shuffle8x16(v183, v183, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v188 != 0) {
            v189 = v186 + 16;
            v190 = (uint16_t)v188;
            do {
                v191 = ctz32(v190);
                v192 = v189 + (uint64_t)v191 * 40;
                if (*(uint32_u *)v192 != v176 || *(uint32_u *)(v192 + 4) != (uint32_t)v154) goto continue_141bf6037;
                v193 = v191 | (v185 << 4);
                if (v193 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                sub_142999a30((void *)v174 + 0x130f0, v193);
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_141bf6037:
                v194 = (v190 - 1) & v190;
                v190 = v194;
            } while (v190 != 0);
        }
        if (movemask8x16(v_select8x16(v187, v_neg8x16(v187), v187) & v_ne8x16(v187, 0)) != 0) break;
        v184 = v185 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
