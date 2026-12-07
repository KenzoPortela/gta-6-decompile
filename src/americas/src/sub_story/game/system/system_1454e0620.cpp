#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e0620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb100.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/weapons/weapons_144224b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1457277b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d30.h"

void class_1465b7dc0::sub_1454e0620(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint64_t r11;
    uint32_t v1, v24, v28, v30, v31, v36, v38, v39, v56, v62, v63, v65, v66, v67, v68, v69, v70, v73,
        v74, v77, v78, v79, v80, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v99, v100,
        v103, v105, v106, v107, v111, v113, v114, v115, v116, v117, v120, v122, v123, v124, v125, v126,
        v127, v128, v130, v131, v132, v133, v134, v150, v151, v155, v156, v157, v159, v160, v161, v162,
        v163, v165, v167, v168, v171, v173, v176, v178, v179, v184, v186, v194, v196, v197, v198, v203,
        v204, v210, v211, v216, v217, v219, v220, v221, v224, v225, v232, v234, v237, v239, v242, v244,
        v247, v249, v250;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v26, *v32, *v40, *v47, *v57, *v64, *v75, *v81, *v82, *v84, *v96, *v101, *v104, *v112, *v118,
        *v121, *v142, *v144, *v145, *v147, *v148, *v149, *v153, *v158, *v172, *v185, *v188, *v195, *v207,
        *v208, *v218, *v229, *v230, *v231, *v240, *v241;
    uint64_t v3, v4, v21, v22, v25, v33, v34, v41, v42, v43, v45, v58, v59, v61, v129, v135, v136, v137,
        v138, v139, v140, v141, v143, v146, v152, v164, v170, v174, v181, v182, v183, v187, v189, v191,
        v193, v199, v200, v201, v202, v205, v206, v212, v213, v215, v222, v223, v226, v227, v228, v233,
        v235, v238, v243, v245, v248;
    struct s_1454e0620_35 *v27;
    struct s_1454e0620_37 *v29;
    struct s_1454e0620_36 *v35;
    struct s_1454e0620_45 *v37;
    struct s_1454e0620_50 *v44;
    struct s_1454e0620_38 *v46;
    uint128_t v48, v50, v51, v71, v72, v76, v85, v98, v102, v119, v154;
    struct s_1454e0620_39 *v49, *v60;
    float v52, v53;
    struct s_1454e0620_40 *v54;
    struct s_140fbb100_0 *v55;
    struct s_1454e0620_43 *v108;
    struct s_1454e0620_44 *v109;
    uint8_t v110, v175, v190, v192;
    struct s_1454e0620_51 *v166;
    struct s_1454e0620_52 *v169;
    struct s_1454e0620_53 *v177;
    struct s_1454e0620_54 *v180;
    struct s_1454e0620_48 *v209;
    struct s_1454e0620_49 *v214;
    struct s_1454e0620_57 *v236;
    struct s_1454e0620_59 *v246;
    bool v251;
    uint8_t local_288[44];
    uint8_t local_25c[20];
    uint8_t local_244[76];
    uint8_t local_1f0[48];
    uint8_t local_1b8[40];
    uint8_t local_190[17];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];

    v1 = this->f0xb0_32;
    if (v1 != 0) {
        v2 = (void *)this->f0xb8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    this->f0xb4_32 = 0;
    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) == 0) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2320) + 24) < 2) {
        return;
    }
    v21 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
    if (v21 == 0) {
        return;
    }
    *(uint64_u *)&local_244[44] = 4;
    *(ptr_u *)&local_1b8[32] = ((char *)((void *)this)) + 176;
    *(uint32_u *)local_25c = 0;
    *(uint32_u *)local_244 = 0;
    *(uint64_u *)&local_244[68] = 2;
    *(uint64_u *)&local_1f0[40] = 2;
    *(ptr_u *)&local_1f0[32] = ((char *)((void *)this)) + 144;
    *(ptr_u *)&local_244[12] = ((char *)((void *)this)) + 160;
    *(ptr_u *)&local_244[20] = ((char *)((void *)this)) + 192;
    v22 = 0;
    v23 = (void *)(v21 + 136);
    v24 = (r11 & 0xffffffffffffff00) | 1;
    v25 = (uint32_t)a3;
    for (;;) {
        v26 = ((char *)(v23)) + (int64_t)*(int32_u *)(g_14670ec90 + (v22 << 2)) * 40;
        v27 = ((struct s_140003730_35 *)(*(ptr_u *)v26));
        if (v27 != NULL) {
            v28 = v27->f0x18_32;
            if (v28 != 0x1ffff) {
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v30 = v28 & 0x1ffff;
                v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                if ((~v31 & v29->f0x30_32) == 0) {
                    if ((v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                        v32 = (void *)v29->f0x0_64;
                        if (v32 != NULL) {
                            v33 = v30 * v29->f0x8_32;
                            *(ptr_u *)&local_25c[4] = v23;
                            *(uint32_u *)&local_288[40] = v24;
                            v34 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v32)) + v33 + 156))));
                            v24 = *(uint32_u *)&local_288[40];
                            v23 = *(ptr_u *)&local_25c[4];
                            *(uint64_u *)&local_244[4] = v34;
                            if (v34 != 0) goto L_b32;
                        }
                    }
                }
            }
        }
        v35 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v26)) + 8)));
        if (v35 == NULL) goto continue_b25;
        v36 = v35->f0x18_32;
        if (v36 == 0x1ffff) goto continue_b25;
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v38 = v36 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0) goto continue_b25;
        if ((v39 & 0x7fe0000) != (v36 & 0xfffe0000)) goto continue_b25;
        v40 = (void *)v37->f0x0_64;
        if (v40 == NULL) goto continue_b25;
        v41 = v38 * v37->f0x8_32;
        *(ptr_u *)&local_25c[4] = v23;
        *(uint32_u *)&local_288[40] = v24;
        v42 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v40)) + v41 + 156))));
        v24 = *(uint32_u *)&local_288[40];
        v23 = *(ptr_u *)&local_25c[4];
        *(uint64_u *)&local_244[4] = v42;
        if (v42 == 0) goto continue_b25;
    L_b32:
        v43 = sub_144edd2a0(a2->f0x9c_32);
        *(uint8_t *)&local_288[39] = v25;
        if ((uint8_t)v43 != 0) {
            v44 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v26)) + 8)));
            if (v44 == NULL) {
                v24 = *(uint32_u *)&local_288[40];
                v23 = *(ptr_u *)&local_25c[4];
                goto continue_b25;
            }
            v45 = sub_14553bf20(v44->f0x18_32);
            if (v45 != *(uint64_u *)&local_244[4]) {
                v25 = (v25 & 0xffffffffffffff00) | *(uint8_t *)&local_288[39];
                if (v45 == 0) {
                    v24 = *(uint32_u *)&local_288[40];
                    v23 = *(ptr_u *)&local_25c[4];
                    goto continue_b25;
                }
                *(uint64_u *)&local_244[4] = v45;
            }
        }
        v46 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_244[4]));
        v47 = (void *)v46->f0xbb0_64;
        if (v47 != NULL) {
            sub_140fbb0c0(v47, local_1b8);
            v48 = *(uint128_t *)local_1b8;
            v49 = (struct s_1454e0620_39 *)v46->f0x28_64;
            v50 = v_fmul32x4(v48, v48);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32(rsqrtss((uint32_t)v51));
            v53 = f32_fma(-0.5f, as_f32((uint32_t)v51) * (v52 * v52), 0.5f);
            if (v49 == NULL) {
                v25 = 0;
            } else {
                v54 = (struct s_1454e0620_40 *)v49->f0x28_64;
                if (v54 == NULL) {
                    v25 = 0;
                } else {
                    v25 = v54->f0x20_32;
                }
            }
            v55 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1b8[32]));
            *(uint32_u *)local_190 = v25;
            sub_140fbb100(v55, ((struct s_1400155c0_1 *)(local_1f0)), local_190);
            v56 = *(uint32_u *)&local_1f0[12];
            v57 = *(ptr_u *)local_1f0;
            v58 = v56 & 0xf;
            v59 = v56 >> 4;
            if (*(uint8_t *)&local_1f0[16] == 1) {
                *(uint32_u *)(((char *)(v57)) + v59 * 144 + (v58 << 3) + 16) = v25;
            }
            *(uint32_u *)(((char *)(v57)) + v59 * 144 + (v58 << 3) + 20) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)), 0, 32) & insert128(v51, as_u32(f32_fma(v53, v52, v52) * as_f32((uint32_t)v51)), 0, 32);
        }
        v60 = (struct s_1454e0620_39 *)v46->f0x28_64;
        *(ptr_u *)&local_244[28] = a2;
        if (v60 != NULL) {
            v61 = v60->f0x28_64;
            *(uint64_u *)&local_25c[12] = v61;
            if (v61 != 0) {
                v62 = v46->f0x10_32;
                v63 = *(uint32_u *)*(uint64_u *)&local_244[20];
                if (v63 != 0) {
                    v64 = (void *)this->f0xc8_64;
                    v65 = v63 - 1;
                    v66 = *(uint32_u *)(*(uint64_u *)&local_25c[12] + 32);
                    v67 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
                    v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                    v69 = (v68 >> 16) ^ v68;
                    v70 = v69 >> 7;
                    v71 = (uint8_t)v69 & 0x7f;
                    v72 = v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v73 = v70;
                    for (;;) {
                        v74 = v73 & v65;
                        v75 = ((char *)(v64)) + (uint64_t)v74 * 144;
                        v76 = *(uint128_t *)v75;
                        v77 = movemask8x16(v_eq8x16(v76, v72));
                        if (v77 != 0) {
                            v78 = (uint16_t)v77;
                            do {
                                v79 = ctz32(v78);
                                if (*(uint32_u *)(((char *)(v75)) + ((uint64_t)v79 << 3) + 16) != v66) goto continue_1454e0a94;
                                v80 = (v74 << 4) | v79;
                                if (v80 == -1) goto break_b49;
                                if (*(uint32_u *)(((char *)(v64)) + (uint64_t)(v80 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 20) >= *(uint32_u *)&g_14a95835c) {
                                    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_25c[12] + 16) + 840) & 2) == 0) goto break_b49;
                                    v81 = (void *)sub_144e76200();
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 16))(v81, 0, 0)   == 0) goto break_b49;
                                    v82 = (void *)sub_144e76200();
                                    VCALL(v82, 34)(v82, 0);
                                    goto break_b49;
                                }
                                for (;;) {
                                    v83 = v70 & v65;
                                    v84 = ((char *)(v64)) + (uint64_t)v83 * 144;
                                    v85 = *(uint128_t *)v84;
                                    v86 = movemask8x16(v_eq8x16(v85, v72));
                                    if (v86 != 0) {
                                        v87 = (uint16_t)v86;
                                        do {
                                            v88 = ctz32(v87);
                                            if (*(uint32_u *)(((char *)(v84)) + ((uint64_t)v88 << 3) + 16) != v66) goto continue_1454e1267;
                                            v89 = v88 | (v83 << 4);
                                            if (v89 == -1) goto break_b49;
                                            sub_140fbb4e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_244[20])), v89);
                                            goto break_b49;
                                        continue_1454e1267:
                                            v90 = (v87 - 1) & v87;
                                            v87 = v90;
                                        } while (v87 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) goto break_b49;
                                    v70 = v83 + 1;
                                }
                            continue_1454e0a94:
                                v91 = (v78 - 1) & v78;
                                v78 = v91;
                            } while (v78 != 0);
                        }
                        if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                        v73 = v74 + 1;
                    }
                }
            break_b49:
                v92 = *(uint32_u *)&local_244[72];
                *(uint32_u *)&local_244[72] = v92 + 1;
                *(uint32_u *)(local_288 + ((uint64_t)v92 << 2) + 144) = v62;
                v93 = *(uint32_u *)&local_1f0[44];
                v94 = *(uint32_u *)(*(uint64_u *)&local_25c[12] + 32);
                *(uint32_u *)&local_1f0[44] = v93 + 1;
                *(uint32_u *)(local_288 + ((uint64_t)v93 << 2) + 200) = v94;
                v95 = *(uint32_u *)*(uint64_u *)&local_1f0[32];
                if (v95 != 0) {
                    v96 = (void *)this->f0x98_64;
                    v97 = v95 - 1;
                    v98 = (uint8_t)v62 & 0x7f;
                    v99 = v62 >> 7;
                    for (;;) {
                        v100 = v99 & v97;
                        v101 = ((char *)(v96)) + (uint64_t)v100 * 272;
                        v102 = *(uint128_t *)v101;
                        v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v103 != 0) {
                            v104 = ((char *)(v101)) + 16;
                            v105 = (uint16_t)v103;
                            do {
                                v106 = ctz32(v105);
                                if (*(uint32_u *)(((char *)(v104)) + (v106 << 4)) != v62) goto continue_1454e0b53;
                                if ((v106 | (v100 << 4)) != -1) goto L_b87;
                                goto break_b56;
                            continue_1454e0b53:
                                v107 = (v105 - 1) & v105;
                                v105 = v107;
                            } while (v105 != 0);
                        }
                        if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
                        v99 = v100 + 1;
                    }
                }
            break_b56:
                *(ptr_u *)local_118 = local_1f0;
                *(ptr_u *)&local_118[8] = (void *)sub_145727850;
                *(ptr_u *)&local_118[16] = (void *)sub_140004380;
                v108 = ((struct s_1454e0620_43 *)(*(ptr_u *)&local_25c[12]));
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                v109 = (struct s_1454e0620_44 *)v108->f0x10_64;
                if ((uint8_t)sub_1457277b0(v109->f0x214_32, ((void *)(v109->f0x218_64)), ((struct s_140007b80_0 *)(local_118))) != 0) {
                    v110 = (uint8_t)v62 & 0x7f;
                    *(uint32_u *)&local_244[40] = v62 >> 7;
                    *(uint32_u *)&local_244[36] = ((uint64_t)v62 & 0xffffffffffffff00) | v110;
                    for (;;) {
                        v111 = this->f0x90_32;
                        v112 = (void *)this->f0x98_64;
                        if (v111 == 0) {
                            v113 = 0;
                            v114 = 0;
                        } else {
                            v115 = v111 - 1;
                            v116 = *(uint32_u *)&local_244[40];
                            for (;;) {
                                v117 = v116 & v115;
                                v118 = ((char *)(v112)) + (uint64_t)v117 * 272;
                                v119 = *(uint128_t *)v118;
                                v120 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v110, (uint128_t)v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v119));
                                if (v120 != 0) {
                                    v121 = ((char *)(v118)) + 16;
                                    v122 = (uint16_t)v120;
                                    do {
                                        v123 = ctz32(v122);
                                        if (*(uint32_u *)(((char *)(v121)) + (v123 << 4)) != v62) goto continue_1454e0c4d;
                                        v124 = v111 << 4;
                                        v125 = v123 | (v117 << 4);
                                        if (v125 == v124) {
                                            v126 = v124;
                                        } else {
                                            v127 = v125;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v112)) + (uint64_t)(v127 >> 4) * 272 + (v127 & 0xf)))) {
                                                    v126 = v127;
                                                    break;
                                                }
                                                v128 = v127 + 1;
                                                if (v124 == v128) {
                                                    v126 = v124;
                                                    break;
                                                }
                                                v127 = v128;
                                            }
                                        }
                                        v129 = v126 >> 4;
                                        v130 = v126 & 0xf;
                                        v46 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_244[4]));
                                        *(uint64_u *)(((char *)(v112)) + v129 * 272 + (v130 << 4) + 24) = *(uint64_u *)&local_25c[12];
                                        goto L_b87;
                                    continue_1454e0c4d:
                                        v131 = (v122 - 1) & v122;
                                        v122 = v131;
                                    } while (v122 != 0);
                                }
                                v132 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                if (v132 != 0) break;
                                v116 = v117 + 1;
                            }
                            v133 = this->f0x94_32;
                            if (v133 != v111 * 1392 / 100) break;
                            v113 = v133;
                            v114 = v111;
                        }
                        v134 = v113 << 1;
                        v135 = mulhi_u64((uint64_t)(v134 < 17 ? 16 : v134) * 100 + 86, 0x2f149902f149903) - 1;
                        v136 = (v135 >> 1) | v135;
                        v137 = (v136 >> 2) | v136;
                        v138 = (v137 >> 4) | v137;
                        v139 = (v138 >> 8) | v138;
                        v140 = ((v139 >> 16) | v139) + 1;
                        v25 = (v140 >> 4) * 272;
                        v141 = sub_144d9c140(16, v25);
                        this->f0x98_64 = v141;
                        this->f0x90_32 = (uint32_t)(v140 >> 4);
                        v142 = NULL;
                        do {
                            *(uint64_u *)(((char *)(v142)) + v141) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v142)) + v141 + 8) = 0x8080808080808080;
                            v142 = ((char *)(v142)) + 272;
                        } while (v25 != (uint64_t)v142);
                        if (v114 != 0) {
                            v143 = (uint64_t)v114 * 272 + (uint64_t)v112;
                            v144 = v112;
                            do {
                                v145 = ((char *)(v144)) + 16;
                                v146 = 0;
                                do {
                                    v147 = ((char *)(v144)) + v146;
                                    if (sub_overflow_s8(0, *(uint8_t *)v147)) goto continue_b72;
                                    v148 = (void *)this->f0x98_64;
                                    v149 = ((char *)(v145)) + (v146 << 4);
                                    v150 = *(uint32_u *)v149;
                                    v151 = this->f0x90_32 - 1;
                                    v152 = (v150 >> 7) & v151;
                                    for (;;) {
                                        v153 = ((char *)(v148)) + v152 * 272;
                                        v154 = *(uint128_t *)v153;
                                        v155 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                                        if (v155 != 0) break;
                                        v152 = ((uint32_t)v152 + 1) & v151;
                                    }
                                    v156 = ctz32(v155);
                                    *(uint8_t *)(((char *)(v153)) + v156) = (uint8_t)v150 & 0x7f;
                                    *(uint128_u *)(((char *)(v153)) + (v156 << 4) + 16) = *(uint128_u *)v149;
                                    *(uint8_t *)v147 = 128;
                                    v25 = v151;
                                continue_b72:
                                    v146 = v146 + 1;
                                } while (v146 != 16);
                                v144 = ((char *)(v144)) + 272;
                            } while ((uint64_t)v144 != v143);
                        }
                        if (v112 != NULL) {
                            sub_144d9c130(((uint64_t)(v112)));
                        }
                    }
                    v157 = ctz32(v132);
                    *(uint8_t *)(((char *)(v118)) + v157) = *(uint32_u *)&local_244[36];
                    this->f0x94_32 = this->f0x94_32 + 1;
                    v158 = (void *)this->f0x98_64;
                    v159 = (v117 << 4) | v157;
                    v160 = this->f0x90_32 << 4;
                    if (v159 != v160) {
                        v161 = v159;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v158)) + (uint64_t)(v161 >> 4) * 272 + (v161 & 0xf)))) break;
                            v162 = v161 + 1;
                            if (v160 == v162) {
                                v161 = v160;
                                break;
                            }
                            v161 = v162;
                        }
                    } else {
                        v161 = v159;
                    }
                    v163 = v161 & 0xf;
                    v164 = v161 >> 4;
                    *(uint32_u *)(((char *)(v158)) + v164 * 272 + (v163 << 4) + 16) = v62;
                    v165 = v163;
                    v46 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_244[4]));
                    *(uint64_u *)(((char *)(v158)) + v164 * 272 + (v165 << 4) + 24) = *(uint64_u *)&local_25c[12];
                }
            }
        }
    L_b87:
        ((struct class_146300e48 *)((struct class_146300e48 *)local_1f0))->ctor();
        if ((uint8_t)sub_14550c740(v46, ((struct s_140050480_35 *)(local_1f0))) != 0) {
            v166 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_1f0[8]));
            sub_140019da0(v166->f0x8_32, local_1b8);
            v167 = *(uint32_u *)&local_244[48];
            v168 = *(uint32_u *)local_1b8;
            *(uint32_u *)local_25c = v168;
            *(uint32_u *)&local_244[48] = v167 + 1;
            *(uint32_u *)(local_288 + ((uint64_t)v167 << 2) + 120) = v168;
            if ((uint32_t)sub_141abd610(this->f0xa0_32, ((void *)(this->f0xa8_64)), v168) == -1) {
                *(ptr_u *)local_d8 = local_1b8;
                *(ptr_u *)&local_d8[8] = (void *)sub_144224f10;
                *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                v169 = (struct s_1454e0620_52 *)sub_145807d30(v166);
                if ((uint8_t)sub_1457277b0(v169->f0x4_32, ((void *)(v169->f0x8_64)), ((struct s_140007b80_0 *)(local_d8))) == 0) {
                    v25 = (uint64_t)local_d8;
                } else {
                    v170 = *(uint64_u *)&local_1f0[8];
                    sub_144224f20(((struct s_140003fc0_0 *)(*(uint64_u *)&local_244[12])), ((struct s_1400155c0_1 *)(local_1b8)), local_25c);
                    v171 = *(uint32_u *)&local_1b8[12];
                    v172 = *(ptr_u *)local_1b8;
                    v173 = v171 & 0xf;
                    v174 = v171 >> 4;
                    if (*(uint8_t *)&local_1b8[16] == 1) {
                        *(uint32_u *)(((char *)(v172)) + v174 * 272 + (v173 << 4) + 16) = v168;
                    }
                    *(uint64_u *)(((char *)(v172)) + v174 * 272 + (v173 << 4) + 24) = v170;
                    v25 = (uint64_t)local_1b8;
                }
            }
        }
        v175 = *(uint8_t *)&local_288[39];
        v25 = (v25 & 0xffffffffffffff00) | v175;
        v23 = *(ptr_u *)&local_25c[4];
        v176 = *(uint32_u *)&local_288[40];
        if (v175 == 0) {
            v24 = v176;
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_244[28]));
            goto continue_b25;
        }
        *(uint32_u *)&local_288[40] = v176;
        *(ptr_u *)&local_25c[4] = v23;
        ((struct class_146300e48 *)((struct class_146300e48 *)local_1b8))->ctor_30();
        if ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(*(uint64_u *)&local_244[4])), ((struct s_140050480_35 *)(local_1b8))) != 0) {
            v177 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_1b8[8]));
            sub_140019da0(v177->f0x8_32, local_190);
            v178 = *(uint32_u *)&local_244[48];
            v179 = *(uint32_u *)local_190;
            *(uint32_u *)local_244 = v179;
            *(uint32_u *)&local_244[48] = v178 + 1;
            *(uint32_u *)(local_288 + ((uint64_t)v178 << 2) + 120) = v179;
            if ((uint32_t)sub_141abd610(this->f0xa0_32, ((void *)(this->f0xa8_64)), v179) == -1) {
                *(ptr_u *)local_f8 = local_190;
                *(ptr_u *)&local_f8[8] = (void *)sub_144224f10;
                *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                v180 = (struct s_1454e0620_54 *)sub_1403744e0(v177);
                if ((uint8_t)sub_1457277b0(v180->f0x4_32, ((void *)(v180->f0x8_64)), ((struct s_140007b80_0 *)(local_f8))) == 0) {
                    v181 = __clobbered_rcx;
                    v182 = (uint64_t)local_25c;
                } else {
                    v183 = *(uint64_u *)&local_1b8[8];
                    sub_144224f20(((struct s_140003fc0_0 *)(*(uint64_u *)&local_244[12])), ((struct s_1400155c0_1 *)(local_190)), local_244);
                    v184 = *(uint32_u *)&local_190[12];
                    v185 = *(ptr_u *)local_190;
                    v186 = v184 & 0xf;
                    v187 = v184 >> 4;
                    if (*(uint8_t *)&local_190[16] == 1) {
                        *(uint32_u *)(((char *)(v185)) + v187 * 272 + (v186 << 4) + 16) = v179;
                    }
                    v181 = (uint64_t)v185 + v187 * 272;
                    *(uint64_u *)((v186 << 4) + v181 + 24) = v183;
                    v182 = (uint64_t)local_244;
                }
                v188 = *(ptr_u *)&local_1b8[8];
                v189 = sub_140005970((v181 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v188)) + 48));
                v190 = (this->f0x154_8 & 0xfe) | (uint8_t)v189;
                this->f0x154_8 = v190;
                v191 = sub_140005970((v181 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v188)) + 49));
                v192 = v190 & 0xfd;
                this->f0x154_8 = (uint8_t)(v191 << 1) | v192;
                this->f0x118_32 = *(uint32_u *)v182;
                if ((uint8_t)v191 != 0) {
                    v193 = sub_144ef6280(*(uint32_u *)(*(uint64_u *)&local_244[28] + 156));
                    if (v193 != 0) {
                        if ((*(uint8_t *)(v193 + 124) & 0x40) != 0 || (*(uint8_t *)(v193 + 264) & 0x40) != 0) {
                            this->f0x154_8 = v192;
                        }
                    }
                }
            }
        }
        v24 = *(uint32_u *)&local_288[40];
        v23 = *(ptr_u *)&local_25c[4];
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_244[28]));
        v25 = (uint32_t)v25;
    continue_b25:
        if (((uint8_t)v24 & 1) != 0) {
            v22 = 1;
            v24 = 0;
        } else {
            break;
        }
    }
    if (this->f0x94_32 != 0) {
        v194 = this->f0x90_32;
        v195 = (void *)this->f0x98_64;
        v196 = v194 << 4;
        if (v196 == 0) {
            v197 = 0;
        } else {
            v197 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v195)) + (uint64_t)(v197 >> 4) * 272 + (v197 & 0xf)))) break;
                v198 = v197 + 1;
                if (v196 == v198) {
                    v197 = v196;
                    break;
                }
                v197 = v198;
            }
        }
        v199 = (uint64_t)(v194 & 0xfffffff) * 272;
        v200 = (uint64_t)(v197 >> 4) * 272 + (uint8_t)(v197 << 4);
        if (v200 != v199) {
            v201 = v199 + 16;
            v202 = v200 + 16;
            do {
                v203 = *(uint32_u *)&local_244[72];
                if (v203 != 0) {
                    v204 = *(uint32_u *)(((char *)(v195)) + v202);
                    v205 = (uint64_t)v203 << 2;
                    v206 = 0;
                    do {
                        if (*(uint32_u *)(local_288 + v206 + 144) == v204) goto L_b103;
                        v206 = v206 + 4;
                    } while (v205 != v206);
                }
                v207 = ((char *)(v195)) + v202;
                v208 = ((char *)(v207)) + 8;
                v209 = ((struct s_1454e0620_48 *)(*(ptr_u *)v208));
                v210 = *(uint32_u *)&local_1f0[44];
                if (v210 != 0) {
                    v211 = v209->f0x20_32;
                    v212 = (uint64_t)v210 << 2;
                    v213 = 0;
                    for (;;) {
                        if (*(uint32_u *)(local_288 + v213 + 200) == v211) goto L_b158;
                        v213 = v213 + 4;
                        if (v212 == v213) break;
                    }
                }
                *(ptr_u *)local_138 = local_1f0;
                *(ptr_u *)&local_138[8] = (void *)sub_145727870;
                *(ptr_u *)&local_138[16] = (void *)sub_140004380;
                *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                v214 = (struct s_1454e0620_49 *)v209->f0x10_64;
                if ((uint8_t)sub_1457277b0(v214->f0x214_32, ((void *)(v214->f0x218_64)), ((struct s_140007b80_0 *)(local_138))) != 0) {
                    *(uint64_u *)v208 = 0;
                }
            L_b158:
                v215 = sub_141abd610(this->f0x90_32, ((void *)(this->f0x98_64)), *(uint32_u *)v207);
                if ((uint32_t)v215 != -1) {
                    sub_141010e60(((struct s_140005570_0 *)(*(uint64_u *)&local_1f0[32])), (uint32_t)v215);
                }
            L_b103:
                if (v197 == v196) {
                    v216 = v196;
                    goto continue_b110;
                }
                v216 = v197 + 1;
                for (;;) {
                    if (v216 >= v196) {
                        if (v216 == v196) {
                            v216 = v196;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v195)) + (uint64_t)(v216 >> 4) * 272 + (v216 & 0xf)))) break;
                    v216 = v216 + 1;
                }
            continue_b110:
                v202 = (uint64_t)(v216 >> 4) * 272 + (uint8_t)(v216 << 4) + 16;
                v197 = v216;
            } while (v202 != v201);
        }
        *(uint32_u *)&local_244[72] = 0;
    }
    if (this->f0xa4_32 == 0) {
        return;
    }
    v217 = this->f0xa0_32;
    v218 = (void *)this->f0xa8_64;
    v219 = v217 << 4;
    if (v219 == 0) {
        v220 = 0;
    } else {
        v220 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v218)) + (uint64_t)(v220 >> 4) * 272 + (v220 & 0xf)))) break;
            v221 = v220 + 1;
            if (v219 == v221) {
                v220 = v219;
                break;
            }
            v220 = v221;
        }
    }
    v222 = (uint64_t)(v217 & 0xfffffff) * 272;
    v223 = (uint64_t)(v220 >> 4) * 272 + (uint8_t)(v220 << 4);
    if (v223 == v222) {
        return;
    }
    v224 = *(uint32_u *)local_25c;
    v225 = *(uint32_u *)local_244;
    v226 = v222 + 16;
    *(uint32_u *)&local_25c[12] = v224;
    *(uint32_u *)&local_244[20] = v225;
    v227 = v223 + 16;
    v228 = v224;
    do {
        v229 = ((char *)(v218)) + v227;
        if (*(uint32_u *)v229 != *(uint32_u *)&local_25c[12]) {
            v230 = ((char *)(v229)) + 8;
            v231 = *(ptr_u *)v230;
            if (v231 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v231, 10))(v231, v228)   == 2) {
                    v232 = *(uint32_u *)&local_244[48];
                    if (v232 != 0) {
                        v233 = (uint64_t)v232 << 2;
                        v234 = *(uint32_u *)(*(uint64_u *)v230 + 8);
                        v235 = 0;
                        do {
                            if (*(uint32_u *)(local_288 + v235 + 120) == v234) goto L_1454e18bf;
                            v235 = v235 + 4;
                        } while (v233 != v235);
                    }
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_1f0))->ctor();
                    sub_14505b690(((struct class_1465eac40 *)(local_1f0)), ((void *)(*(uint64_u *)v230)));
                    *(ptr_u *)local_158 = local_1b8;
                    *(ptr_u *)&local_158[8] = (void *)sub_144225220;
                    *(ptr_u *)&local_158[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                    v236 = (struct s_1454e0620_57 *)sub_145807d30(((void *)(*(uint64_u *)&local_1f0[8])));
                    if ((uint8_t)sub_1457277b0(v236->f0x4_32, ((void *)(v236->f0x8_64)), ((struct s_140007b80_0 *)(local_158))) != 0) {
                        *(uint64_u *)v230 = 0;
                    }
                L_1454e18bf:
                    v237 = *(uint32_u *)v229;
                    v238 = sub_141abd610(this->f0xa0_32, ((void *)(this->f0xa8_64)), v237);
                    if ((uint32_t)v238 == -1) {
                        v239 = v237;
                    } else {
                        sub_141010e60(((struct s_140005570_0 *)(*(uint64_u *)&local_244[12])), (uint32_t)v238);
                        v239 = *(uint32_u *)v229;
                    }
                    this->sub_144225230(v239);
                }
            }
        }
        if (*(uint32_u *)v229 != *(uint32_u *)&local_244[20]) {
            v240 = ((char *)(v229)) + 8;
            v241 = *(ptr_u *)v240;
            if (v241 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v241, 10))(v241)   == 4) {
                    v242 = *(uint32_u *)&local_244[48];
                    if (v242 != 0) {
                        v243 = (uint64_t)v242 << 2;
                        v244 = *(uint32_u *)(*(uint64_u *)v240 + 8);
                        v245 = 0;
                        do {
                            if (*(uint32_u *)(local_288 + v245 + 120) == v244) goto L_1454e19cb;
                            v245 = v245 + 4;
                        } while (v243 != v245);
                    }
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_1f0))->ctor_30();
                    sub_14505b690(((struct class_1465eac40 *)(local_1f0)), ((void *)(*(uint64_u *)v240)));
                    *(ptr_u *)local_178 = local_1b8;
                    *(ptr_u *)&local_178[8] = (void *)sub_144225220;
                    *(ptr_u *)&local_178[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                    v246 = (struct s_1454e0620_59 *)sub_1403744e0(((void *)(*(uint64_u *)&local_1f0[8])));
                    if ((uint8_t)sub_1457277b0(v246->f0x4_32, ((void *)(v246->f0x8_64)), ((struct s_140007b80_0 *)(local_178))) != 0) {
                        *(uint64_u *)v240 = 0;
                    }
                L_1454e19cb:
                    v247 = *(uint32_u *)v229;
                    v248 = sub_141abd610(this->f0xa0_32, ((void *)(this->f0xa8_64)), v247);
                    if ((uint32_t)v248 == -1) {
                        v249 = v247;
                    } else {
                        sub_141010e60(((struct s_140005570_0 *)(*(uint64_u *)&local_244[12])), (uint32_t)v248);
                        v249 = *(uint32_u *)v229;
                    }
                    this->sub_144225230(v249);
                }
            }
        }
        if (v220 == v219) {
            v250 = v219;
            goto continue_b229;
        }
        v250 = v220 + 1;
        for (;;) {
            v251 = v250 == v219;
            if (v250 >= v219) {
                if (v251) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v218)) + (uint64_t)(v250 >> 4) * 272 + (v250 & 0xf)))) goto continue_b229;
            v250 = v250 + 1;
        }
        v250 = v219;
    continue_b229:
        v228 = (uint8_t)(v250 << 4);
        v227 = (uint64_t)(v250 >> 4) * 272 + v228 + 16;
        v220 = v250;
    } while (v227 != v226);
    return;
}
