#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878a30.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_141442af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/network/network_141dfa1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428789f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb2f0 *class_1462fb2f0::ctor()
{
    this->vt = ((struct class_1462fb2f0_vtbl *)((void *)&g_1462fb2f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1462fb2f0 *class_1462fb2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1462fb2f0::vf1()
{
    struct class_1462fb2f0 *self = this;
    uint32_t v1, v2, v3, v4, v9, v10, v11, v14, v15, v18, v20, v21, v22, v23, v24, v25, v31, v32, v33,
        v36, v43, v53, v60, v61, v66, v76, v83, v87, v90, v91, v92, v95, v98, v99, v101, v106, v108, v109,
        v111, v114, v117, v118, v123, v127, v131, v137, v139, v140, v141, v142, v144, v147, v149, v150,
        v151, v152, v153, v155, v156, v157, v158, v159, v161, v162, v163, v166, v171, v177, v190, v192,
        v193, v197, v201, v206, v214, v215;
    uint64_t v5, v6, v7, v8, v26, v27, v28, v35, v37, v38, v45, v48, v49, v56, v57, v62, v68, v71, v72,
        v79, v80, v84, v85, v86, v88, v93, v96, v100, v103, v104, v105, v110, v112, v115, v116, v120,
        v121, v125, v126, v129, v133, v134, v135, v154, v164, v168, v173, v174, v175, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v188, v194, v195, v198, v203, v208, v209, v210, v213;
    void *v12, *v16, *v19, *v29, *v39, *v40, *v41, *v42, *v44, *v46, *v47, *v50, *v51, *v52, *v54, *v55,
        *v58, *v63, *v64, *v65, *v67, *v69, *v70, *v73, *v74, *v75, *v77, *v78, *v81, *v89, *v94, *v97,
        *v107, *v119, *v122, *v128, *v130, *v132, *v136, *v138, *v145, *v148, *v160, *v165, *v167, *v169,
        *v170, *v172, *v176, *v187, *v189, *v191, *v199, *v200, *v202, *v204, *v205, *v207, *v211;
    uint128_t v13, v17, v30, v59, v146, v196;
    struct s_142878a80_33 *v34;
    struct s_142878a80_35 *v82;
    bool v102, v124, v216;
    struct s_142878a80_37 *v113;
    uint8_t v143;
    struct s_14287a350_0 *v212;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[40];
    uint8_t local_c8[96];

    v1 = *(uint32_u *)&g_1492dff90;
    local_100 = *(uint64_u *)&g_1492dff98;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v3 & 0xf) + ((uint64_t)(v3 >> 4) * 1296 + local_100)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v6 = (uint64_t)(v3 >> 4) * 1296;
    *(uint64_u *)&local_c8[56] = v5;
    v7 = v6 + (v3 & 0xf) * 80;
    if (v7 == v5) {
        return v6;
    }
    *(uint64_u *)&local_c8[56] = *(uint64_u *)&local_c8[56] + 16;
    local_f8 = (uint64_t)self;
    *(uint32_u *)&local_c8[44] = v2;
    v8 = v7 + 16;
    do {
        v9 = self->f0x8_32;
        *(uint32_u *)&local_c8[48] = v3;
        if (v9 != 0) {
            v10 = v9 - 1;
            v11 = *(uint32_u *)(local_100 + v8);
            v12 = *(ptr_u *)(local_f8 + 16);
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v10;
                v16 = ((char *)(v12)) + (uint64_t)v15 * 656;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v19)) + (uint64_t)v21 * 40) != v11) goto continue_142878bf1;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) goto break_b74;
                        v23 = v22 >> 4;
                        v24 = v23;
                        v25 = v21 & 0xf;
                        v26 = v9;
                        for (;;) {
                            v27 = v23;
                            v28 = v27 * 656;
                            v29 = ((char *)(v12)) + v28;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v32 = v31 == 0 ? 16 : ctz32(v31);
                            if (v23 != v24) {
                                if (v32 == 0) break;
                                *(uint64_u *)&local_f0[32] = v28;
                                v33 = v26 + 0x1ffffff;
                                v34 = ((struct s_14020c770_1 *)(((char *)(v29)) + 16));
                                v35 = 0;
                                while ((v36 = (v34->f0x0_32 >> 7) & v33, v24 - v36 + (v24 < v36 ? (uint32_t)v26 : 0) > (v23 < v36 ? (uint32_t)v26 : 0) + (v23 - v36))) {
                                    v35 = v35 + 1;
                                    if (v32 == v35) {
                                        v37 = v32;
                                        goto L_b67;
                                    }
                                    v34 = ((struct s_14020c770_1 *)(((char *)((void *)v34)) + 40));
                                }
                                v38 = v25;
                                v39 = ((char *)(v12)) + (uint64_t)v24 * 656;
                                *(uint8_t *)(((char *)(v39)) + v38) = *(uint8_t *)(((char *)(v29)) + v35);
                                v40 = ((char *)(v39)) + v38 * 40;
                                v41 = ((char *)(v40)) + 16;
                                *(uint32_u *)v41 = v34->f0x0_32;
                                if (v34 != v41) {
                                    v42 = ((char *)(v40)) + 28;
                                    *(uint32_u *)v42 = 0;
                                    v43 = v34->f0xc_32;
                                    if (v43 != 0) {
                                        v44 = (void *)v34->f0x10_64;
                                        v45 = (uint64_t)v43 << 2;
                                        v46 = ((char *)(v40)) + 24;
                                        if (*(uint32_u *)v46 < v43) {
                                            v47 = ((char *)(v40)) + 32;
                                            v48 = *(uint64_u *)v47;
                                            if (v48 != 0) {
                                                sub_144d9c130(v48);
                                            }
                                            *(uint64_u *)v47 = 0;
                                            *(uint32_u *)v46 = 0;
                                            v49 = sub_144d9c140(4, v45);
                                            *(uint64_u *)v47 = v49;
                                            if (v49 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v46 = v43;
                                        }
                                        memcpy(((void *)(*(uint64_u *)(((char *)(v40)) + 32))), v44, v45);
                                        *(uint32_u *)v42 = v43;
                                    }
                                    v50 = ((char *)(v40)) + 48;
                                    v51 = *(ptr_u *)v50;
                                    v52 = ((char *)(v40)) + 44;
                                    *(uint32_u *)v52 = 0;
                                    v53 = v34->f0x1c_32;
                                    if (v53 != 0) {
                                        v54 = (void *)v34->f0x20_64;
                                        v55 = ((char *)(v40)) + 40;
                                        if (*(uint32_u *)v55 < v53) {
                                            if (v51 != NULL) {
                                                sub_144d9c130(((uint64_t)(v51)));
                                            }
                                            *(uint64_u *)v50 = 0;
                                            *(uint32_u *)v55 = 0;
                                            v51 = (void *)sub_144d9c140(8, (uint64_t)v53 << 4);
                                            *(ptr_u *)v50 = v51;
                                            if (v51 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v55 = v53;
                                        }
                                        v56 = (uint64_t)v53 << 4;
                                        v57 = 0;
                                        do {
                                            v58 = ((char *)(v51)) + v57;
                                            if (v58 != NULL) {
                                                *(uint128_u *)v58 = *(uint128_u *)(((char *)(v54)) + v57);
                                            }
                                            v57 = v57 + 16;
                                        } while (v56 != v57);
                                        *(uint32_u *)v52 = v53;
                                    }
                                }
                                v29 = (void *)(*(uint64_u *)(local_f8 + 16) + *(uint64_u *)&local_f0[32]);
                                v59 = *(uint128_t *)v29;
                                v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                v37 = v60 == 0 ? 16 : ctz32(v60);
                            } else {
                                v37 = v32;
                                v35 = v25;
                            }
                            v61 = v37 - 1;
                            if (v61 != (uint32_t)v35) {
                                v62 = (uint32_t)v35;
                                v63 = ((char *)(v29)) + (uint64_t)v61 * 40;
                                v64 = ((char *)(v29)) + v62 * 40;
                                *(uint8_t *)(((char *)(v29)) + v62) = *(uint8_t *)(((char *)(v29)) + v61);
                                *(uint32_u *)(((char *)(v64)) + 16) = *(uint32_u *)(((char *)(v63)) + 16);
                                v65 = ((char *)(v64)) + 28;
                                *(uint32_u *)v65 = 0;
                                v66 = *(uint32_u *)(((char *)(v63)) + 28);
                                if (v66 != 0) {
                                    v67 = *(ptr_u *)(((char *)(v63)) + 32);
                                    v68 = (uint64_t)v66 << 2;
                                    v69 = ((char *)(v64)) + 24;
                                    if (*(uint32_u *)v69 < v66) {
                                        v70 = ((char *)(v64)) + 32;
                                        v71 = *(uint64_u *)v70;
                                        *(ptr_u *)&local_f0[32] = v67;
                                        if (v71 != 0) {
                                            sub_144d9c130(v71);
                                        }
                                        *(uint64_u *)v70 = 0;
                                        *(uint32_u *)v69 = 0;
                                        v72 = sub_144d9c140(4, v68);
                                        *(uint64_u *)v70 = v72;
                                        if (v72 == 0) {
                                            __trap("bp");
                                        }
                                        v67 = *(ptr_u *)&local_f0[32];
                                        *(uint32_u *)v69 = v66;
                                    }
                                    memcpy(((void *)(*(uint64_u *)(((char *)(v64)) + 32))), v67, v68);
                                    *(uint32_u *)v65 = v66;
                                }
                                v73 = ((char *)(v64)) + 48;
                                v74 = *(ptr_u *)v73;
                                v75 = ((char *)(v64)) + 44;
                                *(uint32_u *)v75 = 0;
                                v76 = *(uint32_u *)(((char *)(v63)) + 44);
                                if (v76 != 0) {
                                    v77 = *(ptr_u *)(((char *)(v63)) + 48);
                                    v78 = ((char *)(v64)) + 40;
                                    if (*(uint32_u *)v78 < v76) {
                                        if (v74 != NULL) {
                                            sub_144d9c130(((uint64_t)(v74)));
                                        }
                                        *(uint64_u *)v73 = 0;
                                        *(uint32_u *)v78 = 0;
                                        v74 = (void *)sub_144d9c140(8, (uint64_t)v76 << 4);
                                        *(ptr_u *)v73 = v74;
                                        if (v74 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v78 = v76;
                                    }
                                    v79 = (uint64_t)v76 << 4;
                                    v80 = 0;
                                    do {
                                        v81 = ((char *)(v74)) + v80;
                                        if (v81 != NULL) {
                                            *(uint128_u *)v81 = *(uint128_u *)(((char *)(v77)) + v80);
                                        }
                                        v80 = v80 + 16;
                                    } while (v79 != v80);
                                    *(uint32_u *)v75 = v76;
                                }
                                v24 = v27;
                                v25 = v61;
                            } else {
                                v24 = v27;
                                v25 = v35;
                            }
                        L_b67:
                            v82 = (struct s_142878a80_35 *)local_f8;
                            v12 = (void *)v82->f0x10_64;
                            if ((uint32_t)v37 != 16) break;
                            v83 = v82->f0x8_32;
                            v23 = (v23 + 1) & (v83 - 1);
                            v26 = v83;
                        }
                        v84 = (uint64_t)v24 * 656 + (uint64_t)v12;
                        v85 = v25;
                        *(uint8_t *)(v85 + v84) = 128;
                        sub_14287a350(((struct s_1415f4bf0_32 *)(v84 + v85 * 40 + 24)));
                        v86 = local_f8 + 12;
                        *(uint32_u *)v86 = *(uint32_u *)v86 - 1;
                        goto break_b74;
                    continue_142878bf1:
                        v87 = (v20 - 1) & v20;
                        v20 = v87;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b74:
        sub_14002fc10(local_f0);
        v88 = local_100 + v8;
        v89 = *(ptr_u *)(v88 + 24);
        v90 = *(uint32_u *)(v88 + 16) << 4;
        if (v90 == 0) {
            v91 = 0;
        } else {
            v91 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v89)) + (uint64_t)(v91 >> 4) * 80 + (v91 & 0xf)))) break;
                v92 = v91 + 1;
                if (v90 == v92) {
                    v91 = v90;
                    break;
                }
                v91 = v92;
            }
        }
        self = (struct class_1462fb2f0 *)local_f8;
        v93 = (uint64_t)(v91 >> 4) * 80 + ((uint64_t)(v91 & 0xf) << 2);
        if (v93 != (uint64_t)v90 * 5) {
            v94 = ((char *)(v89)) + (v93 + 16);
            do {
                v95 = *(uint32_u *)&local_f0[4];
                if (v95 != *(uint32_u *)local_f0) {
                    v96 = v95;
                    v97 = *(ptr_u *)&local_f0[8];
                } else {
                    v98 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                    v97 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
                    v99 = *(uint32_u *)&local_f0[4];
                    if (v99 != 0) {
                        memcpy(v97, ((void *)(*(uint64_u *)&local_f0[8])), (uint64_t)v99 << 2);
                    }
                    v100 = *(uint64_u *)&local_f0[8];
                    if (v100 != 0) {
                        sub_144d9c130(v100);
                    }
                    *(ptr_u *)&local_f0[8] = v97;
                    *(uint32_u *)local_f0 = v98;
                    v96 = *(uint32_u *)&local_f0[4];
                }
                *(uint32_u *)&local_f0[4] = v96 + 1;
                *(uint32_u *)(((char *)(v97)) + ((uint64_t)(uint32_t)v96 << 2)) = *(uint32_u *)v94;
                if (v91 == v90) {
                    v101 = v90;
                    goto continue_b97;
                }
                v101 = v91 + 1;
                for (;;) {
                    v102 = v101 == v90;
                    if (v101 >= v90) {
                        if (v102) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v89)) + (uint64_t)(v101 >> 4) * 80 + (v101 & 0xf)))) goto continue_b97;
                    v101 = v101 + 1;
                }
                v101 = v90;
            continue_b97:
                v103 = local_100 + v8;
                v104 = (uint64_t)(v101 >> 4) * 80 + (uint64_t)v89 + ((uint64_t)(v101 & 0xf) << 2);
                v94 = (void *)(v104 + 16);
                v91 = v101;
            } while (v104 != (uint64_t)(*(uint32_u *)(v103 + 16) & 0xfffffff) * 80 + *(uint64_u *)(v103 + 24));
        }
        v105 = local_100 + v8;
        v106 = *(uint32_u *)(v105 + 32);
        v107 = *(ptr_u *)(v105 + 40);
        v108 = v106 << 4;
        if (v108 == 0) {
            v109 = 0;
            v110 = (uint64_t)local_c8;
        } else {
            v109 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v107)) + (uint64_t)(v109 >> 4) * 272 + (v109 & 0xf)))) {
                    v110 = (uint64_t)local_c8;
                    break;
                }
                v111 = v109 + 1;
                if (v108 == v111) {
                    v109 = v108;
                    v110 = (uint64_t)local_c8;
                    break;
                }
                v109 = v111;
            }
        }
        v112 = (uint64_t)(v109 >> 4) * 272 + (uint8_t)(v109 << 4);
        if (v112 != (uint64_t)(v106 & 0xfffffff) * 272) {
            v113 = ((struct s_14001b020_1 *)(((char *)(v107)) + (v112 + 16)));
            do {
                sub_14287a3a0(((struct s_140014c20_0 *)(v110)));
                *(uint64_u *)local_c8 = v113->f0x0_64;
                *(uint32_u *)&local_c8[8] = v113->f0x8_32;
                v114 = *(uint32_u *)&local_f0[20];
                if (v114 != *(uint32_u *)&local_f0[16]) {
                    v115 = v114;
                    v116 = *(uint64_u *)&local_f0[24];
                } else {
                    v117 = (v114 < 2 ? 1 : v114 >> 1) + v114;
                    v116 = sub_144d9c140(8, (uint64_t)v117 << 4);
                    v118 = *(uint32_u *)&local_f0[20];
                    v119 = *(ptr_u *)&local_f0[24];
                    if (v118 != 0) {
                        v120 = (uint64_t)v118 << 4;
                        v121 = 0;
                        do {
                            v122 = (void *)(v116 + v121);
                            if (v122 != NULL) {
                                *(uint128_u *)v122 = *(uint128_u *)(((char *)(v119)) + v121);
                            }
                            v121 = v121 + 16;
                        } while (v120 != v121);
                        v119 = *(ptr_u *)&local_f0[24];
                    }
                    if (v119 != NULL) {
                        sub_144d9c130(((uint64_t)(v119)));
                    }
                    *(uint64_u *)&local_f0[24] = v116;
                    *(uint32_u *)&local_f0[16] = v117;
                    v115 = *(uint32_u *)&local_f0[20];
                }
                *(uint32_u *)&local_f0[20] = v115 + 1;
                if (v116 != 0) {
                    *(uint128_u *)(v116 + ((uint64_t)(uint32_t)v115 << 4)) = *(uint128_u *)local_c8;
                }
                if (v109 == v108) {
                    v123 = v108;
                    goto continue_b127;
                }
                v123 = v109 + 1;
                for (;;) {
                    v124 = v123 == v108;
                    if (v123 >= v108) {
                        if (v124) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v107)) + (uint64_t)(v123 >> 4) * 272 + (v123 & 0xf)))) goto continue_b127;
                    v123 = v123 + 1;
                }
                v123 = v108;
            continue_b127:
                v125 = local_100 + v8;
                v126 = ((v123 & 0xf) << 4) + ((uint64_t)(v123 >> 4) * 272 + (uint64_t)v107);
                v113 = (struct s_142878a80_37 *)(v126 + 16);
                v109 = v123;
            } while (v126 != (uint64_t)(*(uint32_u *)(v125 + 32) & 0xfffffff) * 272 + *(uint64_u *)(v125 + 40));
        }
        v127 = *(uint32_u *)&local_f0[4];
        *(uint32_u *)local_c8 = *(uint32_u *)(local_100 + v8);
        *(uint128_u *)&local_c8[8] = 0;
        if (v127 != 0) {
            v128 = *(ptr_u *)&local_f0[8];
            v129 = (uint64_t)v127 << 2;
            v130 = (void *)sub_144d9c140(4, v129);
            *(ptr_u *)&local_c8[16] = v130;
            if (v130 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_c8[8] = v127;
            memcpy(v130, v128, v129);
            *(uint32_u *)&local_c8[12] = v127;
        }
        v131 = *(uint32_u *)&local_f0[20];
        *(uint128_u *)&local_c8[24] = 0;
        if (v131 != 0) {
            v132 = *(ptr_u *)&local_f0[24];
            v133 = (uint64_t)v131 << 4;
            v134 = sub_144d9c140(8, v133);
            *(uint64_u *)&local_c8[32] = v134;
            if (v134 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&local_c8[24] = v131;
            v135 = 0;
            do {
                v136 = (void *)(v134 + v135);
                if (v136 != NULL) {
                    *(uint128_u *)v136 = *(uint128_u *)(((char *)(v132)) + v135);
                }
                v135 = v135 + 16;
            } while (v133 != v135);
            *(uint32_u *)&local_c8[28] = v131;
        }
        for (;;) {
            v137 = self->f0x8_32;
            v138 = (void *)self->f0x10_64;
            if (v137 == 0) {
                v139 = 0;
                v140 = 0;
            } else {
                v141 = *(uint32_u *)local_c8;
                v142 = v137 - 1;
                v143 = (uint8_t)v141 & 0x7f;
                v144 = (v141 >> 7) & v142;
                for (;;) {
                    v145 = ((char *)(v138)) + (uint64_t)v144 * 656;
                    v146 = *(uint128_t *)v145;
                    v147 = movemask8x16(v_eq8x16(v146, v_shuffle8x16((uint128_t)v143, (uint128_t)v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v147 != 0) {
                        v148 = ((char *)(v145)) + 16;
                        v149 = (uint16_t)v147;
                        do {
                            v150 = ctz32(v149);
                            if (*(uint32_u *)(((char *)(v148)) + (uint64_t)v150 * 40) != v141) goto continue_1428793fe;
                            v151 = v137 << 4;
                            v152 = v150 | (v144 << 4);
                            if (v152 == v151) goto break_b180;
                            v153 = v151 - 1;
                            v154 = v152;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)((uint32_t)v154 >> 4) * 656 + ((uint32_t)v154 & 0xf)))) goto break_b180;
                                if (v153 == (uint32_t)v154) goto break_b180;
                                v154 = (uint32_t)(v154 + 1);
                            }
                        continue_1428793fe:
                            v155 = (v149 - 1) & v149;
                            v149 = v155;
                        } while (v149 != 0);
                    }
                    v156 = movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0));
                    if (v156 != 0) break;
                    v144 = (v144 + 1) & v142;
                }
                v157 = self->f0xc_32;
                if (v157 != v137 * 1392 / 100) {
                    v158 = ctz32(v156);
                    *(uint8_t *)(((char *)(v145)) + v158) = v143;
                    self->f0xc_32 = self->f0xc_32 + 1;
                    v159 = (v144 << 4) | v158;
                    v160 = (void *)self->f0x10_64;
                    v161 = self->f0x8_32 << 4;
                    if (v159 == v161) {
                        v162 = v159;
                    } else {
                        v162 = v159;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v160)) + (uint64_t)(v162 >> 4) * 656 + (v162 & 0xf)))) break;
                            v163 = v162 + 1;
                            if (v161 == v163) {
                                v162 = v161;
                                break;
                            }
                            v162 = v163;
                        }
                    }
                    v164 = (uint64_t)v160 + (uint64_t)(v162 >> 4) * 656 + (uint64_t)(v162 & 0xf) * 40;
                    v165 = (void *)(v164 + 24);
                    *(uint32_u *)(v164 + 16) = v141;
                    *(uint128_u *)v165 = 0;
                    v166 = *(uint32_u *)&local_c8[12];
                    if (v166 != 0) {
                        v167 = *(ptr_u *)&local_c8[16];
                        v168 = (uint64_t)v166 << 2;
                        v169 = (void *)sub_144d9c140(4, v168);
                        *(ptr_u *)(v164 + 32) = v169;
                        if (v169 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v165 = v166;
                        memcpy(v169, v167, v168);
                        *(uint32_u *)(v164 + 28) = v166;
                    }
                    v170 = (void *)(v164 + 40);
                    *(uint128_u *)v170 = 0;
                    v171 = *(uint32_u *)&local_c8[28];
                    if (v171 == 0) break;
                    v172 = *(ptr_u *)&local_c8[32];
                    v173 = (uint64_t)v171 << 4;
                    v174 = sub_144d9c140(8, v173);
                    *(uint64_u *)(v164 + 48) = v174;
                    if (v174 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v170 = v171;
                    v175 = 0;
                    do {
                        v176 = (void *)(v174 + v175);
                        if (v176 != NULL) {
                            *(uint128_u *)v176 = *(uint128_u *)(((char *)(v172)) + v175);
                        }
                        v175 = v175 + 16;
                    } while (v173 != v175);
                    *(uint32_u *)(v164 + 44) = v171;
                    break;
                }
                v139 = v157;
                v140 = v137;
            }
            v177 = v139 << 1;
            *(ptr_u *)&local_c8[64] = v138;
            v178 = mulhi_u64((uint64_t)(v177 < 17 ? 16 : v177) * 100 + 86, 0x2f149902f149903) - 1;
            v179 = (v178 >> 1) | v178;
            v180 = (v179 >> 2) | v179;
            v181 = (v180 >> 4) | v180;
            v182 = (v181 >> 8) | v181;
            v183 = ((v182 >> 16) | v182) + 1;
            v184 = (v183 >> 4) * 656;
            v185 = sub_144d9c140(16, v184);
            self->f0x10_64 = v185;
            self->f0x8_32 = (uint32_t)(v183 >> 4);
            v186 = 0;
            do {
                *(uint64_u *)(v185 + v186) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v185 + v186))) + 8) = 0x8080808080808080;
                v186 = v186 + 656;
            } while (v184 != v186);
            if (v140 != 0) {
                v187 = *(ptr_u *)&local_c8[64];
                *(ptr_u *)&local_c8[72] = ((char *)(v187)) + (uint64_t)v140 * 656;
                do {
                    *(ptr_u *)&local_c8[80] = ((char *)(v187)) + 16;
                    v188 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v187)) + v188))) goto continue_b155;
                        v189 = *(ptr_u *)&local_c8[80];
                        v190 = self->f0x8_32;
                        *(uint64_u *)&local_f0[32] = v188;
                        v191 = ((char *)(v189)) + v188 * 40;
                        v192 = *(uint32_u *)v191;
                        *(ptr_u *)&local_c8[88] = ((char *)(v191)) + 8;
                        *(uint32_u *)&local_c8[52] = ((uint64_t)v192 & 0xffffffffffffff00) | ((uint8_t)v192 & 0x7f);
                        v193 = (v190 - 1) & (v192 >> 7);
                        v194 = v190;
                        do {
                            v195 = self->f0x10_64 + (uint64_t)v193 * 656;
                            v196 = *(uint128_t *)v195;
                            v197 = movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0));
                            if (v197 == 0) goto continue_b170;
                            v198 = ctz32(v197);
                            *(uint8_t *)(v195 + v198) = *(uint32_u *)&local_c8[52];
                            v199 = (void *)(v195 + v198 * 40);
                            *(uint32_u *)(((char *)(v199)) + 16) = *(uint32_u *)v191;
                            v200 = ((char *)(v199)) + 24;
                            *(uint128_u *)v200 = 0;
                            v201 = *(uint32_u *)(((char *)(v191)) + 12);
                            if (v201 != 0) {
                                v202 = *(ptr_u *)(((char *)(v191)) + 16);
                                v203 = (uint64_t)v201 << 2;
                                v204 = (void *)sub_144d9c140(4, v203);
                                *(ptr_u *)(((char *)(v199)) + 32) = v204;
                                if (v204 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v200 = v201;
                                memcpy(v204, v202, v203);
                                *(uint32_u *)(((char *)(v199)) + 28) = v201;
                            }
                            v205 = ((char *)(v199)) + 40;
                            *(uint128_u *)v205 = 0;
                            v206 = *(uint32_u *)(((char *)(v191)) + 28);
                            if (v206 != 0) {
                                v207 = *(ptr_u *)(((char *)(v191)) + 32);
                                v208 = (uint64_t)v206 << 4;
                                v209 = sub_144d9c140(8, v208);
                                *(uint64_u *)(((char *)(v199)) + 48) = v209;
                                if (v209 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v205 = v206;
                                v210 = 0;
                                do {
                                    v211 = (void *)(v209 + v210);
                                    if (v211 != NULL) {
                                        *(uint128_u *)v211 = *(uint128_u *)(((char *)(v207)) + v210);
                                    }
                                    v210 = v210 + 16;
                                } while (v208 != v210);
                                *(uint32_u *)(((char *)(v199)) + 44) = v206;
                            }
                            v188 = *(uint64_u *)&local_f0[32];
                            v212 = ((struct s_1415f4bf0_32 *)(*(ptr_u *)&local_c8[88]));
                            *(uint8_t *)(((char *)(v187)) + v188) = 128;
                            sub_14287a350(v212);
                            self = (struct class_1462fb2f0 *)local_f8;
                            v194 = self->f0x8_32;
                        continue_b170:
                            v193 = (v193 + 1) & (uint32_t)(v194 - 1);
                        } while ((uint16_t)v197 == 0);
                    continue_b155:
                        v188 = v188 + 1;
                    } while (v188 != 16);
                    v187 = ((char *)(v187)) + 656;
                } while ((uint64_t)v187 != *(uint64_u *)&local_c8[72]);
            }
            v213 = *(uint64_u *)&local_c8[64];
            if (v213 != 0) {
                sub_144d9c130(v213);
            }
        }
    break_b180:
        sub_14287a350(((struct s_1415f4bf0_32 *)(&local_c8[8])));
        sub_14287a350(((struct s_1415f4bf0_32 *)(local_f0)));
        v214 = *(uint32_u *)&local_c8[44];
        v215 = *(uint32_u *)&local_c8[48];
        if (v215 == v214) {
            v6 = v214;
            goto continue_b188;
        }
        v6 = v215 + 1;
        for (;;) {
            v216 = (uint32_t)v6 == v214;
            if ((uint32_t)v6 >= v214) {
                if (v216) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v6 & 0xf) + ((uint64_t)((uint32_t)v6 >> 4) * 1296 + local_100)))) goto continue_b188;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v214;
    continue_b188:
        v8 = (uint64_t)((uint32_t)v6 >> 4) * 1296 + ((uint32_t)v6 & 0xf) * 80 + 16;
        v3 = v6;
    } while (v8 != *(uint64_u *)&local_c8[56]);
    return v6;
}

void class_1462fb2f0::vf2()
{
    uint32_t v1, v3, v4, v5, v10, v20, v21, v24, v25, v28, v29, v34, v35, v44, v45, v46, v47, v50, v52,
        v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v83, v96, v98, v99,
        v103, v104, v108, v110, v118, v120, v129, v130, v132, v135;
    void *v2, *v11, *v12, *v23, *v27, *v31, *v33, *v37, *v39, *v41, *v48, *v51, *v71, *v73, *v74, *v75,
        *v77, *v79, *v80, *v81, *v91, *v93, *v95, *v97, *v101, *v105, *v106, *v107, *v109, *v111, *v112,
        *v114, *v115, *v116, *v117, *v119, *v121, *v122, *v124, *v134, *v137, *v138, *v140, *v141, *v143;
    uint64_t v6, v7, v8, v9, v13, v15, v16, v17, v18, v19, v22, v26, v30, v32, v36, v38, v40, v58, v59,
        v69, v72, v76, v78, v82, v84, v85, v86, v87, v88, v89, v90, v92, v94, v100, v113, v123, v125,
        v126, v127, v128, v131, v136, v139, v142, v144;
    int32_t v14;
    uint8_t v42;
    bool v43, v133;
    uint128_t v49, v102;
    uint8_t local_128[48];
    uint8_t local_f8[96];

    *(uint128_t *)local_f8 = 0;
    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 != v6) {
        *(uint32_u *)&local_f8[44] = v3;
        *(ptr_u *)&local_f8[72] = v2;
        *(uint64_u *)&local_f8[64] = v6 + 16;
        v8 = v7 + 16;
        do {
            *(uint32_u *)&local_f8[56] = v4;
            v9 = v8 + (uint64_t)v2;
            sub_141442af0(local_128);
            if (v9 != (uint64_t)local_128) {
                *(uint32_u *)&local_128[12] = 0;
                v10 = *(uint32_u *)(v9 + 12);
                if (v10 != 0) {
                    v11 = *(ptr_u *)(v9 + 16);
                    v12 = *(ptr_u *)&local_128[16];
                    v13 = (uint64_t)v10 << 2;
                    if (*(uint32_u *)&local_128[8] < v10) {
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                        *(uint64_u *)&local_128[16] = 0;
                        *(uint32_u *)&local_128[8] = 0;
                        v12 = (void *)sub_144d9c140(4, v13);
                        *(ptr_u *)&local_128[16] = v12;
                        if (v12 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_128[8] = v10;
                    }
                    memcpy(v12, v11, v13);
                    *(uint32_u *)&local_128[12] = v10;
                }
            }
            v14 = *(uint32_u *)(v9 + 28);
            *(uint32_u *)&local_128[28] = 0;
            v15 = *(uint64_u *)&local_128[32];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint128_u *)&local_128[24] = 0;
            if (v14 != 0) {
                v16 = 8;
                v17 = v14;
                do {
                    v18 = *(uint64_u *)(v9 + 32) + v16;
                    v19 = *(uint64_u *)(v18 - 8);
                    v20 = *(uint32_u *)v18;
                    v21 = *(uint32_u *)&local_128[28];
                    if (v21 != *(uint32_u *)&local_128[24]) {
                        v22 = v21;
                        v23 = *(ptr_u *)&local_128[32];
                    } else {
                        v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                        v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 4);
                        v25 = *(uint32_u *)&local_128[28];
                        if (v25 != 0) {
                            memcpy(v23, ((void *)(*(uint64_u *)&local_128[32])), (uint64_t)v25 << 4);
                        }
                        v26 = *(uint64_u *)&local_128[32];
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)&local_128[32] = v23;
                        *(uint32_u *)&local_128[24] = v24;
                        v22 = *(uint32_u *)&local_128[28];
                    }
                    *(uint32_u *)&local_128[28] = v22 + 1;
                    v27 = ((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 4);
                    *(uint64_u *)v27 = v19;
                    *(uint32_u *)(((char *)(v27)) + 8) = v20;
                    v16 = v16 + 16;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            v28 = *(uint32_u *)v9;
            v29 = *(uint32_u *)&local_128[12];
            *(uint32_u *)&local_f8[52] = *(uint32_u *)local_128;
            if (v29 == 0) {
                *(uint64_u *)&local_f8[32] = 0;
                v30 = 0;
            } else {
                v31 = *(ptr_u *)&local_128[16];
                v32 = (uint64_t)v29 << 2;
                v33 = (void *)sub_144d9c140(4, v32);
                *(ptr_u *)&local_f8[32] = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                memcpy(v33, v31, v32);
                v30 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
            }
            v34 = *(uint32_u *)&local_128[28];
            *(uint32_u *)&local_128[44] = v28;
            if (v34 == 0) {
                *(uint64_u *)&local_f8[24] = 0;
                v35 = v28;
                v36 = 0;
            } else {
                v37 = *(ptr_u *)&local_128[32];
                v38 = (uint64_t)v34 << 4;
                v39 = (void *)sub_144d9c140(8, v38);
                if (v39 == NULL) {
                    __trap("bp");
                }
                *(ptr_u *)&local_f8[24] = v39;
                memcpy(v39, v37, v38);
                v35 = *(uint32_u *)&local_128[44];
                v36 = v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0);
            }
            v40 = *(uint32_u *)local_f8;
            v41 = *(ptr_u *)&local_f8[8];
            v42 = (uint8_t)v35 & 0x7f;
            *(uint32_u *)&local_f8[60] = v35 >> 7;
            *(uint32_u *)&local_f8[48] = ((uint64_t)v35 & 0xffffffffffffff00) | v42;
            for (;;) {
                v43 = (uint32_t)v40 == 0;
                if (v43) {
                    v44 = 0;
                } else {
                    v45 = *(uint32_u *)&local_128[44];
                    v46 = v40 - 1;
                    v47 = *(uint32_u *)&local_f8[60] & v46;
                    for (;;) {
                        v48 = ((char *)(v41)) + (uint64_t)v47 * 784;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v49));
                        if (v50 != 0) {
                            v51 = ((char *)(v48)) + 16;
                            v52 = (uint16_t)v50;
                            do {
                                v53 = ctz32(v52);
                                if (*(uint32_u *)(((char *)(v51)) + v53 * 48) != v45) goto continue_142879c6f;
                                v54 = (uint32_t)v40 << 4;
                                v55 = v53 | (v47 << 4);
                                v56 = v55;
                                while (v54 != v56) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v56 >> 4) * 784 + (v56 & 0xf)))) break;
                                    v57 = v56 + 1;
                                    v56 = v57;
                                }
                                v58 = *(uint64_u *)&local_f8[24];
                                if (v58 != 0) {
                                    sub_144d9c130(v58);
                                }
                                v59 = *(uint64_u *)&local_f8[32];
                                if (v59 == 0) goto break_b86;
                                sub_144d9c130(v59);
                                goto break_b86;
                            continue_142879c6f:
                                v60 = (v52 - 1) & v52;
                                v52 = v60;
                            } while (v52 != 0);
                        }
                        v61 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v61 != 0) break;
                        v47 = (v47 + 1) & v46;
                    }
                    v62 = *(uint32_u *)&local_f8[4];
                    if (v62 != (uint32_t)v40 * 1392 / 100) {
                        v63 = ctz32(v61);
                        v64 = (uint32_t)v40 << 4;
                        v65 = (v47 << 4) | v63;
                        *(uint8_t *)(((char *)(v48)) + v63) = *(uint32_u *)&local_f8[48];
                        *(uint32_u *)&local_f8[4] = v62 + 1;
                        if (v65 == v64) {
                            v66 = v64;
                        } else {
                            v67 = v65;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v67 >> 4) * 784 + (v67 & 0xf)))) {
                                    v66 = v67;
                                    goto L_b104;
                                }
                                v68 = v67 + 1;
                                v67 = v68;
                            } while (v64 != v67);
                            v66 = v64;
                        }
                    L_b104:
                        v69 = (v66 & 0xf) * 48 + ((uint64_t)v41 + (uint64_t)(v66 >> 4) * 784);
                        v70 = *(uint32_u *)&local_f8[52];
                        *(uint32_u *)(v69 + 16) = v45;
                        *(uint32_u *)(v69 + 24) = v70;
                        v71 = (void *)(v69 + 32);
                        *(uint128_u *)v71 = 0;
                        if ((((uint32_t)v30 != 0) | ((uint32_t)(v30 >> 32) == 0)) != 1) {
                            v72 = (uint64_t)(uint32_t)(v30 >> 32) << 2;
                            v73 = (void *)sub_144d9c140(4, v72);
                            v74 = (void *)(v69 + 40);
                            *(ptr_u *)v74 = v73;
                            if (v73 == NULL) {
                                __trap("bp");
                            }
                            v75 = *(ptr_u *)&local_f8[32];
                            *(uint32_u *)v71 = (uint32_t)(v30 >> 32);
                            memcpy(v73, v75, v72);
                            v76 = *(uint64_u *)v74;
                            *(uint64_u *)v71 = v30;
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                            }
                        } else {
                            *(uint32_u *)v71 = v30;
                            *(uint32_u *)(v69 + 36) = (uint32_t)(v30 >> 32);
                        }
                        *(uint64_u *)(v69 + 40) = *(uint64_u *)&local_f8[32];
                        v77 = (void *)(v69 + 48);
                        *(uint128_u *)v77 = 0;
                        if ((((uint32_t)v36 != 0) | ((uint32_t)(v36 >> 32) == 0)) != 1) {
                            v78 = (uint64_t)(uint32_t)(v36 >> 32) << 4;
                            v79 = (void *)sub_144d9c140(8, v78);
                            v80 = (void *)(v69 + 56);
                            *(ptr_u *)v80 = v79;
                            if (v79 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v77 = (uint32_t)(v36 >> 32);
                            v81 = *(ptr_u *)&local_f8[24];
                            memcpy(v79, v81, v78);
                            v82 = *(uint64_u *)v80;
                            *(uint64_u *)v77 = v36;
                            if (v82 != 0) {
                                sub_144d9c130(v82);
                            }
                        } else {
                            *(uint32_u *)v77 = v36;
                            *(uint32_u *)(v69 + 52) = (uint32_t)(v36 >> 32);
                            v81 = *(ptr_u *)&local_f8[24];
                        }
                        *(ptr_u *)(v69 + 56) = v81;
                        break;
                    }
                    v44 = v62;
                }
                v83 = v44 << 1;
                v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                v85 = (v84 >> 1) | v84;
                v86 = (v85 >> 2) | v85;
                v87 = (v86 >> 4) | v86;
                v88 = (v87 >> 8) | v87;
                v89 = ((v88 >> 16) | v88) + 1;
                v90 = (v89 >> 4) * 784;
                v91 = (void *)sub_144d9c140(16, v90);
                *(ptr_u *)&local_f8[8] = v91;
                *(uint32_u *)local_f8 = (uint32_t)(v89 >> 4);
                v92 = 0;
                do {
                    *(uint64_u *)(((char *)(v91)) + v92) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v91)) + v92 + 8) = 0x8080808080808080;
                    v92 = v92 + 784;
                } while (v90 != v92);
                *(ptr_u *)&local_f8[80] = v41;
                if (v43) {
                    v41 = v91;
                    v40 = (uint32_t)(v89 >> 4);
                } else {
                    *(ptr_u *)&local_f8[88] = ((char *)(v41)) + (uint64_t)(uint32_t)v40 * 784;
                    v40 = (uint32_t)(v89 >> 4);
                    do {
                        v93 = ((char *)(v41)) + 16;
                        v94 = 0;
                        do {
                            v95 = ((char *)(v41)) + v94;
                            if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b71;
                            v96 = *(uint32_u *)local_f8;
                            v91 = *(ptr_u *)&local_f8[8];
                            v97 = ((char *)(v93)) + v94 * 48;
                            v98 = *(uint32_u *)v97;
                            v99 = v96 - 1;
                            v100 = (v98 >> 7) & v99;
                            for (;;) {
                                v101 = ((char *)(v91)) + v100 * 784;
                                v102 = *(uint128_t *)v101;
                                v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                if (v103 != 0) break;
                                v100 = ((uint32_t)v100 + 1) & v99;
                            }
                            v104 = ctz32(v103);
                            *(uint8_t *)(((char *)(v101)) + v104) = (uint8_t)v98 & 0x7f;
                            v105 = ((char *)(v101)) + v104 * 48;
                            *(uint32_u *)(((char *)(v105)) + 16) = *(uint32_u *)v97;
                            *(uint32_u *)(((char *)(v105)) + 24) = *(uint32_u *)(((char *)(v97)) + 8);
                            v106 = ((char *)(v105)) + 32;
                            *(uint128_u *)v106 = 0;
                            v107 = ((char *)(v97)) + 20;
                            v108 = *(uint32_u *)v107;
                            v109 = ((char *)(v97)) + 16;
                            v110 = *(uint32_u *)v109;
                            if (((v110 != 0) | (v108 == 0)) != 1) {
                                v111 = (void *)sub_144d9c140(4, (uint64_t)v108 << 2);
                                v112 = ((char *)(v105)) + 40;
                                *(ptr_u *)v112 = v111;
                                if (v111 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v106 = v108;
                                memcpy(v111, ((void *)(*(uint64_u *)(((char *)(v97)) + 24))), (uint64_t)*(uint32_u *)v107 << 2);
                                v113 = *(uint64_u *)v112;
                                *(uint64_u *)v106 = *(uint64_u *)v109;
                                *(uint64_u *)v109 = 0;
                                if (v113 != 0) {
                                    sub_144d9c130(v113);
                                }
                            } else {
                                *(uint32_u *)v106 = v110;
                                *(uint32_u *)(((char *)(v105)) + 36) = v108;
                                *(uint32_u *)v107 = 0;
                            }
                            v114 = ((char *)(v105)) + 40;
                            *(uint64_u *)v114 = 0;
                            v115 = ((char *)(v97)) + 24;
                            *(uint64_u *)v114 = *(uint64_u *)v115;
                            *(uint64_u *)v115 = 0;
                            *(uint32_u *)v109 = 0;
                            v116 = ((char *)(v105)) + 48;
                            *(uint128_u *)v116 = 0;
                            v117 = ((char *)(v97)) + 36;
                            v118 = *(uint32_u *)v117;
                            v119 = ((char *)(v97)) + 32;
                            v120 = *(uint32_u *)v119;
                            if (((v120 != 0) | (v118 == 0)) != 1) {
                                v121 = (void *)sub_144d9c140(8, (uint64_t)v118 << 4);
                                v122 = ((char *)(v105)) + 56;
                                *(ptr_u *)v122 = v121;
                                if (v121 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v116 = v118;
                                memcpy(v121, ((void *)(*(uint64_u *)(((char *)(v97)) + 40))), (uint64_t)*(uint32_u *)v117 << 4);
                                v123 = *(uint64_u *)v122;
                                *(uint64_u *)v116 = *(uint64_u *)v119;
                                *(uint64_u *)v119 = 0;
                                if (v123 != 0) {
                                    sub_144d9c130(v123);
                                }
                            } else {
                                *(uint32_u *)v116 = v120;
                                *(uint32_u *)(((char *)(v105)) + 52) = v118;
                                *(uint32_u *)v117 = 0;
                            }
                            v124 = ((char *)(v105)) + 56;
                            *(uint64_u *)v124 = 0;
                            *(uint64_u *)v124 = *(uint64_u *)(((char *)(v97)) + 40);
                            *(uint8_t *)v95 = 128;
                            *(uint32_u *)v107 = 0;
                            *(uint128_u *)v119 = 0;
                            v125 = *(uint64_u *)v115;
                            if (v125 != 0) {
                                sub_144d9c130(v125);
                            }
                            *(uint32_u *)v109 = 0;
                            *(uint64_u *)v115 = 0;
                            v40 = v96;
                        continue_b71:
                            v94 = v94 + 1;
                        } while (v94 != 16);
                        v41 = ((char *)(v41)) + 784;
                    } while ((uint64_t)v41 != *(uint64_u *)&local_f8[88]);
                    v41 = v91;
                }
                v126 = *(uint64_u *)&local_f8[80];
                if (v126 != 0) {
                    sub_144d9c130(v126);
                }
            }
        break_b86:
            *(uint32_u *)&local_128[28] = 0;
            v127 = *(uint64_u *)&local_128[32];
            if (v127 != 0) {
                sub_144d9c130(v127);
            }
            *(uint32_u *)&local_128[24] = 0;
            *(uint64_u *)&local_128[32] = 0;
            *(uint32_u *)&local_128[12] = 0;
            v128 = *(uint64_u *)&local_128[16];
            if (v128 != 0) {
                sub_144d9c130(v128);
            }
            v129 = *(uint32_u *)&local_f8[44];
            v130 = *(uint32_u *)&local_f8[56];
            v2 = *(ptr_u *)&local_f8[72];
            v131 = *(uint64_u *)&local_f8[64];
            if (v130 == v129) {
                v132 = v129;
                goto continue_b98;
            }
            v132 = v130 + 1;
            for (;;) {
                v133 = v132 == v129;
                if (v132 >= v129) {
                    if (v133) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v132 >> 4) * 656 + (v132 & 0xf)))) goto continue_b98;
                v132 = v132 + 1;
            }
            v132 = v129;
        continue_b98:
            v8 = (uint64_t)(v132 >> 4) * 656 + (v132 & 0xf) * 40 + 16;
            v4 = v132;
        } while (v8 != v131);
        v134 = *(ptr_u *)&local_f8[8];
        v135 = *(uint32_u *)local_f8;
        sub_142b361e0(((uint64_t)(local_f8)));
        if (v135 != 0) {
            v136 = (uint64_t)v135 * 784 + (uint64_t)v134;
            v137 = ((char *)(v134)) + 56;
            v138 = v134;
            do {
                v139 = 0;
                v140 = v137;
                do {
                    v141 = ((char *)(v138)) + v139;
                    if (sub_overflow_s8(0, *(uint8_t *)v141)) goto continue_b128;
                    *(uint8_t *)v141 = 128;
                    *(uint32_u *)(((char *)(v140)) - 4) = 0;
                    v142 = *(uint64_u *)v140;
                    if (v142 != 0) {
                        sub_144d9c130(v142);
                    }
                    *(uint32_u *)(((char *)(v140)) - 8) = 0;
                    *(uint64_u *)v140 = 0;
                    *(uint32_u *)(((char *)(v140)) - 20) = 0;
                    v143 = ((char *)(v140)) - 16;
                    v144 = *(uint64_u *)v143;
                    if (v144 != 0) {
                        sub_144d9c130(v144);
                    }
                    *(uint32_u *)(((char *)(v140)) - 24) = 0;
                    *(uint64_u *)v143 = 0;
                continue_b128:
                    v139 = v139 + 1;
                    v140 = ((char *)(v140)) + 48;
                } while (v139 != 16);
                v138 = ((char *)(v138)) + 784;
                v137 = ((char *)(v137)) + 784;
            } while ((uint64_t)v138 != v136);
        }
        if (v134 != NULL) {
            sub_144d9c130(((uint64_t)(v134)));
        }
    } else {
        sub_142b361e0(((uint64_t)(local_f8)));
    }
    return;
}

struct class_14659e650 *class_1462fb2f0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146939ed8));
}

void sub_14287a350(struct s_14287a350_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_14287a3a0_0 *sub_14287a3a0(struct s_14287a3a0_0 *a1)
{
    a1->f0x8_32 = 0;
    return a1;
}

void class_1462fb2f0::dtor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1462fb2f0_vtbl *)((void *)&g_1462fb2f0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 64)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 104)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 144)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 184)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 224)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 264)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 304)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 344)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 384)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 424)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 464)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 504)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 544)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 584)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14287a350(((struct s_1415f4bf0_32 *)(((char *)(v5)) + 624)));
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
