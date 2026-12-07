#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c217f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/system/system_140e9ca40.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_14530aac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c217f0(uint64_t a1, struct s_140c217f0_1 *a2, struct s_140c217f0_2 *a3, uint128_t a4)
{
    struct s_140c217f0_32 *v1;
    struct s_140c217f0_33 *v2;
    struct s_140c217f0_34 *v3;
    uint128_t v4, v5, v6, v8, v17, v21, v34;
    float v7, v33, v35;
    struct s_140c217f0_35 *v9;
    uint32_t v10, v11, v12, v13, v14, v15, v18, v19, v22, v24, v25, v26, v27, v28, v32;
    void *v16, *v20, *v23;
    bool v29;
    uint64_t v30;
    struct s_140c217f0_36 *v31;

    v1 = (struct s_140c217f0_32 *)a2->f0x10_64;
    if ((uint8_t)sub_14501b660(v1->f0x2b_8, (void *)a3 + 240) == 0) {
        return 0;
    }
    v2 = (struct s_140c217f0_33 *)a2->f0x8_64;
    v3 = (struct s_140c217f0_34 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v2, v1);
    if (v3 == NULL || (a3->f0xe9_8 == 0 && *(uint8_t *)((void *)v3 + ((uint64_t)a3->f0xe8_8 ^ 0x1b)) == 0)) {
        return 0;
    }
    v4 = *(uint128_u *)v2;
    v5 = v_fmuladd32x4(v_fadd32x4(v4, *(uint128_u *)v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)((void *)a3 + 112)));
    v6 = v_fmul32x4(v5, v5);
    v7 = a3->f0x10_f32;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v7 * v7) {
        return 0;
    }
    v8 = insert128(a4, as_u32((float)(int32_t)(uint32_t)v3->f0x1c_8), 0, 32);
    v9 = (struct s_140c217f0_35 *)a2->f0x0_64;
    if (v9 != NULL) {
        if (((uint32_t)(v4 >> 96) & 0x10) != 0 && a3->f0xea_8 == 1) {
            v10 = *(uint32_u *)&g_14a1e78d0;
            if (v10 != 0) {
                v11 = v2->f0x14_32;
                v12 = v10 - 1;
                v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = *(ptr_u *)&g_14a1e78d8;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v15 >> 7;
                for (;;) {
                    v19 = v18 & v12;
                    v20 = v16 + (uint64_t)v19 * 1552;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = v20 + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(v23 + v25 * 96) != v11) goto continue_140c21990;
                            v26 = (v19 << 4) | v25;
                            if (v26 == -1) goto break_b7;
                            v27 = v9->f0x14_32;
                            v28 = v1->f0x14_32;
                            v29 = a3->f0xe8_8 != 0;
                            v30 = (v25 & 0xf) * 96 + ((uint64_t)v16 + (uint64_t)(v26 >> 4) * 1552);
                            v31 = (struct s_140c217f0_36 *)sub_14530aac0(*(uint32_u *)(v30 + 36), *(uint64_u *)(v30 + 40), v29 ? v28 : v27, v29 ? v27 : v28);
                            if (v31 == NULL) {
                                return 0;
                            }
                            v8 = v31->f0x8c_32;
                            goto break_b7;
                        continue_140c21990:
                            v32 = (v24 - 1) & v24;
                            v24 = v32;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        }
    }
break_b7:
    v33 = as_f32((uint32_t)v8) + a2->f0x18_f32;
    v34 = insert128(v8, as_u32(v33), 0, 32);
    a2->f0x1c_f32 = v33;
    v35 = a3->f0xe4_f32;
    if (!(v35 > 0.0f) || !(v33 > v35)) {
        sub_140c21a20(v1, v2, v3, v34, a3);
        return 1;
    }
    return 0;
}

void sub_140c21a20(struct s_140c21a20_0 *a1, void *a2, struct s_140c21a20_2 *a3, uint128_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_140c21a20_33 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11, v18, v19, v20, v23, v28, v34, v39, v40, v71, v77, v78, v80,
        v84, v89, v95, v96, v98, v103, v110, v116, v128, v132, v137, v138, v140, v146, v153, v165, v169,
        v173, v174, v176;
    void *v3, *v25, *v31, *v32, *v35, *v38, *v79, *v97, *v111, *v117, *v118, *v133, *v134, *v139, *v147,
        *v154, *v155, *v170, *v171, *v175;
    uint64_t v4, v13, v15, v21, v22, v24, v36, v37, v55, v56, v81, v82, v83, v99, v100, v101, v106, v113,
        v127, v129, v135, v136, v141, v142, v143, v150, v164, v166, v172, v177, v178, v179;
    struct s_140c21a20_37 *v5;
    struct s_14501b560_0 *v12;
    struct s_140c21a20_38 *v14;
    struct s_14501b560_0 *v16;
    uint8_t v17, v29, v30, v33, v66, v68, v69, v85, v86, v87, v104;
    struct s_140c21a20_39 *v26;
    uint16_t v27, v54, v115, v131, v152, v168;
    uint128_t v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v59, v60, v61, v62, v63, v64,
        v65, v67, v76, v94, v108, v112, v119, v120, v121, v122, v123, v124, v125, v126, v145, v148, v156,
        v157, v158, v159, v160, v161, v162, v163;
    float v45, v70, v72, v73, v74, v75, v88, v90, v91, v92, v93, v109, v149;
    struct s_140c21a20_42 *v57;
    struct s_140c21a20_43 *v58;
    struct s_140c21a20_45 *v102;
    int32_t v105;
    struct s_140c21a20_47 *v107;
    struct s_140c21a20_48 *v114;
    struct s_140c21a20_49 *v130;
    struct s_140c21a20_50 *v144;
    struct s_140c21a20_52 *v151;
    struct s_140c21a20_53 *v167;
    struct s_140c21a20_54 *v180;
    uint8_t local_438[104];
    uint8_t local_3d0[4];
    uint8_t local_3cc[4];
    uint8_t local_3c8[40];
    uint128_t local_398;
    uint8_t local_388[48];
    uint8_t local_358[112];
    uint8_t local_138[76];

    v1 = (struct s_140c21a20_33 *)a5;
    *(ptr_u *)&local_438[88] = a2;
    v2 = v1->f0x8c_32;
    if (((uint8_t)v2 & 1) == 0) {
        if (a1->f0x2c_8 != 2) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)&local_438[88] + 44) != 2) {
            return;
        }
    }
    if (((uint8_t)v2 & 2) == 0) {
        if ((a1->f0x10_8 & 4) != 0) {
            return;
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_438[88] + 16) & 4) != 0) {
            return;
        }
    }
    *(ptr_u *)&local_438[80] = a1;
    if (((uint8_t)v2 & 4) == 0) {
        v3 = (void *)v1 + 236;
        v4 = sub_14501b660(*(uint8_t *)(*(uint64_u *)&local_438[88] + 43), v3);
        v5 = (struct s_140c21a20_37 *)a5;
        if ((uint8_t)v4 == 0) {
            return;
        }
        v6 = v5->f0xf8_32;
        v7 = v5->f0xfc_32;
        v8 = v5->f0xf4_32;
        v9 = v5->f0x100_32;
        v10 = v5->f0x10c_32;
        v11 = v5->f0x110_32;
        v12 = *(ptr_u *)&local_438[88];
        *(uint32_u *)&local_438[100] = v8;
        v13 = sub_14501b560(v12, v8, v6, v7, v9, v10, v11, v3);
        v14 = *(ptr_u *)&local_438[80];
        if ((uint8_t)v13 == 0) {
            return;
        }
        v15 = sub_14501b660(v14->f0x2b_8, v3);
        v16 = *(ptr_u *)&local_438[80];
        if ((uint8_t)v15 == 0) {
            return;
        }
        if ((uint8_t)sub_14501b560(v16, *(uint32_u *)&local_438[100], v6, v7, v9, v10, v11, v3) == 0) {
            return;
        }
        v1 = (struct s_140c21a20_33 *)a5;
        rbp = v11;
        a1 = *(ptr_u *)&local_438[80];
    }
    v17 = v1->f0xe8_8;
    v18 = (rbp & 0xffffffffffffff00) | v17;
    if (((uint8_t)v2 & 8) == 0) {
        if (v17 == 0) {
            v19 = v1->f0x104_32;
            if (v19 != 0) {
                if ((uint8_t)sub_144def740(a3->f0x14_32, v19) == 0) {
                    return;
                }
                v1 = (struct s_140c21a20_33 *)a5;
                a1 = *(ptr_u *)&local_438[80];
            }
            v20 = v1->f0x108_32;
            if (v20 == 0) goto L_b29;
            v21 = a3->f0x14_32;
            v22 = v20;
        } else {
            v23 = a3->f0x4_32;
            v24 = (uint64_t)v23 & 0xffff;
            if (v24 == 0xffff || (uint32_t)v24 > 4799) goto L_b29;
            v25 = *(ptr_u *)&g_14a9e88c0;
            v26 = *(ptr_u *)(v25 + (v24 << 3) + 3120);
            if (v26 == NULL) goto L_b29;
            v27 = v26->f0x8_16;
            v28 = v23 >> 16;
            v29 = v27 != 0;
            v30 = v26->f0x48_16 != 0;
            a1 = *(ptr_u *)&local_438[80];
            if (v28 >= v27) goto L_b29;
            if ((v29 | v30) == 0) goto L_b29;
            v31 = (void *)v26->f0x0_64;
            if (v31 == NULL) goto L_b29;
            v32 = v31 + (uint64_t)v28 * 52;
            v33 = *(uint8_t *)(v32 + 44);
            if (v33 == 0) goto L_b29;
            v34 = a3->f0x0_32;
            v35 = *(ptr_u *)(*(uint64_u *)(v25 + ((uint64_t)*(uint16_u *)(v32 + 20) << 3) + 3120) + 16);
            v36 = *(int16_u *)(v32 + 38);
            v37 = v33;
            for (;;) {
                v38 = v35 + ((uint64_t)(uint32_t)v36 << 5);
                if (*(uint32_u *)(v38 + 4) == v34) break;
                if (v37 == 1) goto L_b29;
                v36 = v36 + 1;
                v37 = v37 - 1;
            }
            v39 = v1->f0x104_32;
            if (v39 != 0) {
                if ((uint8_t)sub_144def740(*(uint32_u *)(v38 + 20), v39) == 0) {
                    return;
                }
                v1 = (struct s_140c21a20_33 *)a5;
                a1 = *(ptr_u *)&local_438[80];
            }
            v40 = v1->f0x108_32;
            if (v40 == 0) goto L_b29;
            v21 = *(uint32_u *)(v38 + 20);
            v22 = v40;
        }
        if ((uint8_t)sub_144def740(v21, v22) != 0) {
            return;
        }
        a1 = *(ptr_u *)&local_438[80];
        v1 = (struct s_140c21a20_33 *)a5;
    }
L_b29:
    v41 = *(uint128_u *)a1;
    v42 = *(uint128_u *)*(uint64_u *)&local_438[88];
    v43 = v_fmul32x4(v_fadd32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = v_fsub32x4(v43, *(uint128_u *)((void *)v1 + 112));
    if (((uint8_t)v2 & 0x10) == 0) {
        v45 = v1->f0x90_f32;
        if (v45 > 0.0f) {
            v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            if (v45 * v45 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        v48 = *(uint128_t *)((void *)v1 + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) != 0) {
            v49 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(rsqrtps(v51), v44), v48), v48), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (v1->f0xa4_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    if ((v2 >> 10) & 1) {
        v54 = v2;
    } else {
        local_398 = v43;
        v55 = sub_140e9ca40(&local_398, (void *)v1 + 192);
        a1 = *(ptr_u *)&local_438[80];
        v1 = (struct s_140c21a20_33 *)a5;
        if ((uint8_t)v55 == 0) {
            return;
        }
        v54 = v1->f0x8c_32;
    }
    if (!((v54 >> 12) & 1) && v1->f0xe0_8 == 1) {
        *(v256_u *)local_358 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_358[32] = v43;
        *(uint64_u *)&local_358[48] = 0;
        *(uint8_t *)&local_358[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = *(uint64_u *)&g_14ab77280;
        *(uint32_u *)&local_358[88] = 109;
        *(uint128_u *)&local_358[72] = 0;
        *(uint128_u *)&local_358[60] = 0;
        *(uint32_u *)&local_358[72] = 0x10000;
        *(uint32_u *)&local_358[92] = 2;
        *(uint64_u *)&local_358[96] = v56;
        v57 = (struct s_140c21a20_42 *)sub_1452afc90(local_358);
        if (v57 != NULL) {
            v58 = (struct s_140c21a20_43 *)sub_144f93d60(v57->f0x24_32, v57->f0x28_64, 112);
            if (v58 != NULL && v58->f0x9_8 != 0) {
                return;
            }
        }
        v1 = (struct s_140c21a20_33 *)a5;
        a1 = *(ptr_u *)&local_438[80];
    }
    v59 = v_fsub32x4(v41, v42);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
    v63 = v_fmul32x4(v62, v59);
    v64 = v_fmuladd32x4(v_fneg32x4(v62), v59, u128(0x8000000080000000, 0x8000000080000000));
    if (v17 != 0) {
        v65 = v64;
    } else {
        v65 = v63;
    }
    v66 = v1->f0xe9_8;
    v67 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, v63, 1, 1, 3, 3), v64, 0, 4, 1, 5), v63, 0, 1, 6, 5);
    if ((v1->f0x80_8 & 1) != 0) {
        if (((~v17 | v66) & 1) != 0) {
            v68 = a3->f0x1b_8;
            v69 = v68;
            if (v68 != 0) {
                v70 = as_f32((uint32_t)a4) + v1->f0x14_f32;
                v71 = 0;
                do {
                    v72 = (float)(int32_t)v71;
                    if ((a3->f0x14_8 & 0x20) != 0) {
                        v73 = v72;
                        v74 = v73 * a3->f0x8_f32;
                    } else if (a3->f0x1a_8 == 0) {
                        v75 = f32_fma((float)(int32_t)(uint32_t)v69, -0.5f, 0.5f + v72);
                        v74 = v75 * a3->f0x8_f32;
                    } else {
                        v76 = v_fmul32x4((uint128_t)a3->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v72), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                    }
                    v77 = v1->f0x134_32;
                    if (v77 == v1->f0x130_32) {
                        v78 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                        v79 = (void *)sub_144d9c140(16, ((uint64_t)v78 << 4) + ((uint64_t)v78 << 6));
                        v1 = (struct s_140c21a20_33 *)a5;
                        v80 = v1->f0x134_32;
                        if (v80 != 0) {
                            memcpy(v79, v1->f0x138_64, ((uint64_t)v80 << 4) + ((uint64_t)v80 << 6));
                            v1 = (struct s_140c21a20_33 *)a5;
                        }
                        v81 = v1->f0x138_64;
                        if (v81 != 0) {
                            sub_144d9c130(v81);
                            v1 = (struct s_140c21a20_33 *)a5;
                            a1 = *(ptr_u *)&local_438[80];
                        } else {
                            a1 = *(ptr_u *)&local_438[80];
                        }
                        v1->f0x138_64 = (uint64_t)v79;
                        v1->f0x130_32 = v78;
                        v82 = v1->f0x134_32;
                    } else {
                        v82 = v77;
                        v79 = (void *)v1->f0x138_64;
                    }
                    v1->f0x134_32 = v82 + 1;
                    v83 = (uint64_t)(uint32_t)v82 * 80 + (uint64_t)v79;
                    if (v79 != NULL) {
                        *(uint64_u *)v83 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)((void *)v83 + 8) = 0x7f7fffff7f7fffff;
                        *(uint128_t *)(v83 + 16) = 0;
                        *(uint64_u *)(v83 + 36) = 0xffffffffbf800000;
                        *(uint64_u *)((void *)(v83 + 36) + 8) = 0xbf800000ffffffff;
                        *(uint8_t *)(v83 + 52) = 255;
                        *(uint64_u *)(v83 + 56) = 0xffffffff;
                        *(uint32_u *)(v83 + 64) = 0xbf800000;
                    }
                    *(uint32_u *)(v83 + 32) = 0;
                    v63 = v_fadd32x4(v43, v_fmul32x4(v67, v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0)));
                    *(uint32_u *)(v83 + 40) = a1->f0x14_32;
                    *(uint32_u *)(v83 + 44) = *(uint32_u *)(*(uint64_u *)&local_438[88] + 20);
                    *(float_u *)(v83 + 48) = v70;
                    *(uint8_t *)(v83 + 52) = v71;
                    *(uint128_t *)v83 = v63;
                    *(uint128_t *)(v83 + 16) = v65;
                    v84 = v71 + 1;
                    v85 = a3->f0x1b_8;
                    v71 = v84;
                    v69 = v85;
                } while (v71 < v69);
            }
        }
        if (((v17 | v66) & 1) != 0) {
            v86 = a3->f0x1a_8;
            v87 = v86;
            if (v86 != 0) {
                v88 = as_f32((uint32_t)a4) + v1->f0x14_f32;
                v89 = 0;
                do {
                    v90 = (float)(int32_t)v89;
                    if ((a3->f0x14_8 & 0x20) != 0) {
                        v91 = v90;
                        v92 = v91 * a3->f0x8_f32;
                    } else if (a3->f0x1b_8 == 0) {
                        v93 = f32_fma((float)(int32_t)(uint32_t)v87, -0.5f, 0.5f + v90);
                        v92 = v93 * a3->f0x8_f32;
                    } else {
                        v94 = v_fmul32x4((uint128_t)a3->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v90), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                    }
                    v95 = v1->f0x134_32;
                    if (v95 == v1->f0x130_32) {
                        v96 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                        v97 = (void *)sub_144d9c140(16, ((uint64_t)v96 << 4) + ((uint64_t)v96 << 6));
                        v1 = (struct s_140c21a20_33 *)a5;
                        v98 = v1->f0x134_32;
                        if (v98 != 0) {
                            memcpy(v97, v1->f0x138_64, ((uint64_t)v98 << 4) + ((uint64_t)v98 << 6));
                            v1 = (struct s_140c21a20_33 *)a5;
                        }
                        v99 = v1->f0x138_64;
                        if (v99 != 0) {
                            sub_144d9c130(v99);
                            v1 = (struct s_140c21a20_33 *)a5;
                            a1 = *(ptr_u *)&local_438[80];
                        } else {
                            a1 = *(ptr_u *)&local_438[80];
                        }
                        v1->f0x138_64 = (uint64_t)v97;
                        v1->f0x130_32 = v96;
                        v100 = v1->f0x134_32;
                    } else {
                        v100 = v95;
                        v97 = (void *)v1->f0x138_64;
                    }
                    v1->f0x134_32 = v100 + 1;
                    v101 = (uint64_t)(uint32_t)v100 * 80 + (uint64_t)v97;
                    if (v97 != NULL) {
                        *(uint64_u *)v101 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)((void *)v101 + 8) = 0x7f7fffff7f7fffff;
                        *(uint128_t *)(v101 + 16) = 0;
                        *(uint64_u *)(v101 + 36) = 0xffffffffbf800000;
                        *(uint64_u *)((void *)(v101 + 36) + 8) = 0xbf800000ffffffff;
                        *(uint8_t *)(v101 + 52) = 255;
                        *(uint64_u *)(v101 + 56) = 0xffffffff;
                        *(uint32_u *)(v101 + 64) = 0xbf800000;
                    }
                    v102 = *(ptr_u *)&local_438[88];
                    *(uint32_u *)(v101 + 32) = 0;
                    v63 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0), v43);
                    *(uint32_u *)(v101 + 40) = v102->f0x14_32;
                    *(uint32_u *)(v101 + 44) = a1->f0x14_32;
                    *(float_u *)(v101 + 48) = v88;
                    *(uint8_t *)(v101 + 52) = v89;
                    *(uint128_t *)v101 = v63;
                    *(uint128_t *)(v101 + 16) = v65;
                    v103 = v89 + 1;
                    v104 = a3->f0x1a_8;
                    v89 = v103;
                    v87 = v104;
                } while (v89 < v87);
            }
        }
    }
    if ((v1->f0x80_8 & 2) == 0) {
        return;
    }
    *(uint64_u *)&local_3c8[32] = 0xffffffffffffffff;
    *(v256_u *)local_3c8 = v_eq32x8(zext256_128(v63), zext256_128(v63));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140378510(local_138);
    *(uint128_t *)local_138 = v43;
    *(uint64_u *)&local_138[16] = 0x41a000000000000a;
    *(uint32_u *)&local_138[40] = 1;
    *(ptr_u *)&local_138[56] = local_3c8;
    *(ptr_u *)&local_138[64] = local_388;
    *(uint32_u *)&local_138[48] = 0x40400000;
    sub_140ec5cd0(local_138);
    v105 = *(uint32_u *)&local_138[72];
    if (v105 < 1) {
        return;
    }
    sub_1403781b0(local_358);
    *(uint128_t *)local_358 = v43;
    *(uint128_t *)&local_358[16] = v67;
    *(uint64_u *)&local_358[32] = 0x141a00000;
    *(uint16_u *)&local_358[44] = 1;
    *(uint32_u *)&local_358[68] = 0x40400000;
    *(ptr_u *)&local_358[56] = local_3c8;
    *(uint32_u *)&local_358[64] = v105;
    v106 = sub_140378120(local_358);
    v107 = (struct s_140c21a20_47 *)a5;
    if ((uint8_t)v106 == 0) {
        return;
    }
    if (*(uint16_u *)&local_358[72] != 0xffff) {
        if ((((v17 ^ 1) | v66) & 1) != 0 && a3->f0x1b_8 != 0) {
            v108 = v107->f0x8_32;
            v109 = v107->f0xc_f32;
            v110 = *(uint32_u *)&local_358[72];
            v111 = *(ptr_u *)&g_14a9e88c0;
            v112 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)&local_358[80]);
            v113 = (uint64_t)v110 & 0xffff;
            if (v113 != 0xffff && (uint32_t)v113 <= 4799) {
                v114 = *(ptr_u *)(v111 + (v113 << 3) + 3120);
                if (v114 != NULL) {
                    v115 = v114->f0x48_16;
                    if (((v115 != 0) | (v114->f0x8_16 != 0)) == 1) {
                        v116 = v110 >> 16;
                        if (v116 < v115) {
                            v117 = (void *)v114->f0x40_64;
                            if (v117 != NULL) {
                                v118 = v117 + (uint64_t)v116 * 44;
                                v119 = v_fsub32x4(*(uint128_u *)v118, *(uint128_u *)(v118 + 12));
                                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                v122 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))), v_fmul32x4(v119, v65));
                                if (0.86f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)) & 0x7fffffff)) goto L_b118;
                            }
                        }
                    }
                }
            }
            if (v109 > 0.0f) {
                v123 = (uint128_t)as_u32(v109 * 0.5f);
                v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                v125 = v_fmuladd32x4(v_fneg32x4(v65), v124, v112);
                v126 = v_fmuladd32x4(v65, v124, v112);
                v127 = 0;
                do {
                    v128 = *(uint32_u *)(local_438 + (v127 << 2) + 112);
                    if (v128 == v110) goto continue_b112;
                    v129 = (uint64_t)v128 & 0xffff;
                    if (v129 == 0xffff || (uint32_t)v129 > 4799) goto continue_b112;
                    v130 = *(ptr_u *)(v111 + (v129 << 3) + 3120);
                    if (v130 == NULL) goto continue_b112;
                    v131 = v130->f0x48_16;
                    if (((v131 != 0) | (v130->f0x8_16 != 0)) != 1) goto continue_b112;
                    v132 = v128 >> 16;
                    if (v132 >= v131) goto continue_b112;
                    v133 = (void *)v130->f0x40_64;
                    if (v133 != NULL) {
                        v134 = v133 + (uint64_t)v132 * 44;
                        v135 = *(uint128_u *)(v134 + 12);
                        v136 = sub_144ea2c20(local_3cc, local_3d0, *(uint32_u *)v134, *(uint32_u *)(v134 + 4), (uint32_t)v135, (uint32_t)(v135 >> 32), (uint32_t)v125, (uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3), (uint32_t)v126, (uint32_t)v_shuffle32x4(v126, v126, 1, 1, 3, 3));
                        v107 = (struct s_140c21a20_47 *)a5;
                        if ((uint8_t)v136 != 0) goto L_b118;
                    }
                continue_b112:
                    v127 = v127 + 1;
                } while ((uint32_t)v105 != v127);
            }
            v137 = v107->f0x134_32;
            if (v137 == v107->f0x130_32) {
                v138 = (v137 > 1 ? v137 >> 1 : 1) + v137;
                v139 = (void *)sub_144d9c140(16, ((uint64_t)v138 << 4) + ((uint64_t)v138 << 6));
                v140 = v107->f0x134_32;
                if (v140 != 0) {
                    memcpy(v139, *(uint64_u *)(a5 + 312), ((uint64_t)v140 << 4) + ((uint64_t)v140 << 6));
                }
                v141 = *(uint64_u *)(a5 + 312);
                if (v141 != 0) {
                    sub_144d9c130(v141);
                }
                v107 = (struct s_140c21a20_47 *)a5;
                v107->f0x138_64 = (uint64_t)v139;
                v107->f0x130_32 = v138;
                v142 = v107->f0x134_32;
            } else {
                v142 = v137;
                v139 = (void *)v107->f0x138_64;
            }
            v107->f0x134_32 = v142 + 1;
            v143 = (uint64_t)(uint32_t)v142 * 80 + (uint64_t)v139;
            if (v139 != NULL) {
                *(uint64_u *)v143 = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v143 + 8) = 0x7f7fffff7f7fffff;
                *(uint128_t *)(v143 + 16) = 0;
                *(uint64_u *)(v143 + 36) = 0xffffffffbf800000;
                *(uint64_u *)((void *)(v143 + 36) + 8) = 0xbf800000ffffffff;
                *(uint8_t *)(v143 + 52) = 255;
                *(uint64_u *)(v143 + 56) = 0xffffffff;
                *(uint32_u *)(v143 + 64) = 0xbf800000;
            }
            v144 = *(ptr_u *)&local_438[80];
            *(uint32_u *)(v143 + 32) = 1;
            *(uint32_u *)(v143 + 40) = v144->f0x14_32;
            *(uint32_u *)(v143 + 44) = *(uint32_u *)(*(uint64_u *)&local_438[88] + 20);
            *(float_u *)(v143 + 48) = as_f32((uint32_t)a4) + v107->f0x14_f32;
            *(uint128_t *)v143 = v112;
            *(uint128_t *)(v143 + 16) = v65;
        }
    }
L_b118:
    if (*(uint16_u *)&local_358[76] == 0xffff || ((v17 | v66) & 1) == 0 || a3->f0x1a_8 == 0) {
        return;
    }
    v145 = v107->f0x8_32;
    v146 = *(uint32_u *)&local_358[76];
    v147 = *(ptr_u *)&g_14a9e88c0;
    v148 = v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v67, *(uint128_u *)&local_358[96]);
    v149 = v107->f0xc_f32;
    v150 = (uint64_t)v146 & 0xffff;
    if (v150 != 0xffff && (uint32_t)v150 <= 4799) {
        v151 = *(ptr_u *)(v147 + (v150 << 3) + 3120);
        if (v151 != NULL) {
            v152 = v151->f0x48_16;
            if (((v152 != 0) | (v151->f0x8_16 != 0)) == 1) {
                v153 = v146 >> 16;
                if (v153 < v152) {
                    v154 = (void *)v151->f0x40_64;
                    if (v154 != NULL) {
                        v155 = v154 + (uint64_t)v153 * 44;
                        v156 = v_fsub32x4(*(uint128_u *)v155, *(uint128_u *)(v155 + 12));
                        v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        v159 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))), v_fmul32x4(v156, v65));
                        if (0.86f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)) & 0x7fffffff)) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (v149 > 0.0f) {
        v160 = (uint128_t)as_u32(v149 * 0.5f);
        v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        v162 = v_fmuladd32x4(v_fneg32x4(v65), v161, v148);
        v163 = v_fmuladd32x4(v65, v161, v148);
        v164 = 0;
        do {
            v165 = *(uint32_u *)(local_438 + (v164 << 2) + 112);
            if (v165 == v146) goto continue_b138;
            v166 = (uint64_t)v165 & 0xffff;
            if (v166 == 0xffff || (uint32_t)v166 > 4799) goto continue_b138;
            v167 = *(ptr_u *)(v147 + (v166 << 3) + 3120);
            if (v167 == NULL) goto continue_b138;
            v168 = v167->f0x48_16;
            if (((v168 != 0) | (v167->f0x8_16 != 0)) != 1) goto continue_b138;
            v169 = v165 >> 16;
            if (v169 >= v168) goto continue_b138;
            v170 = (void *)v167->f0x40_64;
            if (v170 != NULL) {
                v171 = v170 + (uint64_t)v169 * 44;
                v172 = *(uint128_u *)(v171 + 12);
                if ((uint8_t)sub_144ea2c20(local_3cc, local_3d0, *(uint32_u *)v171, *(uint32_u *)(v171 + 4), (uint32_t)v172, (uint32_t)(v172 >> 32), (uint32_t)v162, (uint32_t)v_shuffle32x4(v162, v162, 1, 1, 3, 3), (uint32_t)v163, (uint32_t)v_shuffle32x4(v163, v163, 1, 1, 3, 3)) != 0) {
                    return;
                }
                v107 = (struct s_140c21a20_47 *)a5;
            }
        continue_b138:
            v164 = v164 + 1;
        } while ((uint32_t)v105 != v164);
    }
    v173 = v107->f0x134_32;
    if (v173 == v107->f0x130_32) {
        v174 = (v173 > 1 ? v173 >> 1 : 1) + v173;
        v175 = (void *)sub_144d9c140(16, ((uint64_t)v174 << 4) + ((uint64_t)v174 << 6));
        v176 = v107->f0x134_32;
        if (v176 != 0) {
            memcpy(v175, *(uint64_u *)(a5 + 312), ((uint64_t)v176 << 4) + ((uint64_t)v176 << 6));
        }
        v177 = *(uint64_u *)(a5 + 312);
        if (v177 != 0) {
            sub_144d9c130(v177);
        }
        v107 = (struct s_140c21a20_47 *)a5;
        v107->f0x138_64 = (uint64_t)v175;
        v107->f0x130_32 = v174;
        v178 = v107->f0x134_32;
    } else {
        v178 = v173;
        v175 = (void *)v107->f0x138_64;
    }
    v107->f0x134_32 = v178 + 1;
    v179 = (uint64_t)(uint32_t)v178 * 80 + (uint64_t)v175;
    if (v175 != NULL) {
        *(uint64_u *)v179 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v179 + 8) = 0x7f7fffff7f7fffff;
        *(uint128_t *)(v179 + 16) = 0;
        *(uint64_u *)(v179 + 36) = 0xffffffffbf800000;
        *(uint64_u *)((void *)(v179 + 36) + 8) = 0xbf800000ffffffff;
        *(uint8_t *)(v179 + 52) = 255;
        *(uint64_u *)(v179 + 56) = 0xffffffff;
        *(uint32_u *)(v179 + 64) = 0xbf800000;
    }
    v180 = *(ptr_u *)&local_438[88];
    *(uint32_u *)(v179 + 32) = 1;
    *(uint32_u *)(v179 + 40) = v180->f0x14_32;
    *(uint32_u *)(v179 + 44) = *(uint32_u *)(*(uint64_u *)&local_438[80] + 20);
    *(float_u *)(v179 + 48) = as_f32((uint32_t)a4) + v107->f0x14_f32;
    *(uint128_t *)v179 = v148;
    *(uint128_t *)(v179 + 16) = v65;
    return;
}
