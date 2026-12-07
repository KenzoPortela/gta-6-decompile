#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444aa3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/system/system_144488990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448cee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14449c340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146623290 *class_146623290::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623290_vtbl *)((void *)&g_146623290));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

struct class_1466232c0 *class_1466232c0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1466232c0_vtbl *)((void *)&g_1466232c0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

int32_t sub_1444aa4c0(struct s_1444aa4c0_0 *a1, void *a2, uint64_t a3, struct s_1444aa4c0_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v7, v8, v15, v16, v19, v22, v23, v26, v27, v28, v29, v30, v33, v34;
    struct s_1444aa4c0_32 *v2;
    struct s_141f903c0_0 *v4;
    void *v5, *v20, *v24;
    uint64_t v6, v14, v17, v18;
    uint8_t v9, v13;
    struct s_1444aa4c0_33 *v10, *v12;
    bool v11;
    uint128_t v21, v25;
    uint16_t v31, v32;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    if ((uint16_t)a3 < 7) {
        return 0;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v3 = a4->f0x4_32;
    v2 = (struct s_1444aa4c0_32 *)a1->f0x30_64;
    v4 = (struct s_141f903c0_0 *)a5;
    local_64 = (uint16_t)a3;
    v5 = ((char *)((void *)v2)) + ((uint64_t)v1 << 2);
    local_68 = v3;
    v6 = (uint16_t)a3;
    v7 = v3;
    v8 = a3;
    do {
        v9 = v2->f0x2_8;
        v6 = (v6 & 0xffffffffffffff00) | v9;
        v10 = ((struct s_1444aa4c0_33 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)v2->f0x0_16 << 3))));
        v11 = v9 == 0;
        if (v11) {
            v12 = v10;
        } else {
            v12 = v10;
            v13 = v6;
            do {
                v12 = (struct s_1444aa4c0_33 *)v12->f0x10_64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = v12->f0x0_64;
        local_60 = v14;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v15 = a4->f0x0_32;
            if (v15 == 0) goto continue_b29;
            v16 = v15 - 1;
            v17 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = (v18 >> 33) ^ v18;
            v20 = (void *)a4->f0x8_64;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = v19 >> 7;
            for (;;) {
                v23 = v22 & v16;
                v24 = ((char *)(v20)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    local_6c = (uint16_t)v26;
                    for (;;) {
                        v27 = ctz32(local_6c);
                        if (*(uint64_u *)(((char *)(v24)) + ((uint64_t)v27 << 3) + 16) == v14) {
                            v7 = local_68;
                            v8 = v8;
                            if ((v27 | (v23 << 4)) == -1) goto continue_b29;
                            goto break_b17;
                        }
                        v28 = local_6c;
                        v29 = (v28 - 1) & v28;
                        local_6c = v29;
                        v8 = v8;
                        if (v29 == 0) break;
                    }
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                    v7 = local_68;
                    goto continue_b29;
                }
                v22 = v23 + 1;
            }
        }
    break_b17:
        if (!v11) {
            for (;;) {
                v10 = (struct s_1444aa4c0_33 *)v10->f0x10_64;
                v30 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 - 1);
                if ((uint8_t)v6 != 1) {
                    v6 = v30;
                } else {
                    v6 = v30;
                    break;
                }
            }
        }
        v31 = v10->f0x8_16;
        if ((uint16_t)v8 == 7) {
            v32 = ~(uint32_t)v31;
        } else {
            v33 = local_64;
            if (v33 != 9) {
                if (v33 != 8) {
                    v6 = v33;
                    goto continue_b29;
                }
                if ((*(uint16_u *)a2 & v31) != 0) goto L_1444aa692;
                v6 = v33;
                goto continue_b29;
            }
            v32 = v31;
            v6 = v33;
        }
        if ((*(uint16_u *)a2 & v32) != 0) goto continue_b29;
    L_1444aa692:
        sub_141f903c0(v4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        if (*(uint8_t *)&local_58[16] != 1) {
            v6 = __clobbered_rcx;
        } else {
            v34 = *(uint32_u *)&local_58[12];
            v6 = (uint64_t)(v34 >> 4) * 144 + *(uint64_u *)local_58;
            *(uint64_u *)(v6 + ((uint64_t)(v34 & 0xf) << 3) + 16) = v14;
        }
        v7 = local_68;
    continue_b29:
        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
    } while (v2 != v5);
    return 0;
}

uint64_t sub_1444aa6f0(struct s_1444aa6f0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1444aa6f0_32 *v3;
    void *v4;
    uint16_t local_1a;
    uint64_t local_18;

    local_18 = a3;
    v1 = *(uint16_u *)(((char *)(a2)) + a1->f0x10_16);
    local_1a = v1;
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444aa6f0_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444aa6f0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_1444ab860(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18);
                *(uint16_u *)v4 = v1;
                a1->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_1444ab9f0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18, &local_1a);
    a1->f0x12_8 = 1;
    return (uint64_t)v4;
}

uint64_t class_1466232c0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466232c0 *self = this;
    uint64_t v1, v4, v7, v8, v11, v20, v24, v25, v26, v38, v39, v42, v51, v55, v56, v57, v69, v70, v71,
        v76, v80, v83, v84, v85, v87, v96, v100, v101, v102, v114, v115, v117, v126, v130, v131, v132,
        v144, v145, v147, v156, v160, v161, v162, v176, v177, v180, v184, v186, v191, v197, v198, v199,
        v204, v216, v220, v221, v222, v236, v237, v254, v255;
    struct s_1444aa760_32 *v2, *v9, *v13, *v40, *v44, *v75, *v78, *v119, *v149, *v174, *v178, *v182, *v188;
    uint32_t v3, v5, v15, v16, v19, v27, v29, v30, v32, v33, v34, v35, v36, v37, v46, v47, v50, v58, v60,
        v61, v63, v64, v65, v66, v67, v68, v79, v91, v92, v95, v103, v105, v106, v108, v109, v110, v111,
        v112, v113, v121, v122, v125, v133, v135, v136, v138, v139, v140, v141, v142, v143, v151, v152,
        v155, v163, v165, v166, v168, v169, v170, v171, v172, v173, v175, v190, v193, v200, v202, v203,
        v206, v207, v208, v209, v210, v211, v212, v215, v223, v225, v226, v228, v229, v230, v231, v232,
        v233, v235;
    void *v6, *v12, *v18, *v43, *v49, *v73, *v77, *v88, *v89, *v94, *v118, *v124, *v148, *v154, *v181,
        *v187, *v214, *v234, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248,
        *v249, *v250, *v251, *v252, *v253;
    uint16_t v10, v14, v41, v72, v74, v81, v82, v86, v90, v116, v120, v146, v150, v179, v183, v185;
    struct s_1444aa760_33 *v17;
    uint8_t v21, v23, v52, v54, v97, v99, v127, v129, v157, v159, v194, v196, v217, v219;
    struct s_1444aa760_34 *v22;
    uint128_t v28, v31, v59, v62, v104, v107, v134, v137, v164, v167, v201, v205, v224, v227;
    bool v45, v189;
    struct s_1444aa760_39 *v48;
    struct s_1444aa760_40 *v53;
    struct s_1444aa760_45 *v93;
    struct s_1444aa760_46 *v98;
    struct s_1444aa760_37 *v123;
    struct s_1444aa760_38 *v128;
    struct s_1444aa760_35 *v153;
    struct s_1444aa760_36 *v158;
    struct s_1444aa760_41 *v192;
    struct s_1444aa760_42 *v195;
    struct s_1444aa760_43 *v213;
    struct s_1444aa760_44 *v218;
    uint8_t local_11a[10];
    uint8_t local_110[32];
    uint8_t local_f0[24];
    uint8_t local_d8[48];
    uint8_t local_99[89];

    v1 = a5;
    *(uint16_u *)local_11a = *(uint16_u *)a2;
    self->sub_1444abb60();
    v2 = (struct s_1444aa760_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14448e9e0;
    *(uint64_u *)&local_d8[16] = v4;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_f0[8] = self;
    *(uint64_u *)&local_f0[16] = v1;
    *(uint128_u *)local_d8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_d8)), a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 0))(((char *)((void *)self)) + 8, local_11a, a3, a4, v1)   == 0), 0)) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = *(uint64_u *)&local_d8[16];
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = *(uint16_u *)local_11a;
                        v11 = v8 >> 1;
                        v12 = ((char *)((void *)v9)) + (v11 << 2);
                        v13 = ((struct s_140143bb0_42 *)(((char *)(v12)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v12;
                        v14 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v7, local_110);
                        v8 = v14 >= v10 ? v11 : ~v11 + v8;
                        v9 = v14 < v10 ? v13 : v9;
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v15 = *(uint32_u *)local_d8;
                        v16 = *(uint32_u *)&local_d8[4];
                        v17 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v18 = *(ptr_u *)&local_d8[8];
                        v19 = v15 - 1;
                        *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v19;
                        v20 = v19;
                        do {
                            v21 = v2->f0x2_8;
                            v20 = (v20 & 0xffffffffffffff00) | v21;
                            v22 = ((struct s_1444aa760_34 *)(*(ptr_u *)(v17->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v21 != 0) {
                                for (;;) {
                                    v22 = (struct s_1444aa760_34 *)v22->f0x10_64;
                                    v23 = (uint8_t)v20 - 1;
                                    if ((uint8_t)v20 != 1) {
                                        v20 = v23;
                                    } else {
                                        v20 = v23;
                                        break;
                                    }
                                }
                            }
                            v24 = v22->f0x0_64;
                            *(uint64_u *)local_f0 = v24;
                            if (v16 != 0) {
                                if (v15 == 0) goto continue_b65;
                                v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                                v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                                v27 = (v26 >> 33) ^ v26;
                                v28 = (uint8_t)v27 & 0x7f;
                                v29 = v27 >> 7;
                                for (;;) {
                                    v30 = v29 & *(uint32_u *)&local_110[24];
                                    v20 = (uint64_t)v18 + (uint64_t)v30 * 144;
                                    v31 = *(uint128_t *)v20;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v32 != 0), 0)) {
                                        v33 = (uint16_t)v32;
                                        for (;;) {
                                            v34 = ctz32(v33);
                                            if (*(uint64_u *)(v20 + ((uint64_t)v34 << 3) + 16) == v24) {
                                                if ((v34 | (v30 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v35 = (v33 - 1) & v33;
                                            if (v35 == 0) break;
                                            v33 = v35;
                                        }
                                    }
                                    v36 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                    if (v36 != 0) {
                                        v20 = v36;
                                        goto continue_b65;
                                    }
                                    v29 = v30 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v20 = __clobbered_rcx;
                            } else {
                                v37 = *(uint32_u *)&local_110[12];
                                v20 = (uint64_t)(v37 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v20 + ((uint64_t)(v37 & 0xf) << 3) + 16) = v24;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v38 = *(uint64_u *)&local_d8[16];
                    v39 = v3;
                    v40 = v2;
                    do {
                        v41 = *(uint16_u *)local_11a;
                        v42 = v39 >> 1;
                        v43 = ((char *)((void *)v40)) + (v42 << 2);
                        v44 = ((struct s_140143bb0_42 *)(((char *)(v43)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v43;
                        v45 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v38, local_110)   > v41;
                        v39 = v45 ? v42 : ~v42 + v39;
                        v40 = v45 ? v40 : v44;
                    } while ((int64_t)v39 > 0);
                    if (v2 != v40) {
                        v46 = *(uint32_u *)local_d8;
                        v47 = *(uint32_u *)&local_d8[4];
                        v48 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v49 = *(ptr_u *)&local_d8[8];
                        v50 = v46 - 1;
                        *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v50;
                        v51 = v50;
                        do {
                            v52 = v2->f0x2_8;
                            v51 = (v51 & 0xffffffffffffff00) | v52;
                            v53 = ((struct s_1444aa760_40 *)(*(ptr_u *)(v48->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v52 != 0) {
                                for (;;) {
                                    v53 = (struct s_1444aa760_40 *)v53->f0x10_64;
                                    v54 = (uint8_t)v51 - 1;
                                    if ((uint8_t)v51 != 1) {
                                        v51 = v54;
                                    } else {
                                        v51 = v54;
                                        break;
                                    }
                                }
                            }
                            v55 = v53->f0x0_64;
                            *(uint64_u *)local_f0 = v55;
                            if (v47 != 0) {
                                if (v46 == 0) goto continue_b138;
                                v56 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
                                v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53;
                                v58 = (v57 >> 33) ^ v57;
                                v59 = (uint8_t)v58 & 0x7f;
                                v60 = v58 >> 7;
                                for (;;) {
                                    v61 = v60 & *(uint32_u *)&local_110[24];
                                    v51 = (uint64_t)v49 + (uint64_t)v61 * 144;
                                    v62 = *(uint128_t *)v51;
                                    v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v63 != 0), 0)) {
                                        v64 = (uint16_t)v63;
                                        for (;;) {
                                            v65 = ctz32(v64);
                                            if (*(uint64_u *)(v51 + ((uint64_t)v65 << 3) + 16) == v55) {
                                                if ((v65 | (v61 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v66 = (v64 - 1) & v64;
                                            if (v66 == 0) break;
                                            v64 = v66;
                                        }
                                    }
                                    v67 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    if (v67 != 0) {
                                        v51 = v67;
                                        goto continue_b138;
                                    }
                                    v60 = v61 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v51 = __clobbered_rcx;
                            } else {
                                v68 = *(uint32_u *)&local_110[12];
                                v51 = (uint64_t)(v68 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v51 + ((uint64_t)(v68 & 0xf) << 3) + 16) = v55;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v40);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v69 = *(uint64_u *)&local_d8[16];
                    v70 = v3;
                    v71 = v3;
                    do {
                        v70 = v70 >> 1;
                        v72 = *(uint16_u *)local_11a;
                        v73 = ((char *)((void *)v2)) + (v70 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v73;
                        if (*(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v69, local_110)   >= v72) {
                            v74 = *(uint16_u *)local_11a;
                            *(uint32_u *)local_110 = *(uint32_u *)v73;
                            if (*(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v69, local_110)   > v74) goto continue_b94;
                            if (v71 < 2) {
                                v75 = v2;
                            } else {
                                v75 = v2;
                                do {
                                    v76 = v70 >> 1;
                                    v77 = ((char *)((void *)v75)) + (v76 << 2);
                                    v78 = ((struct s_140143bb0_42 *)(((char *)(v77)) + 4));
                                    v79 = *(uint32_u *)v77;
                                    *(uint16_u *)&local_11a[2] = *(uint16_u *)local_11a;
                                    *(uint32_u *)local_110 = v79;
                                    v80 = ((fn_t)*(uint64_u *)&local_99[65])(v69, local_110);
                                    v81 = *(uint16_u *)&local_11a[2];
                                    v82 = *(uint16_u *)v80;
                                    v70 = v82 >= v81 ? v76 : ~v76 + v70;
                                    v75 = v82 < v81 ? v78 : v75;
                                } while ((int64_t)v70 > 0);
                            }
                            v83 = (uint64_t)v73 + 4;
                            v84 = (int64_t)((uint64_t)v2 + (v71 << 2) - v83) >> 2;
                            if ((int64_t)v84 >= 1) {
                                v85 = *(uint64_u *)&local_d8[16];
                                do {
                                    v86 = *(uint16_u *)local_11a;
                                    v87 = v84 >> 1;
                                    v88 = (void *)(v83 + (v87 << 2));
                                    v89 = ((char *)(v88)) + 4;
                                    *(uint32_u *)local_110 = *(uint32_u *)v88;
                                    v90 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v85, local_110);
                                    v84 = v90 > v86 ? v87 : ~v87 + v84;
                                    v83 = v90 <= v86 ? (uint64_t)v89 : v83;
                                } while ((int64_t)v84 > 0);
                            }
                            if ((uint64_t)v75 == v83) goto break_b3;
                            v91 = *(uint32_u *)local_d8;
                            v92 = *(uint32_u *)&local_d8[4];
                            v93 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                            v94 = *(ptr_u *)&local_d8[8];
                            v95 = v91 - 1;
                            *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                            *(uint32_u *)&local_110[24] = v95;
                            v96 = v95;
                            do {
                                v97 = v75->f0x2_8;
                                v96 = (v96 & 0xffffffffffffff00) | v97;
                                v98 = ((struct s_1444aa760_46 *)(*(ptr_u *)(v93->f0x18_64 + ((uint64_t)v75->f0x0_16 << 3))));
                                if (v97 != 0) {
                                    for (;;) {
                                        v98 = (struct s_1444aa760_46 *)v98->f0x10_64;
                                        v99 = (uint8_t)v96 - 1;
                                        if ((uint8_t)v96 != 1) {
                                            v96 = v99;
                                        } else {
                                            v96 = v99;
                                            break;
                                        }
                                    }
                                }
                                v100 = v98->f0x0_64;
                                *(uint64_u *)local_f0 = v100;
                                if (v92 != 0) {
                                    if (v91 == 0) goto continue_b208;
                                    v101 = ((v100 >> 33) ^ v100) * 0xff51afd7ed558ccd;
                                    v102 = ((v101 >> 33) ^ v101) * 0xc4ceb9fe1a85ec53;
                                    v103 = (v102 >> 33) ^ v102;
                                    v104 = (uint8_t)v103 & 0x7f;
                                    v105 = v103 >> 7;
                                    for (;;) {
                                        v106 = v105 & *(uint32_u *)&local_110[24];
                                        v96 = (uint64_t)v94 + (uint64_t)v106 * 144;
                                        v107 = *(uint128_t *)v96;
                                        v108 = movemask8x16(v_eq8x16(v107, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v108 != 0), 0)) {
                                            v109 = (uint16_t)v108;
                                            for (;;) {
                                                v110 = ctz32(v109);
                                                if (*(uint64_u *)(v96 + ((uint64_t)v110 << 3) + 16) == v100) {
                                                    if ((v110 | (v106 << 4)) == -1) goto continue_b208;
                                                    goto break_b206;
                                                }
                                                v111 = (v109 - 1) & v109;
                                                if (v111 == 0) break;
                                                v109 = v111;
                                            }
                                        }
                                        v112 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                        if (v112 != 0) {
                                            v96 = v112;
                                            goto continue_b208;
                                        }
                                        v105 = v106 + 1;
                                    }
                                }
                            break_b206:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                                if (*(uint8_t *)&local_110[16] != 1) {
                                    v96 = __clobbered_rcx;
                                } else {
                                    v113 = *(uint32_u *)&local_110[12];
                                    v96 = (uint64_t)(v113 >> 4) * 144 + *(uint64_u *)local_110;
                                    *(uint64_u *)(v96 + ((uint64_t)(v113 & 0xf) << 3) + 16) = v100;
                                }
                            continue_b208:
                                v75 = ((struct s_140143bb0_42 *)(((char *)((void *)v75)) + 4));
                            } while ((uint64_t)v75 != v83);
                            goto break_b3;
                        }
                        v70 = ~v70 + v71;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v73)) + 4));
                    continue_b94:
                        v71 = v70;
                    } while ((int64_t)v71 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v114 = *(uint64_u *)&local_d8[16];
                    v115 = v3;
                    do {
                        v116 = *(uint16_u *)local_11a;
                        v117 = v115 >> 1;
                        v118 = ((char *)((void *)v2)) + (v117 << 2);
                        v119 = ((struct s_140143bb0_42 *)(((char *)(v118)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v118;
                        v120 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v114, local_110);
                        v115 = v120 > v116 ? v117 : ~v117 + v115;
                        v2 = v120 <= v116 ? v119 : v2;
                    } while ((int64_t)v115 > 0);
                }
                if (v2 != v6) {
                    v121 = *(uint32_u *)local_d8;
                    v122 = *(uint32_u *)&local_d8[4];
                    v123 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v124 = *(ptr_u *)&local_d8[8];
                    v125 = v121 - 1;
                    *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v125;
                    v126 = v125;
                    do {
                        v127 = v2->f0x2_8;
                        v126 = (v126 & 0xffffffffffffff00) | v127;
                        v128 = ((struct s_1444aa760_38 *)(*(ptr_u *)(v123->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v127 != 0) {
                            for (;;) {
                                v128 = (struct s_1444aa760_38 *)v128->f0x10_64;
                                v129 = (uint8_t)v126 - 1;
                                if ((uint8_t)v126 != 1) {
                                    v126 = v129;
                                } else {
                                    v126 = v129;
                                    break;
                                }
                            }
                        }
                        v130 = v128->f0x0_64;
                        *(uint64_u *)local_f0 = v130;
                        if (v122 != 0) {
                            if (v121 == 0) goto continue_b116;
                            v131 = ((v130 >> 33) ^ v130) * 0xff51afd7ed558ccd;
                            v132 = ((v131 >> 33) ^ v131) * 0xc4ceb9fe1a85ec53;
                            v133 = (v132 >> 33) ^ v132;
                            v134 = (uint8_t)v133 & 0x7f;
                            v135 = v133 >> 7;
                            for (;;) {
                                v136 = v135 & *(uint32_u *)&local_110[24];
                                v126 = (uint64_t)v124 + (uint64_t)v136 * 144;
                                v137 = *(uint128_t *)v126;
                                v138 = movemask8x16(v_eq8x16(v137, v_shuffle8x16(v134, v134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v138 != 0), 0)) {
                                    v139 = (uint16_t)v138;
                                    for (;;) {
                                        v140 = ctz32(v139);
                                        if (*(uint64_u *)(v126 + ((uint64_t)v140 << 3) + 16) == v130) {
                                            if ((v140 | (v136 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v141 = (v139 - 1) & v139;
                                        if (v141 == 0) break;
                                        v139 = v141;
                                    }
                                }
                                v142 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                                if (v142 != 0) {
                                    v126 = v142;
                                    goto continue_b116;
                                }
                                v135 = v136 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v126 = __clobbered_rcx;
                        } else {
                            v143 = *(uint32_u *)&local_110[12];
                            v126 = (uint64_t)(v143 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v126 + ((uint64_t)(v143 & 0xf) << 3) + 16) = v130;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v144 = *(uint64_u *)&local_d8[16];
                    v145 = v3;
                    do {
                        v146 = *(uint16_u *)local_11a;
                        v147 = v145 >> 1;
                        v148 = ((char *)((void *)v2)) + (v147 << 2);
                        v149 = ((struct s_140143bb0_42 *)(((char *)(v148)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v148;
                        v150 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v144, local_110);
                        v145 = v150 >= v146 ? v147 : ~v147 + v145;
                        v2 = v150 < v146 ? v149 : v2;
                    } while ((int64_t)v145 > 0);
                }
                if (v2 != v6) {
                    v151 = *(uint32_u *)local_d8;
                    v152 = *(uint32_u *)&local_d8[4];
                    v153 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v154 = *(ptr_u *)&local_d8[8];
                    v155 = v151 - 1;
                    *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v155;
                    v156 = v155;
                    do {
                        v157 = v2->f0x2_8;
                        v156 = (v156 & 0xffffffffffffff00) | v157;
                        v158 = ((struct s_1444aa760_36 *)(*(ptr_u *)(v153->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v157 != 0) {
                            for (;;) {
                                v158 = (struct s_1444aa760_36 *)v158->f0x10_64;
                                v159 = (uint8_t)v156 - 1;
                                if ((uint8_t)v156 != 1) {
                                    v156 = v159;
                                } else {
                                    v156 = v159;
                                    break;
                                }
                            }
                        }
                        v160 = v158->f0x0_64;
                        *(uint64_u *)local_f0 = v160;
                        if (v152 != 0) {
                            if (v151 == 0) goto continue_b87;
                            v161 = ((v160 >> 33) ^ v160) * 0xff51afd7ed558ccd;
                            v162 = ((v161 >> 33) ^ v161) * 0xc4ceb9fe1a85ec53;
                            v163 = (v162 >> 33) ^ v162;
                            v164 = (uint8_t)v163 & 0x7f;
                            v165 = v163 >> 7;
                            for (;;) {
                                v166 = v165 & *(uint32_u *)&local_110[24];
                                v156 = (uint64_t)v154 + (uint64_t)v166 * 144;
                                v167 = *(uint128_t *)v156;
                                v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v168 != 0), 0)) {
                                    v169 = (uint16_t)v168;
                                    for (;;) {
                                        v170 = ctz32(v169);
                                        if (*(uint64_u *)(v156 + ((uint64_t)v170 << 3) + 16) == v160) {
                                            if ((v170 | (v166 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v171 = (v169 - 1) & v169;
                                        if (v171 == 0) break;
                                        v169 = v171;
                                    }
                                }
                                v172 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                                if (v172 != 0) {
                                    v156 = v172;
                                    goto continue_b87;
                                }
                                v165 = v166 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v156 = __clobbered_rcx;
                        } else {
                            v173 = *(uint32_u *)&local_110[12];
                            v156 = (uint64_t)(v173 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v156 + ((uint64_t)(v173 & 0xf) << 3) + 16) = v160;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (__builtin_expect(!!(v3 == 0), 1)) {
                    v174 = v2;
                    v175 = *(uint32_u *)&local_d8[4];
                } else {
                    v176 = *(uint64_u *)&local_d8[16];
                    *(ptr_u *)&local_d8[32] = v6;
                    v177 = v3;
                    v178 = v2;
                    do {
                        v179 = *(uint16_u *)local_11a;
                        v180 = v177 >> 1;
                        v181 = ((char *)((void *)v178)) + (v180 << 2);
                        v182 = ((struct s_140143bb0_42 *)(((char *)(v181)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v181;
                        v183 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v176, local_110);
                        v177 = v183 >= v179 ? v180 : ~v180 + v177;
                        v178 = v183 < v179 ? v182 : v178;
                    } while ((int64_t)v177 > 0);
                    v184 = v3;
                    v174 = v2;
                    do {
                        v185 = *(uint16_u *)local_11a;
                        v186 = v184 >> 1;
                        v187 = ((char *)((void *)v174)) + (v186 << 2);
                        v188 = ((struct s_140143bb0_42 *)(((char *)(v187)) + 4));
                        *(uint32_u *)local_110 = *(uint32_u *)v187;
                        v189 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v176, local_110)   > v185;
                        v184 = v189 ? v186 : ~v186 + v184;
                        v174 = v189 ? v174 : v188;
                    } while ((int64_t)v184 > 0);
                    v190 = *(uint32_u *)&local_d8[4];
                    if (v2 == v178) {
                        v6 = *(ptr_u *)&local_d8[32];
                        v175 = v190;
                    } else {
                        v191 = *(uint64_u *)&local_d8[8];
                        v192 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v6 = *(ptr_u *)&local_d8[32];
                        *(uint64_u *)&local_110[24] = *(uint64_u *)&local_f0[16];
                        v193 = *(uint32_u *)local_d8;
                        *(uint64_u *)&local_d8[40] = v191;
                        *(uint64_u *)&local_11a[2] = v193;
                        *(uint32_u *)&local_d8[28] = v193 - 1;
                        do {
                            v194 = v2->f0x2_8;
                            v191 = (v191 & 0xffffffffffffff00) | v194;
                            v195 = ((struct s_1444aa760_42 *)(*(ptr_u *)(v192->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v194 != 0) {
                                for (;;) {
                                    v195 = (struct s_1444aa760_42 *)v195->f0x10_64;
                                    v196 = (uint8_t)v191 - 1;
                                    if ((uint8_t)v191 != 1) {
                                        v191 = v196;
                                    } else {
                                        v191 = v196;
                                        break;
                                    }
                                }
                            }
                            v197 = v195->f0x0_64;
                            *(uint64_u *)local_f0 = v197;
                            if (v190 != 0) {
                                if (*(uint32_u *)&local_11a[2] == 0) goto continue_b162;
                                v198 = ((v197 >> 33) ^ v197) * 0xff51afd7ed558ccd;
                                v199 = ((v198 >> 33) ^ v198) * 0xc4ceb9fe1a85ec53;
                                v200 = (v199 >> 33) ^ v199;
                                v201 = (uint8_t)v200 & 0x7f;
                                v202 = v200 >> 7;
                                for (;;) {
                                    v203 = v202 & *(uint32_u *)&local_d8[28];
                                    v204 = (uint64_t)v203 * 144;
                                    v205 = *(uint128_t *)(*(uint64_u *)&local_d8[40] + v204);
                                    v206 = movemask8x16(v_eq8x16(v205, v_shuffle8x16(v201, v201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v206 != 0), 0)) {
                                        v191 = v204 + *(uint64_u *)&local_d8[40];
                                        v207 = (uint16_t)v206;
                                        for (;;) {
                                            v208 = ctz32(v207);
                                            if (*(uint64_u *)(v191 + ((uint64_t)v208 << 3) + 16) == v197) {
                                                if ((v208 | (v203 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v209 = (v207 - 1) & v207;
                                            if (v209 == 0) break;
                                            v207 = v209;
                                        }
                                    }
                                    v210 = movemask8x16(v_select8x16(v205, v_neg8x16(v205), v205) & v_ne8x16(v205, 0));
                                    if (__builtin_expect(!!(v210 != 0), 1)) {
                                        v191 = v210;
                                        goto continue_b162;
                                    }
                                    v202 = v203 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_110[24])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v191 = __clobbered_rcx;
                            } else {
                                v211 = *(uint32_u *)&local_110[12];
                                v191 = (uint64_t)(v211 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v191 + ((uint64_t)(v211 & 0xf) << 3) + 16) = v197;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v178);
                        v175 = v190;
                    }
                }
                if (v174 != v6) {
                    v212 = *(uint32_u *)local_d8;
                    v213 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v214 = *(ptr_u *)&local_d8[8];
                    v215 = v212 - 1;
                    *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v215;
                    v216 = v215;
                    do {
                        v217 = v174->f0x2_8;
                        v216 = (v216 & 0xffffffffffffff00) | v217;
                        v218 = ((struct s_1444aa760_44 *)(*(ptr_u *)(v213->f0x18_64 + ((uint64_t)v174->f0x0_16 << 3))));
                        if (v217 != 0) {
                            for (;;) {
                                v218 = (struct s_1444aa760_44 *)v218->f0x10_64;
                                v219 = (uint8_t)v216 - 1;
                                if ((uint8_t)v216 != 1) {
                                    v216 = v219;
                                } else {
                                    v216 = v219;
                                    break;
                                }
                            }
                        }
                        v220 = v218->f0x0_64;
                        *(uint64_u *)local_f0 = v220;
                        if (v175 != 0) {
                            if (v212 == 0) goto continue_b183;
                            v221 = ((v220 >> 33) ^ v220) * 0xff51afd7ed558ccd;
                            v222 = ((v221 >> 33) ^ v221) * 0xc4ceb9fe1a85ec53;
                            v223 = (v222 >> 33) ^ v222;
                            v224 = (uint8_t)v223 & 0x7f;
                            v225 = v223 >> 7;
                            for (;;) {
                                v226 = v225 & *(uint32_u *)&local_110[24];
                                v216 = (uint64_t)v214 + (uint64_t)v226 * 144;
                                v227 = *(uint128_t *)v216;
                                v228 = movemask8x16(v_eq8x16(v227, v_shuffle8x16(v224, v224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v228 != 0), 0)) {
                                    v229 = (uint16_t)v228;
                                    for (;;) {
                                        v230 = ctz32(v229);
                                        if (*(uint64_u *)(v216 + ((uint64_t)v230 << 3) + 16) == v220) {
                                            if ((v230 | (v226 << 4)) == -1) goto continue_b183;
                                            goto break_b181;
                                        }
                                        v231 = (v229 - 1) & v229;
                                        if (v231 == 0) break;
                                        v229 = v231;
                                    }
                                }
                                v232 = movemask8x16(v_select8x16(v227, v_neg8x16(v227), v227) & v_ne8x16(v227, 0));
                                if (v232 != 0) {
                                    v216 = v232;
                                    goto continue_b183;
                                }
                                v225 = v226 + 1;
                            }
                        }
                    break_b181:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v216 = __clobbered_rcx;
                        } else {
                            v233 = *(uint32_u *)&local_110[12];
                            v216 = (uint64_t)(v233 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v216 + ((uint64_t)(v233 & 0xf) << 3) + 16) = v220;
                        }
                    continue_b183:
                        v174 = ((struct s_140143bb0_42 *)(((char *)((void *)v174)) + 4));
                    } while (v174 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v234 = *(ptr_u *)&local_d8[8];
    v235 = *(uint32_u *)local_d8;
    if (__builtin_expect(!!(v235 != 0), 1)) {
        v236 = ((uint64_t)v235 << 4) + ((uint64_t)v235 << 7);
        v237 = 0;
        do {
            v238 = ((char *)(v234)) + v237;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v238)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v238)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v238)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v238)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v238)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v238)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = ((char *)(v238)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = ((char *)(v238)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v238)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v238)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = ((char *)(v238)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v238)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v238)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = ((char *)(v238)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v238)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v237 = v237 + 144;
        } while (v236 != v237);
    }
    if (v234 != NULL) {
        sub_144d9c130(((uint64_t)(v234)));
    }
    v254 = *(uint64_u *)&local_99[81];
    v255 = *(uint64_u *)&local_d8[16];
    if (v254 != 0) {
        v254 = ((fn_t)v254)(v255);
    }
    return v254;
}

void sub_1444ab630(struct s_1444ab630_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_1444ab630_32 *v2;
    uint16_t local_2a;
    uint64_t local_28;

    local_28 = a2;
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1444ab630_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_1444ab630_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_2a = *(uint16_u *)sub_1444ab860(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_28);
            VCALL(a4, 9)(a4, &local_2a, a3, a1->f0x10_16, a2);
            VCALL(a1, 2)(a1, a2);
            break;
        }
    }
    return;
}

uint64_t sub_1444ab6c0(struct s_1444ab6c0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1444ab6c0_32 *v3;
    void *v4;
    uint16_t local_1a;
    uint64_t local_18;

    local_18 = a3;
    v1 = *(uint16_u *)a2;
    local_1a = v1;
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444ab6c0_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444ab6c0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_1444ab860(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18);
                *(uint16_u *)v4 = v1;
                a1->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_1444ab9f0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18, &local_1a);
    a1->f0x12_8 = 1;
    return (uint64_t)v4;
}

struct class_1466232c0 *class_1466232c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1466232c0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_1444ab760_32 *v4, *v5;
    void *v7;
    struct s_1444ab760_33 *v12, *v13;

    this->vt = ((struct class_1466232c0_vtbl *)((void *)&g_1466232c0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1444ab760_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1444ab760_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_1444ab760_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_1444ab760_33 *)v12->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                    v12 = v13;
                } while (v12 != NULL);
                v11 = this->f0x20_32;
            continue_b14:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

void *sub_1444ab860(struct s_1444ab860_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_1444ab860_32 *v9;
    struct s_1444ab860_33 *v15, *v16;
    struct s_1444ab860_34 *v22;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = (uint32_t)v4;
        v3 = v4;
    }
    v6 = *(uint64_u *)a2;
    v7 = v6 % v2;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_1444ab860_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    for (;;) {
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v10;
            if (v10 != v3 || a1->f0x17_8 == 0) {
                v11 = v8;
            } else {
                local_48 = (uint64_t)a2;
                v12 = (uint32_t)sub_1400f6200(v3);
                v13 = (uint64_t)(uint32_t)v12 << 3;
                v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
                memset(v11, 0, v13);
                if (v3 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((struct s_1444ab860_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_1444ab860_33 *)v15->f0x10_64;
                            v17 = ((char *)(v11)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x10_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v3);
                }
                a1->f0x8_32 = v12;
                if (v8 == NULL) {
                    v18 = (uint32_t)v12;
                } else {
                    sub_144d9c130(((uint64_t)(v8)));
                    v6 = *(uint64_u *)a2;
                    v18 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v11;
                v7 = v6 % v18;
            }
            v19 = (uint64_t)(uint32_t)v7 << 3;
            v20 = ((char *)(v11)) + v19;
            v21 = *(uint64_u *)v20;
            v22 = (struct s_1444ab860_34 *)sub_144f97130(24);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_16 = 0;
                v22->f0x10_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_1444ab860_32 *)v9->f0x10_64;
    }
    return ((char *)((void *)v9)) + 8;
}

struct s_1444ab9f0_16 *sub_1444ab9f0(struct s_1444ab9f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1444ab9f0_32 *v12, *v13;
    struct s_1444ab9f0_16 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1444ab9f0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1444ab9f0_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = ((char *)(v7)) + ((v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1444ab9f0_16 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_16 = *(uint16_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}

void class_1466232c0::sub_1444abb60()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_1444abb60_32 *v10;
    struct s_1444abb60_33 *v12;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                v4 = (void *)sub_144d9c140(2, (uint32_t)v3 << 2);
                v5 = this->f0x34_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x38_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x38_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x38_64 = (uint64_t)v4;
                this->f0x30_32 = v3;
            }
        }
        this->f0x34_32 = v3;
        v7 = v3;
    } else {
        v7 = v1;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1444abb60_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_1444abb60_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_1444abb60_33 *)v12->f0x10_64;
                    v13 = v15;
                } while (v12 != NULL);
                v9 = (uint32_t)v9 + v15;
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != v2);
        v7 = this->f0x34_32;
    }
    v16 = (void *)this->f0x38_64;
    v17 = v7;
    sub_1444abc70(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void sub_1444abc70(void *a1, void *a2, uint64_t a3, struct class_1466232c0 *a4)
{
    uint64_t v1, v18, v28, v30, v31, v42, v43, v47, v63, v69, v87, v92, v113, v186, v189, v201, v212,
        v225, v228, v240;
    void *v2, *v3, *v4, *v7, *v23, *v29, *v32, *v44, *v66, *v75, *v79, *v98, *v118, *v123, *v124, *v126,
        *v138, *v149, *v150, *v152, *v164, *v166, *v177, *v181, *v193, *v194, *v203, *v217, *v218, *v229,
        *v235, *v236, *v238, *v248, *v250, *v254;
    int64_t v5, v187, v188, v191, v192, v204, v211, v213, v214, v215, v216, v226;
    uint32_t v6, v11, v14, v15, v16, v25, v33, v37, v40, v41, v45, v53, v56, v57, v64, v65, v67, v76,
        v80, v81, v88, v89, v90, v99, v102, v103, v109, v110, v111, v120, v125, v132, v137, v144, v151,
        v158, v163, v165, v172, v178, v179, v180, v182, v183, v184, v185, v190, v195, v198, v202, v205,
        v210, v219, v222, v227, v230, v237, v239, v245, v251;
    struct s_1444abc70_59 *v8;
    uint8_t v9, v10, v13, v17, v21, v27, v35, v36, v39, v46, v50, v55, v59, v60, v62, v68, v72, v78, v83,
        v84, v86, v91, v95, v101, v105, v106, v108, v112, v116, v122, v127, v131, v133, v136, v139, v143,
        v145, v148, v153, v157, v160, v162, v168, v171, v174, v176, v197, v200, v207, v209, v221, v224,
        v232, v234, v244, v247, v249, v253;
    struct s_1444abc70_60 *v12;
    struct s_1444abc70_61 *v19;
    bool v20, v49, v71, v94, v115, v129, v141, v155, v169, v242;
    struct s_1444abc70_62 *v22;
    struct s_1444abc70_63 *v24;
    struct s_1444abc70_64 *v26;
    struct s_1444abc70_35 *v34;
    struct s_1444abc70_36 *v38;
    struct s_1444abc70_37 *v48;
    struct s_1444abc70_38 *v51;
    struct s_1444abc70_39 *v52;
    struct s_1444abc70_40 *v54;
    struct s_1444abc70_41 *v58;
    struct s_1444abc70_42 *v61;
    struct s_1444abc70_43 *v70;
    struct s_1444abc70_44 *v73;
    struct s_1444abc70_45 *v74;
    struct s_1444abc70_46 *v77;
    struct s_1444abc70_47 *v82;
    struct s_1444abc70_48 *v85;
    struct s_1444abc70_49 *v93;
    struct s_1444abc70_50 *v96;
    struct s_1444abc70_51 *v97;
    struct s_1444abc70_52 *v100;
    struct s_1444abc70_53 *v104;
    struct s_1444abc70_54 *v107;
    struct s_1444abc70_55 *v114;
    struct s_1444abc70_56 *v117;
    struct s_1444abc70_57 *v119;
    struct s_1444abc70_58 *v121;
    struct s_1444abc70_65 *v128, *v130;
    struct s_1444abc70_66 *v134, *v135;
    struct s_1444abc70_67 *v140, *v142;
    struct s_1444abc70_68 *v146, *v147;
    struct s_1444abc70_69 *v154, *v156;
    struct s_1444abc70_70 *v159, *v161;
    struct s_1444abc70_71 *v167, *v170;
    struct s_1444abc70_72 *v173, *v175;
    struct s_1444abc70_73 *v196;
    struct s_1444abc70_74 *v199;
    struct s_1444abc70_75 *v206;
    struct s_1444abc70_76 *v208;
    struct s_1444abc70_77 *v220;
    struct s_1444abc70_78 *v223;
    struct s_1444abc70_79 *v231;
    struct s_1444abc70_80 *v233;
    struct s_1444abc70_32 *v241, *v243;
    struct s_1444abc70_33 *v246;
    struct s_1444abc70_34 *v252;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_58 = (uint64_t)a2;
                local_50 = a3;
                v3 = ((char *)(v2)) - 4;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = ((struct s_1444abc70_59 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3))));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        do {
                            v8 = (struct s_1444abc70_59 *)v8->f0x10_64;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = ((struct s_1444abc70_60 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v11 << 3))));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        do {
                            v12 = (struct s_1444abc70_60 *)v12->f0x10_64;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    if (v8->f0x8_16 >= v12->f0x8_16) {
                        v14 = v6;
                    } else {
                        *(uint32_u *)v4 = v11;
                        *(uint32_u *)a1 = v6;
                        v15 = *(uint32_u *)v4;
                        v7 = (void *)a4->f0x18_64;
                        v14 = v15;
                        v9 = v15 >> 16;
                    }
                    v16 = *(uint32_u *)v3;
                    v17 = v16 >> 16;
                    v18 = (uint64_t)(uint16_t)v16 << 3;
                    v19 = ((struct s_1444abc70_61 *)(*(ptr_u *)(((char *)(v7)) + v18)));
                    v20 = (uint8_t)(v16 >> 16) == 0;
                    if (!v20) {
                        v21 = v17;
                        do {
                            v19 = (struct s_1444abc70_61 *)v19->f0x10_64;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    v22 = ((struct s_1444abc70_62 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v14 << 3))));
                    while (v9 != 0) {
                        v22 = (struct s_1444abc70_62 *)v22->f0x10_64;
                        v9 = v9 - 1;
                    }
                    if (v19->f0x8_16 < v22->f0x8_16) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v23 = (void *)a4->f0x18_64;
                        v24 = ((struct s_1444abc70_63 *)(*(ptr_u *)(((char *)(v23)) + v18)));
                        if (!v20) {
                            do {
                                v24 = (struct s_1444abc70_63 *)v24->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_1444abc70_64 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v25 << 3))));
                        if ((uint8_t)(v25 >> 16) != 0) {
                            v27 = v25 >> 16;
                            do {
                                v26 = (struct s_1444abc70_64 *)v26->f0x10_64;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                        }
                        if (v24->f0x8_16 < v26->f0x8_16) {
                            *(uint32_u *)v4 = v25;
                            *(uint32_u *)a1 = v16;
                        }
                    }
                } else {
                    v28 = v5 + 1;
                    v29 = (void *)a4->f0x18_64;
                    v30 = v28 >> 3;
                    v31 = v30 << 2;
                    v32 = ((char *)(a1)) + v31;
                    v33 = *(uint32_u *)v32;
                    v34 = ((struct s_1444abc70_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v33 << 3))));
                    v35 = v33 >> 16;
                    if ((uint8_t)(v33 >> 16) != 0) {
                        v36 = v35;
                        do {
                            v34 = (struct s_1444abc70_35 *)v34->f0x10_64;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                    }
                    v37 = *(uint32_u *)a1;
                    v38 = ((struct s_1444abc70_36 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v37 << 3))));
                    if ((uint8_t)(v37 >> 16) != 0) {
                        v39 = v37 >> 16;
                        do {
                            v38 = (struct s_1444abc70_36 *)v38->f0x10_64;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    if (__builtin_expect(!!(v34->f0x8_16 >= v38->f0x8_16), 0)) {
                        v40 = v33;
                    } else {
                        *(uint32_u *)v32 = v37;
                        *(uint32_u *)a1 = v33;
                        v41 = *(uint32_u *)v32;
                        v29 = (void *)a4->f0x18_64;
                        v40 = v41;
                        v35 = v41 >> 16;
                    }
                    v42 = v30 << 1;
                    v43 = v28 & 0xfffffffffffffff8;
                    v44 = ((char *)(a1)) + v43;
                    v45 = *(uint32_u *)v44;
                    v46 = v45 >> 16;
                    v47 = (uint64_t)(uint16_t)v45 << 3;
                    v48 = ((struct s_1444abc70_37 *)(*(ptr_u *)(((char *)(v29)) + v47)));
                    v49 = (uint8_t)(v45 >> 16) == 0;
                    if (!v49) {
                        v50 = v46;
                        do {
                            v48 = (struct s_1444abc70_37 *)v48->f0x10_64;
                            v50 = v50 - 1;
                        } while (v50 != 0);
                    }
                    v51 = ((struct s_1444abc70_38 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v40 << 3))));
                    while (v35 != 0) {
                        v51 = (struct s_1444abc70_38 *)v51->f0x10_64;
                        v35 = v35 - 1;
                    }
                    if (v48->f0x8_16 < v51->f0x8_16) {
                        *(uint32_u *)v44 = v40;
                        *(uint32_u *)v32 = v45;
                        v29 = (void *)a4->f0x18_64;
                        v52 = ((struct s_1444abc70_39 *)(*(ptr_u *)(((char *)(v29)) + v47)));
                        if (!v49) {
                            do {
                                v52 = (struct s_1444abc70_39 *)v52->f0x10_64;
                                v46 = v46 - 1;
                            } while (v46 != 0);
                        }
                        v53 = *(uint32_u *)a1;
                        v54 = ((struct s_1444abc70_40 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v53 << 3))));
                        if ((uint8_t)(v53 >> 16) != 0) {
                            v55 = v53 >> 16;
                            do {
                                v54 = (struct s_1444abc70_40 *)v54->f0x10_64;
                                v55 = v55 - 1;
                            } while (v55 != 0);
                        }
                        if (__builtin_expect(!!(v52->f0x8_16 < v54->f0x8_16), 1)) {
                            *(uint32_u *)v32 = v53;
                            *(uint32_u *)a1 = v45;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v56 = *(uint32_u *)v4;
                    v57 = *(uint32_u *)(((char *)(v4)) - v31);
                    v58 = ((struct s_1444abc70_41 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v56 << 3))));
                    v59 = v56 >> 16;
                    if ((uint8_t)(v56 >> 16) != 0) {
                        v60 = v59;
                        do {
                            v58 = (struct s_1444abc70_41 *)v58->f0x10_64;
                            v60 = v60 - 1;
                        } while (v60 != 0);
                    }
                    v61 = ((struct s_1444abc70_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v57 << 3))));
                    if ((uint8_t)(v57 >> 16) != 0) {
                        v62 = v57 >> 16;
                        do {
                            v61 = (struct s_1444abc70_42 *)v61->f0x10_64;
                            v62 = v62 - 1;
                        } while (v62 != 0);
                    }
                    v63 = -v30;
                    if (v58->f0x8_16 >= v61->f0x8_16) {
                        v64 = v56;
                    } else {
                        *(uint32_u *)v4 = v57;
                        *(uint32_u *)(((char *)(v4)) + (v63 << 2)) = v56;
                        v65 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v64 = v65;
                        v59 = v65 >> 16;
                    }
                    v66 = ((char *)(v4)) + v31;
                    v67 = *(uint32_u *)v66;
                    v68 = v67 >> 16;
                    v69 = (uint64_t)(uint16_t)v67 << 3;
                    v70 = ((struct s_1444abc70_43 *)(*(ptr_u *)(((char *)(v29)) + v69)));
                    v71 = (uint8_t)(v67 >> 16) == 0;
                    if (!v71) {
                        v72 = v68;
                        do {
                            v70 = (struct s_1444abc70_43 *)v70->f0x10_64;
                            v72 = v72 - 1;
                        } while (v72 != 0);
                    }
                    local_48 = (uint64_t)v3;
                    v73 = ((struct s_1444abc70_44 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v64 << 3))));
                    while (v59 != 0) {
                        v73 = (struct s_1444abc70_44 *)v73->f0x10_64;
                        v59 = v59 - 1;
                    }
                    if (__builtin_expect(!!(v70->f0x8_16 < v73->f0x8_16), 1)) {
                        *(uint32_u *)v66 = v64;
                        *(uint32_u *)v4 = v67;
                        v29 = (void *)a4->f0x18_64;
                        v74 = ((struct s_1444abc70_45 *)(*(ptr_u *)(((char *)(v29)) + v69)));
                        if (!v71) {
                            do {
                                v74 = (struct s_1444abc70_45 *)v74->f0x10_64;
                                v68 = v68 - 1;
                            } while (v68 != 0);
                        }
                        v75 = ((char *)(v4)) + (v63 << 2);
                        v76 = *(uint32_u *)v75;
                        v77 = ((struct s_1444abc70_46 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v76 << 3))));
                        if ((uint8_t)(v76 >> 16) != 0) {
                            v78 = v76 >> 16;
                            do {
                                v77 = (struct s_1444abc70_46 *)v77->f0x10_64;
                                v78 = v78 - 1;
                            } while (v78 != 0);
                        }
                        if (v74->f0x8_16 < v77->f0x8_16) {
                            *(uint32_u *)v4 = v76;
                            *(uint32_u *)v75 = v67;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v79 = ((char *)(v3)) + (v63 << 2);
                    v80 = *(uint32_u *)v79;
                    v81 = *(uint32_u *)(((char *)(v3)) - v43);
                    v82 = ((struct s_1444abc70_47 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v80 << 3))));
                    v83 = v80 >> 16;
                    if ((uint8_t)(v80 >> 16) != 0) {
                        v84 = v83;
                        do {
                            v82 = (struct s_1444abc70_47 *)v82->f0x10_64;
                            v84 = v84 - 1;
                        } while (v84 != 0);
                    }
                    v85 = ((struct s_1444abc70_48 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v81 << 3))));
                    if ((uint8_t)(v81 >> 16) != 0) {
                        v86 = v81 >> 16;
                        do {
                            v85 = (struct s_1444abc70_48 *)v85->f0x10_64;
                            v86 = v86 - 1;
                        } while (v86 != 0);
                    }
                    v87 = -v42;
                    if (v82->f0x8_16 >= v85->f0x8_16) {
                        v88 = v80;
                    } else {
                        *(uint32_u *)v79 = v81;
                        *(uint32_u *)(((char *)(v3)) + (v87 << 2)) = v80;
                        v89 = *(uint32_u *)v79;
                        v29 = (void *)a4->f0x18_64;
                        v88 = v89;
                        v83 = v89 >> 16;
                    }
                    v90 = *(uint32_u *)v3;
                    v91 = v90 >> 16;
                    v92 = (uint64_t)(uint16_t)v90 << 3;
                    v93 = ((struct s_1444abc70_49 *)(*(ptr_u *)(((char *)(v29)) + v92)));
                    v94 = (uint8_t)(v90 >> 16) == 0;
                    if (!v94) {
                        v95 = v91;
                        do {
                            v93 = (struct s_1444abc70_49 *)v93->f0x10_64;
                            v95 = v95 - 1;
                        } while (v95 != 0);
                    }
                    v96 = ((struct s_1444abc70_50 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v88 << 3))));
                    while (v83 != 0) {
                        v96 = (struct s_1444abc70_50 *)v96->f0x10_64;
                        v83 = v83 - 1;
                    }
                    if (__builtin_expect(!!(v93->f0x8_16 < v96->f0x8_16), 0)) {
                        *(uint32_u *)v3 = v88;
                        *(uint32_u *)v79 = v90;
                        v29 = (void *)a4->f0x18_64;
                        v97 = ((struct s_1444abc70_51 *)(*(ptr_u *)(((char *)(v29)) + v92)));
                        if (!v94) {
                            do {
                                v97 = (struct s_1444abc70_51 *)v97->f0x10_64;
                                v91 = v91 - 1;
                            } while (v91 != 0);
                        }
                        v98 = ((char *)(v3)) + (v87 << 2);
                        v99 = *(uint32_u *)v98;
                        v100 = ((struct s_1444abc70_52 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v99 << 3))));
                        if ((uint8_t)(v99 >> 16) != 0) {
                            v101 = v99 >> 16;
                            do {
                                v100 = (struct s_1444abc70_52 *)v100->f0x10_64;
                                v101 = v101 - 1;
                            } while (v101 != 0);
                        }
                        if (v97->f0x8_16 < v100->f0x8_16) {
                            *(uint32_u *)v98 = v90;
                            *(uint32_u *)v79 = v99;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v102 = *(uint32_u *)v4;
                    v103 = *(uint32_u *)v32;
                    v104 = ((struct s_1444abc70_53 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v102 << 3))));
                    v105 = v102 >> 16;
                    if ((uint8_t)(v102 >> 16) != 0) {
                        v106 = v105;
                        do {
                            v104 = (struct s_1444abc70_53 *)v104->f0x10_64;
                            v106 = v106 - 1;
                        } while (v106 != 0);
                    }
                    v107 = ((struct s_1444abc70_54 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v103 << 3))));
                    if ((uint8_t)(v103 >> 16) != 0) {
                        v108 = v103 >> 16;
                        do {
                            v107 = (struct s_1444abc70_54 *)v107->f0x10_64;
                            v108 = v108 - 1;
                        } while (v108 != 0);
                    }
                    if (v104->f0x8_16 >= v107->f0x8_16) {
                        v109 = v102;
                    } else {
                        *(uint32_u *)v4 = v103;
                        *(uint32_u *)v32 = v102;
                        v110 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v109 = v110;
                        v105 = v110 >> 16;
                    }
                    v111 = *(uint32_u *)v79;
                    v112 = v111 >> 16;
                    v113 = (uint64_t)(uint16_t)v111 << 3;
                    v114 = ((struct s_1444abc70_55 *)(*(ptr_u *)(((char *)(v29)) + v113)));
                    v115 = (uint8_t)(v111 >> 16) == 0;
                    if (!v115) {
                        v116 = v112;
                        do {
                            v114 = (struct s_1444abc70_55 *)v114->f0x10_64;
                            v116 = v116 - 1;
                        } while (v116 != 0);
                    }
                    v117 = ((struct s_1444abc70_56 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v109 << 3))));
                    while (v105 != 0) {
                        v117 = (struct s_1444abc70_56 *)v117->f0x10_64;
                        v105 = v105 - 1;
                    }
                    if (v114->f0x8_16 < v117->f0x8_16) {
                        *(uint32_u *)v79 = v109;
                        *(uint32_u *)v4 = v111;
                        v118 = (void *)a4->f0x18_64;
                        v119 = ((struct s_1444abc70_57 *)(*(ptr_u *)(((char *)(v118)) + v113)));
                        if (!v115) {
                            do {
                                v119 = (struct s_1444abc70_57 *)v119->f0x10_64;
                                v112 = v112 - 1;
                            } while (v112 != 0);
                        }
                        v120 = *(uint32_u *)v32;
                        v121 = ((struct s_1444abc70_58 *)(*(ptr_u *)(((char *)(v118)) + ((uint64_t)(uint16_t)v120 << 3))));
                        if ((uint8_t)(v120 >> 16) != 0) {
                            v122 = v120 >> 16;
                            do {
                                v121 = (struct s_1444abc70_58 *)v121->f0x10_64;
                                v122 = v122 - 1;
                            } while (v122 != 0);
                        }
                        if (v119->f0x8_16 < v121->f0x8_16) {
                            *(uint32_u *)v4 = v120;
                            *(uint32_u *)v32 = v111;
                        }
                    }
                }
                v123 = v4;
                while ((uint64_t)v123 > (uint64_t)a1) {
                    v124 = ((char *)(v123)) - 4;
                    v125 = *(uint32_u *)v124;
                    v126 = (void *)a4->f0x18_64;
                    v127 = v125 >> 16;
                    v128 = ((struct s_1444abc70_65 *)(*(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v125 << 3))));
                    v129 = (uint8_t)(v125 >> 16) == 0;
                    if (v129) {
                        v130 = v128;
                    } else {
                        v130 = v128;
                        v131 = v127;
                        do {
                            v130 = (struct s_1444abc70_65 *)v130->f0x10_64;
                            v131 = v131 - 1;
                        } while (v131 != 0);
                    }
                    v132 = *(uint32_u *)v123;
                    v133 = v132 >> 16;
                    v134 = ((struct s_1444abc70_66 *)(*(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v132 << 3))));
                    if ((uint8_t)(v132 >> 16) == 0) {
                        if (v130->f0x8_16 < v134->f0x8_16) break;
                    } else {
                        v135 = v134;
                        v136 = v133;
                        do {
                            v135 = (struct s_1444abc70_66 *)v135->f0x10_64;
                            v136 = v136 - 1;
                        } while (v136 != 0);
                        if (v130->f0x8_16 < v135->f0x8_16) break;
                        do {
                            v134 = (struct s_1444abc70_66 *)v134->f0x10_64;
                            v133 = v133 - 1;
                        } while (v133 != 0);
                    }
                    if (!v129) {
                        do {
                            v128 = (struct s_1444abc70_65 *)v128->f0x10_64;
                            v127 = v127 - 1;
                        } while (v127 != 0);
                    }
                    if (v134->f0x8_16 < v128->f0x8_16) break;
                    v123 = v124;
                }
                do {
                    v4 = ((char *)(v4)) + 4;
                    if ((uint64_t)v4 >= (uint64_t)v2) break;
                    v137 = *(uint32_u *)v4;
                    v138 = (void *)a4->f0x18_64;
                    v139 = v137 >> 16;
                    v140 = ((struct s_1444abc70_67 *)(*(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v137 << 3))));
                    v141 = (uint8_t)(v137 >> 16) == 0;
                    if (v141) {
                        v142 = v140;
                    } else {
                        v142 = v140;
                        v143 = v139;
                        do {
                            v142 = (struct s_1444abc70_67 *)v142->f0x10_64;
                            v143 = v143 - 1;
                        } while (v143 != 0);
                    }
                    v144 = *(uint32_u *)v123;
                    v145 = v144 >> 16;
                    v146 = ((struct s_1444abc70_68 *)(*(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v144 << 3))));
                    if ((uint8_t)(v144 >> 16) == 0) {
                        if (v142->f0x8_16 < v146->f0x8_16) break;
                    } else {
                        v147 = v146;
                        v148 = v145;
                        do {
                            v147 = (struct s_1444abc70_68 *)v147->f0x10_64;
                            v148 = v148 - 1;
                        } while (v148 != 0);
                        if (v142->f0x8_16 < v147->f0x8_16) break;
                        do {
                            v146 = (struct s_1444abc70_68 *)v146->f0x10_64;
                            v145 = v145 - 1;
                        } while (v145 != 0);
                    }
                    if (!v141) {
                        do {
                            v140 = (struct s_1444abc70_67 *)v140->f0x10_64;
                            v139 = v139 - 1;
                        } while (v139 != 0);
                    }
                } while (v146->f0x8_16 >= v140->f0x8_16);
                v149 = v4;
                v150 = v123;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)v2) {
                        v151 = *(uint32_u *)v123;
                        v152 = (void *)a4->f0x18_64;
                        v153 = v151 >> 16;
                        v154 = ((struct s_1444abc70_69 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v151 << 3))));
                        v155 = (uint8_t)(v151 >> 16) == 0;
                        if (v155) {
                            v156 = v154;
                        } else {
                            v156 = v154;
                            v157 = v153;
                            do {
                                v156 = (struct s_1444abc70_69 *)v156->f0x10_64;
                                v157 = v157 - 1;
                            } while (v157 != 0);
                        }
                        v158 = *(uint32_u *)v4;
                        v159 = ((struct s_1444abc70_70 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v158 << 3))));
                        v160 = v158 >> 16;
                        if ((uint8_t)(v158 >> 16) == 0) {
                            if (__builtin_expect(!!(v156->f0x8_16 < v159->f0x8_16), 0)) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                        } else {
                            v161 = v159;
                            v162 = v160;
                            do {
                                v161 = (struct s_1444abc70_70 *)v161->f0x10_64;
                                v162 = v162 - 1;
                            } while (v162 != 0);
                            if (__builtin_expect(!!(v156->f0x8_16 < v161->f0x8_16), 0)) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            do {
                                v159 = (struct s_1444abc70_70 *)v159->f0x10_64;
                                v160 = v160 - 1;
                            } while (v160 != 0);
                        }
                        if (!v155) {
                            do {
                                v154 = (struct s_1444abc70_69 *)v154->f0x10_64;
                                v153 = v153 - 1;
                            } while (v153 != 0);
                        }
                        if (v159->f0x8_16 >= v154->f0x8_16) {
                            if (v149 == v4) {
                                v149 = ((char *)(v149)) + 4;
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            v163 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v158;
                            *(uint32_u *)v4 = v163;
                            v149 = ((char *)(v149)) + 4;
                            v4 = ((char *)(v4)) + 4;
                            continue;
                        }
                    }
                    if ((uint64_t)v150 <= (uint64_t)a1) {
                        v164 = v150;
                    } else {
                        do {
                            v164 = ((char *)(v150)) - 4;
                            v165 = *(uint32_u *)v164;
                            v166 = (void *)a4->f0x18_64;
                            v167 = ((struct s_1444abc70_71 *)(*(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v165 << 3))));
                            v168 = v165 >> 16;
                            v169 = (uint8_t)(v165 >> 16) == 0;
                            if (v169) {
                                v170 = v167;
                            } else {
                                v170 = v167;
                                v171 = v168;
                                do {
                                    v170 = (struct s_1444abc70_71 *)v170->f0x10_64;
                                    v171 = v171 - 1;
                                } while (v171 != 0);
                            }
                            v172 = *(uint32_u *)v123;
                            v173 = ((struct s_1444abc70_72 *)(*(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v172 << 3))));
                            v174 = v172 >> 16;
                            if (__builtin_expect(!!((uint8_t)(v172 >> 16) == 0), 1)) {
                                if (v170->f0x8_16 >= v173->f0x8_16) goto L_b179;
                            } else {
                                v175 = v173;
                                v176 = v174;
                                do {
                                    v175 = (struct s_1444abc70_72 *)v175->f0x10_64;
                                    v176 = v176 - 1;
                                } while (v176 != 0);
                                if (v170->f0x8_16 >= v175->f0x8_16) {
                                    do {
                                        v173 = (struct s_1444abc70_72 *)v173->f0x10_64;
                                        v174 = v174 - 1;
                                    } while (v174 != 0);
                                    goto L_b179;
                                }
                            }
                            goto continue_b184;
                        L_b179:
                            if (!v169) {
                                do {
                                    v167 = (struct s_1444abc70_71 *)v167->f0x10_64;
                                    v168 = v168 - 1;
                                } while (v168 != 0);
                            }
                            if (v173->f0x8_16 < v167->f0x8_16) {
                                v164 = v150;
                                goto L_b188;
                            }
                            v177 = ((char *)(v123)) - 4;
                            if (v123 == v150) {
                                v123 = v177;
                            } else {
                                v178 = *(uint32_u *)v177;
                                *(uint32_u *)v177 = v165;
                                *(uint32_u *)v164 = v178;
                                v123 = v177;
                            }
                        continue_b184:
                            v150 = v164;
                        } while ((uint64_t)v150 > (uint64_t)a1);
                    }
                L_b188:
                    if (v4 == v2 && v164 == a1) break;
                    if (v164 == a1) {
                        v179 = *(uint32_u *)v123;
                        if (v149 == v4) {
                            v180 = v179;
                        } else {
                            *(uint32_u *)v123 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v179;
                            v180 = *(uint32_u *)v123;
                        }
                        *(uint32_u *)v123 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v180;
                        v4 = ((char *)(v4)) + 4;
                        v123 = ((char *)(v123)) + 4;
                        v149 = ((char *)(v149)) + 4;
                        v150 = a1;
                    } else {
                        v150 = ((char *)(v164)) - 4;
                        if (v4 == v2) {
                            v181 = ((char *)(v123)) - 4;
                            v182 = *(uint32_u *)v181;
                            if (v164 == v123) {
                                v183 = v182;
                            } else {
                                v184 = *(uint32_u *)v150;
                                *(uint32_u *)v150 = v182;
                                *(uint32_u *)v181 = v184;
                                v183 = v184;
                            }
                            v149 = ((char *)(v149)) - 4;
                            *(uint32_u *)v181 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v183;
                            v123 = v181;
                        } else {
                            v185 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v150;
                            *(uint32_u *)v150 = v185;
                            v4 = ((char *)(v4)) + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v123 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v149))) {
                    sub_1444abc70(a1, v123, a3, a4);
                    a2 = v2;
                    a1 = v149;
                } else {
                    sub_1444abc70(v149, v2, a3, a4);
                    local_60 = (uint64_t)v123;
                    a2 = v123;
                    v2 = v123;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v186 = (v1 >> 2) - 1;
        v187 = v186 >> 1;
        v188 = v1 >> 3;
        for (;;) {
            v189 = v188 - 1;
            v190 = *(uint32_u *)(((char *)(a1)) + (v188 << 2) - 4);
            if (v188 > v187) {
                v191 = v189;
            } else {
                v192 = v189;
                do {
                    v193 = (void *)a4->f0x18_64;
                    v194 = ((char *)(a1)) + (v192 << 3);
                    v195 = *(uint32_u *)(((char *)(v194)) + 8);
                    v196 = ((struct s_1444abc70_73 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)(uint16_t)v195 << 3))));
                    if ((uint8_t)(v195 >> 16) != 0) {
                        v197 = v195 >> 16;
                        do {
                            v196 = (struct s_1444abc70_73 *)v196->f0x10_64;
                            v197 = v197 - 1;
                        } while (v197 != 0);
                    }
                    v198 = *(uint32_u *)(((char *)(v194)) + 4);
                    v199 = ((struct s_1444abc70_74 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)(uint16_t)v198 << 3))));
                    if ((uint8_t)(v198 >> 16) != 0) {
                        v200 = v198 >> 16;
                        do {
                            v199 = (struct s_1444abc70_74 *)v199->f0x10_64;
                            v200 = v200 - 1;
                        } while (v200 != 0);
                    }
                    v201 = v192 << 1;
                    v191 = v196->f0x8_16 >= v199->f0x8_16 ? v201 + 2 : v201 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v192 << 2)) = *(uint32_u *)(((char *)(a1)) + (v191 << 2));
                    v192 = v191;
                } while (v192 < v187);
            }
            if (((uint8_t)v1 & 4) == 0 && v191 == v187) {
                *(uint32_u *)(((char *)(a1)) + (v187 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v191 = v186;
            }
            if (v191 >= v188) {
                v202 = v190 >> 16;
                for (;;) {
                    v203 = (void *)a4->f0x18_64;
                    v204 = (v191 - 1) >> 1;
                    v205 = *(uint32_u *)(((char *)(a1)) + (v204 << 2));
                    v206 = ((struct s_1444abc70_75 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)(uint16_t)v205 << 3))));
                    if ((uint8_t)(v205 >> 16) != 0) {
                        v207 = v205 >> 16;
                        do {
                            v206 = (struct s_1444abc70_75 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    v208 = ((struct s_1444abc70_76 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)(uint16_t)v190 << 3))));
                    if ((uint8_t)(v190 >> 16) != 0) {
                        v209 = v202;
                        do {
                            v208 = (struct s_1444abc70_76 *)v208->f0x10_64;
                            v209 = v209 - 1;
                        } while (v209 != 0);
                    }
                    if (v206->f0x8_16 >= v208->f0x8_16) break;
                    *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = v205;
                    if (v204 < v188) {
                        v191 = v204;
                        break;
                    }
                    v191 = v204;
                }
            }
            *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = v190;
            if (v188 > 1) {
                v188 = v189;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 4;
            v210 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v211 = (uint64_t)a2 - (uint64_t)a1;
            v212 = v211 >> 2;
            v213 = v212 - 1;
            v214 = v213 >> 1;
            if (v214 < 1) {
                v215 = 0;
            } else {
                v216 = 0;
                do {
                    v217 = (void *)a4->f0x18_64;
                    v218 = ((char *)(a1)) + (v216 << 3);
                    v219 = *(uint32_u *)(((char *)(v218)) + 8);
                    v220 = ((struct s_1444abc70_77 *)(*(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v219 << 3))));
                    if ((uint8_t)(v219 >> 16) != 0) {
                        v221 = v219 >> 16;
                        do {
                            v220 = (struct s_1444abc70_77 *)v220->f0x10_64;
                            v221 = v221 - 1;
                        } while (v221 != 0);
                    }
                    v222 = *(uint32_u *)(((char *)(v218)) + 4);
                    v223 = ((struct s_1444abc70_78 *)(*(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v222 << 3))));
                    if ((uint8_t)(v222 >> 16) != 0) {
                        v224 = v222 >> 16;
                        do {
                            v223 = (struct s_1444abc70_78 *)v223->f0x10_64;
                            v224 = v224 - 1;
                        } while (v224 != 0);
                    }
                    v225 = v216 << 1;
                    v215 = v220->f0x8_16 >= v223->f0x8_16 ? v225 + 2 : v225 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v216 << 2)) = *(uint32_u *)(((char *)(a1)) + (v215 << 2));
                    v216 = v215;
                } while (v216 < v214);
            }
            if (((uint8_t)v211 & 4) == 0 && v215 == v214) {
                *(uint32_u *)(((char *)(a1)) + (v214 << 2)) = *(uint32_u *)(((char *)(a1)) + (v212 << 2) - 4);
                v215 = v213;
            }
            if (v215 < 1) {
                v226 = v215;
            } else {
                v227 = v210 >> 16;
                do {
                    v228 = v215 - 1;
                    v229 = (void *)a4->f0x18_64;
                    v226 = v228 >> 1;
                    v230 = *(uint32_u *)(((char *)(a1)) + (v226 << 2));
                    v231 = ((struct s_1444abc70_79 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v230 << 3))));
                    if ((uint8_t)(v230 >> 16) != 0) {
                        v232 = v230 >> 16;
                        do {
                            v231 = (struct s_1444abc70_79 *)v231->f0x10_64;
                            v232 = v232 - 1;
                        } while (v232 != 0);
                    }
                    v233 = ((struct s_1444abc70_80 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v210 << 3))));
                    if ((uint8_t)(v210 >> 16) != 0) {
                        v234 = v227;
                        do {
                            v233 = (struct s_1444abc70_80 *)v233->f0x10_64;
                            v234 = v234 - 1;
                        } while (v234 != 0);
                    }
                    if (__builtin_expect(!!(v231->f0x8_16 >= v233->f0x8_16), 1)) {
                        v226 = v215;
                        goto continue_b251;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v215 << 2)) = v230;
                    v215 = v226;
                } while (v228 > 1);
            }
        continue_b251:
            *(uint32_u *)(((char *)(a1)) + (v226 << 2)) = v210;
            if (v211 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v235 = ((char *)(a1)) + 4;
    if (v235 == a2) {
        return;
    }
    v236 = a1;
    do {
        v237 = *(uint32_u *)(((char *)(v236)) + 4);
        v238 = (void *)a4->f0x18_64;
        v239 = v237 >> 16;
        v240 = (uint64_t)(uint16_t)v237 << 3;
        v241 = ((struct s_1444abc70_32 *)(*(ptr_u *)(((char *)(v238)) + v240)));
        v242 = (uint8_t)(v237 >> 16) == 0;
        if (v242) {
            v243 = v241;
        } else {
            v243 = v241;
            v244 = v239;
            do {
                v243 = (struct s_1444abc70_32 *)v243->f0x10_64;
                v244 = v244 - 1;
            } while (v244 != 0);
        }
        v245 = *(uint32_u *)a1;
        v246 = ((struct s_1444abc70_33 *)(*(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v245 << 3))));
        if ((uint8_t)(v245 >> 16) != 0) {
            v247 = v245 >> 16;
            do {
                v246 = (struct s_1444abc70_33 *)v246->f0x10_64;
                v247 = v247 - 1;
            } while (v247 != 0);
        }
        if (v243->f0x8_16 >= v246->f0x8_16) {
            v248 = v235;
            for (;;) {
                if (!v242) {
                    v249 = v239;
                    do {
                        v241 = (struct s_1444abc70_32 *)v241->f0x10_64;
                        v249 = v249 - 1;
                    } while (v249 != 0);
                }
                v250 = ((char *)(v248)) - 4;
                v251 = *(uint32_u *)v250;
                v252 = ((struct s_1444abc70_34 *)(*(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v251 << 3))));
                if ((uint8_t)(v251 >> 16) != 0) {
                    v253 = v251 >> 16;
                    do {
                        v252 = (struct s_1444abc70_34 *)v252->f0x10_64;
                        v253 = v253 - 1;
                    } while (v253 != 0);
                }
                if (v241->f0x8_16 >= v252->f0x8_16) break;
                *(uint32_u *)v248 = v251;
                v238 = (void *)a4->f0x18_64;
                v241 = ((struct s_1444abc70_32 *)(*(ptr_u *)(((char *)(v238)) + v240)));
                v248 = v250;
            }
        } else {
            sub_140301860(a1, v235, ((char *)(v236)) + 8);
            v248 = a1;
        }
        v254 = ((char *)(v235)) + 4;
        *(uint32_u *)v248 = v237;
        v236 = v235;
        v235 = v254;
    } while (v235 != a2);
    return;
}

int32_t class_146623290::sub_1444ac990(void *a2, uint64_t a3)
{
    uint16_t local_2;

    local_2 = *(uint16_u *)(((char *)(a2)) + this->f0x8_16);
    return sub_1444accb0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_2);
}

void class_146623290::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint16_t v1;
    struct s_1444ac9c0_32 *v2;
    uint64_t v3, v6, v8;
    uint32_t v4, v5, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v7, *v13;
    uint128_t v10, v14;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint16_u *)a2;
    *(uint16_u *)local_28 = 0;
    v2 = (struct s_1444ac9c0_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444ad860(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)*(uint16_u *)local_28 << 4));
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v7 = (void *)a4->f0x8_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v3) {
                        if ((v17 | (v12 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v19 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v19 & 0xf) << 3) + 16) = v3;
    }
    return;
}

int32_t class_146623290::vf2(uint64_t a2)
{
    return sub_1444ad3a0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
}

int32_t class_146623290::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1444acb30_32 *v1;
    uint64_t v2;
    void *v3;
    uint16_t local_2c;
    uint16_t local_2a;

    local_2c = 0;
    v1 = (struct s_1444acb30_32 *)this->f0x30_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_2c)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = ((char *)((void *)this)) + 16;
        local_2a = *(uint16_u *)(this->f0x28_64 + ((uint32_t)local_2c << 4) + 8);
        VCALL(a4, 9)(a4, &local_2a, a3, this->f0x8_16, a2);
        v2 = sub_1444ad3a0(((struct s_14448fdc0_0 *)(v3)), a2);
    }
    return v2;
}

struct class_146623290 *class_146623290::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623290_vtbl *)((void *)&g_146623290));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t sub_1444accb0(struct s_1444accb0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1444accb0_32 *v1;
    uint64_t v2, v6, v10;
    uint32_t v3, v5, v8, v9, v12, v13;
    uint16_t v4, v15, v16;
    void *v7, *v11, *v14, *v17;
    uint8_t local_2a[2];

    v1 = (struct s_1444accb0_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_2a)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = *(uint16_u *)a3;
        v5 = a1->f0x14_32;
        if (v5 != a1->f0x10_32) {
            v6 = v5;
            v7 = (void *)a1->f0x18_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v9 = a1->f0x14_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x18_64)), (uint64_t)v9 << 4);
            }
            v10 = a1->f0x18_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x18_64 = (uint64_t)v7;
            a1->f0x10_32 = v8;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
        *(uint64_u *)v11 = a2;
        *(uint16_u *)(((char *)(v11)) + 8) = v4;
        v12 = a1->f0x14_32 - 1;
    } else {
        v13 = v3 - 1;
        v14 = (void *)a1->f0x18_64;
        v15 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v13 << 1));
        a1->f0x4_32 = v13;
        v16 = *(uint16_u *)a3;
        v17 = ((char *)(v14)) + ((uint32_t)v15 << 4);
        *(uint64_u *)v17 = a2;
        *(uint16_u *)(((char *)(v17)) + 8) = v16;
        v12 = v15;
    }
    v2 = sub_1444acdd0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v12);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v12);
    }
    return v2;
}

int8_t sub_1444acdd0(struct s_1444acdd0_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_1444acdd0_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_1444acdd0_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_1444acdd0_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_1444ad010(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_1444acdd0_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_1444ad040(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_1444acdd0_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_1444ad010(struct s_1444ad010_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_1444ad240(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_1444ad040(struct s_1444ad040_0 *a1, struct s_1444ad040_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    int64_t v1, v3, v6;
    int8_t v2;
    void *v4;
    int16_t v5, v7;
    struct s_144490c60_1 *v8;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_1444ad160(((struct s_140001140_32 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)a3 << 4) + 8);
            v6 = 0;
            do {
                if (v5 >= *(uint16_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) << 4) + 8)) {
                    if (v3 != v6) goto continue_1444ad08d;
                    v6 = v2;
                }
                v7 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_28 = 0xffff0000;
                if (v7 == 0xffff) goto L_1444ad0f8;
                v8 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v7 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v7 >> 8) << 3)));
                goto L_b12;
            continue_1444ad08d:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        local_28 = 0xffff0000;
    L_1444ad0f8:
        v8 = NULL;
    L_b12:
        if ((uint8_t)sub_1444ad040(a1, v8, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v8, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_1444ad160(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1444ad160(struct s_1444ad160_0 *a1, struct s_1444ad160_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_1444ad160_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_1444ad160_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (*(uint16_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8) >= *(uint16_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8)) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = ((char *)((void *)a2)) + ((uint64_t)v4 << 1);
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint16_u *)v9;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 - 1) << 1) + 12;
        v12 = *(uint16_u *)v11;
        if (*(uint16_u *)(((char *)(v5)) + ((uint32_t)v10 << 4) + 8) >= *(uint16_u *)(((char *)(v5)) + ((uint32_t)v12 << 4) + 8)) {
            return v2 == 4;
        }
        *(uint16_u *)v9 = v12;
        *(uint16_u *)v11 = v10;
        v13 = ((char *)(v8)) + 2;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v_shuffle16x8(v14, v14, 1, 0, 2, 3, 4, 5, 6, 7);
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2 == 4;
}

int8_t sub_1444ad240(uint64_t a1, struct s_1444ad240_1 *a2, uint16_t a3, struct s_1444ad240_3 *a4, uint64_t a5)
{
    uint64_t r15;
    void *v1, *v2, *v7, *v15;
    uint64_t v3, v5, v9, v12, v16, v17, v20, v21, v22;
    uint8_t v4, v6;
    uint16_t v8, v10, v11, v13, v18, v19;
    bool v14;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)a3 << 4;
    v4 = 0;
    v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v4 & 1) != 0) {
            v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v4 = 0;
        }
        v6 = *(uint8_t *)v5;
        r15 = (r15 & 0xffffffffffffff00) | v6;
        if (v6 == 0) continue;
        v7 = (void *)a4->f0x8_64;
        v8 = *(uint16_u *)(((char *)(v7)) + v3 + 8);
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v11 = *(uint16_u *)(((char *)(v7)) + ((uint32_t)v10 << 4) + 8);
                if (v8 < v11) {
                    v12 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v12;
                    v4 = 1;
                    goto continue_b23;
                }
                if (v8 <= v11) {
                    v13 = v10;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                v14 = (v4 & 1) != 0;
                v15 = (void *)(v14 ? 0 : v5);
                r15 = *(uint8_t *)v15;
                if ((uint32_t)v9 == (uint32_t)(r15 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= r15) {
                    return 0;
                }
                v5 = (uint64_t)v15;
                v4 = v14 ? 0 : (uint32_t)v4;
            }
        } else {
            v16 = (uint32_t)(uint16_t)a1 >> 8;
            v17 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v9 = 0;
            for (;;) {
                v18 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v19 = *(uint16_u *)(((char *)(v7)) + ((uint32_t)v18 << 4) + 8);
                if (v8 < v19) {
                    v20 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v20;
                    v4 = 1;
                    goto continue_b23;
                }
                if (v8 <= v19) {
                    v13 = v18;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                if ((v4 & 1) != 0) {
                    v5 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v16 << 3)) + v17;
                    r15 = (r15 & 0xffffffffffffff00) | *(uint8_t *)v5;
                    v4 = 0;
                }
                v21 = (uint8_t)r15;
                if ((uint32_t)v9 == (uint32_t)(v21 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v21) goto continue_b23;
            }
        }
        v22 = v5 + ((uint64_t)(uint32_t)v9 << 1) + 4;
        a1 = *(uint16_u *)v22;
        v4 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int32_t sub_1444ad3a0(struct s_1444ad3a0_0 *a1, uint64_t a2)
{
    struct s_1444ad3a0_32 *v1;
    uint64_t v2, v5, v9;
    uint16_t v3;
    uint32_t v4, v7, v8;
    void *v6;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_1444ad3a0_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = local_22;
    sub_1444914c0(v1, v3);
    sub_1444ad480(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v3);
    *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v3 << 4)) = 0;
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v2 = (uint32_t)v5;
    *(uint16_u *)(((char *)(v6)) + (v2 << 1)) = v3;
    return v2;
}

void sub_1444ad480(struct s_1444ad480_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444ad480_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444ad480_37 *v18;
    struct s_1444ad480_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_1444ad810(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_1444ad480_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_1444ad810(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_1444ad810(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint16_t v1, v4;
    uint64_t v2;
    uint32_t v3;
    uint8_t v5;

    v1 = *(uint16_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint16_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) << 4) + 8);
        if (v1 >= v4) {
            v5 = v1 <= v4;
            break;
        }
        if ((uint8_t)v3 == 0) {
            v2 = 0;
            v5 = 0;
            break;
        }
        v2 = v3;
    }
    *(uint8_t *)a4 = v2;
    return v5;
}

int8_t sub_1444ad860(uint64_t a1, struct s_1444ad860_1 *a2, uint16_t a3, struct s_1444ad860_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v8, v11, v13, v14, v18, v19, v20;
    int8_t v5, v15;
    uint32_t v7;
    uint16_t v9, v10, v12, v16, v17;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = (uint32_t)v9 << 4;
                v10 = *(uint16_u *)(((char *)(v6)) + v3 + 8);
                if (v10 > a3) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v10 >= a3) {
                    v12 = v9;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v13 = (uint32_t)(uint16_t)a1 >> 8;
            v14 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v15 = v5;
            for (;;) {
                v16 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v17 = *(uint16_u *)(((char *)(v6)) + ((uint32_t)v16 << 4) + 8);
                if (v17 > a3) {
                    v18 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v18;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v17 >= a3) {
                    v12 = v16;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v13 << 3)) + v14;
                    v15 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v19 = v15;
                if ((uint32_t)v8 == (uint32_t)(v19 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v19) goto continue_b22;
            }
        }
        v20 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v20;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}
