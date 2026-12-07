#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ef8400.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/camera/camera_142ef83f0.h"
#include "americas/src/sub_story/game/camera/camera_144a60200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1463a30b0::vf17(void *a2, struct s_142ef8400_2 *a3)
{
    uint128_t v1, v2, v4, v19, v22, v23, v24, v28, v29, v43, v87, v98, v102, v115, v129;
    struct s_1409c98b0_0 *v3;
    uint64_t v5, v7, v8, v11, v12, v14, v16, v18, v21, v25, v52, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v76, v85, v111, v112, v113, v120, v125, v126, v128, v132;
    float v6;
    uint8_t v9, v15, v40;
    void *v10, *v17, *v20, *v27, *v32, *v42, *v45, *v58, *v62, *v74, *v75, *v77, *v78, *v84, *v86, *v97,
        *v101, *v104, *v114, *v119, *v127, *v133, *v134;
    uint32_t v13, v26, v31, v33, v34, v35, v36, v37, v38, v39, v41, v44, v46, v47, v48, v49, v50, v51,
        v53, v54, v55, v56, v57, v59, v60, v61, v63, v79, v80, v81, v82, v83, v88, v89, v91, v92, v93,
        v94, v95, v96, v99, v100, v103, v105, v106, v107, v108, v109, v110, v116, v117, v118, v121, v122,
        v123, v124, v130, v131, v135, v136;
    struct s_142ef8400_36 *v30, *v90;
    uint8_t local_2128[48];
    uint128_t local_20f8;
    uint8_t local_20e8[32];
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[8192];

    __chkstk();
    v1 = this->f0x28_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    v4 = v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 160));
    *(uint128_t *)local_20e8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 144), v2);
    *(uint128_t *)&local_20e8[16] = v4;
    v5 = sub_1409c98b0(v3, local_20e8, local_2078, 1024);
    if ((int32_t)v5 >= 1) {
        v6 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
        v7 = (uint32_t)v5;
        *(ptr_u *)&local_2128[40] = a2;
        if (!(v6 > 0.0f)) {
            v8 = 0;
            v9 = 0;
            do {
                v5 = *(uint64_u *)(local_2128 + (v8 << 3) + 176);
                if (v5 == 0) goto continue_b29;
                v5 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(v5 - 1780))));
                if (v5 == 0 || (uint8_t)(*(uint8_t *)(v5 + 250) - 9) < 3) goto continue_b29;
                local_2098 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_2098, local_20e8);
                local_20f8 = *(uint128_t *)local_20e8;
                v10 = (void *)a3->f0x18_64;
                if (v10 == NULL) goto continue_b29;
                v11 = VCALL(v10, 8)(v10, &local_20f8);
                if ((uint8_t)v11 == 0) {
                    v5 = v11;
                    goto continue_b29;
                }
                v5 = ((uint64_t)(sub_144da0df0(*(uint32_u *)(v5 + 156))));
                if (v5 == 0) goto continue_b29;
                v12 = sub_144a60200();
                if ((uint8_t)v12 == 0) {
                    v13 = atomic_or32(v5 + 20, 64);
                    v5 = v12;
                } else {
                    sub_1402895d0(((struct s_1402895d0_0 *)(v5)));
                    sub_1403dd6f0(((struct s_1402895d0_0 *)(v5)));
                    v9 = 1;
                    v5 = v12;
                }
            continue_b29:
                v8 = v8 + 1;
            } while (v7 != v8);
        } else {
            v14 = 0;
            v9 = 0;
            do {
                v5 = *(uint64_u *)(local_2128 + (v14 << 3) + 176);
                if (v5 == 0) goto continue_b17;
                v5 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(v5 - 1780))));
                if (v5 == 0) goto continue_b17;
                v15 = *(uint8_t *)(v5 + 250) - 9;
                v16 = (v5 & 0xffffffffffffff00) | v15;
                if (v15 < 3) {
                    v5 = v16;
                    goto continue_b17;
                }
                local_20a8 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_20a8, local_20e8);
                local_20f8 = *(uint128_t *)local_20e8;
                v17 = (void *)a3->f0x18_64;
                if (v17 == NULL) {
                    local_20c8 = *(uint128_t *)local_20e8;
                    v5 = v16;
                } else {
                    v18 = VCALL(v17, 8)(v17, &local_20f8);
                    if ((uint8_t)v18 == 0) {
                        v19 = *(uint128_t *)local_20e8;
                        v20 = (void *)a3->f0x18_64;
                        local_20b8 = 0;
                        local_20c8 = v19;
                        if (v20 == NULL) {
                            v5 = v18;
                            goto continue_b17;
                        }
                        v21 = VCALL(v20, 13)(v20, &local_20c8, &local_20b8);
                        if ((uint8_t)v21 == 0) {
                            v5 = v21;
                            goto continue_b17;
                        }
                        v22 = v_fsub32x4(local_20b8, *(uint128_u *)local_20e8);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= v6) {
                            v5 = v21;
                            goto continue_b17;
                        }
                    }
                    v5 = ((uint64_t)(sub_144da0df0(*(uint32_u *)(v5 + 156))));
                    if (v5 == 0) goto continue_b17;
                    v25 = sub_144a60200();
                    if ((uint8_t)v25 == 0) {
                        v26 = atomic_or32(v5 + 20, 64);
                        v5 = v25;
                    } else {
                        sub_1402895d0(((struct s_1402895d0_0 *)(v5)));
                        sub_1403dd6f0(((struct s_1402895d0_0 *)(v5)));
                        v9 = 1;
                        v5 = v25;
                    }
                }
            continue_b17:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        a2 = *(ptr_u *)&local_2128[40];
        if ((v9 & 1) != 0) {
            v27 = (void *)a3->f0x18_64;
            v28 = (uint128_t)as_u32(a3->f0x88_f32 + 5.0f + this->f0x28_f32);
            if (v27 == NULL) {
                local_2088 = 0;
                v29 = 0;
            } else {
                VCALL(v27, 4)(v27, &local_2088);
                v29 = local_2088;
            }
            v30 = ((struct s_142ef8400_36 *)(*(ptr_u *)a2));
            for (;;) {
                v31 = v30->f0x218_32;
                v32 = (void *)v30->f0x220_64;
                if (v31 == 0) {
                    v33 = 0;
                    v34 = 0;
                } else {
                    v35 = a3->f0x14_32;
                    v36 = v31 - 1;
                    v37 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                    v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                    v39 = (v38 >> 16) ^ v38;
                    v40 = (uint8_t)v39 & 0x7f;
                    v41 = (v39 >> 7) & v36;
                    for (;;) {
                        v42 = ((char *)(v32)) + (uint64_t)v41 * 528;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v44 != 0) {
                            v45 = ((char *)(v42)) + 16;
                            v46 = (uint16_t)v44;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint32_u *)(((char *)(v45)) + (v47 << 5)) != v35) goto continue_142ef8a02;
                                v48 = v41 << 4;
                                v49 = v31 << 4;
                                v50 = v47 | v48;
                                if (v50 == v49) {
                                    return v48;
                                }
                                v51 = v49 - 1;
                                v52 = v50;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)((uint32_t)v52 >> 4) * 528 + ((uint32_t)v52 & 0xf)))) {
                                        return 0;
                                    }
                                    if (v51 != (uint32_t)v52) {
                                        v52 = (uint32_t)(v52 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return 0;
                            continue_142ef8a02:
                                v53 = (v46 - 1) & v46;
                                v46 = v53;
                            } while (v46 != 0);
                        }
                        v54 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        if (v54 != 0) break;
                        v41 = (v41 + 1) & v36;
                    }
                    v55 = v30->f0x21c_32;
                    if (v55 != v31 * 1392 / 100) {
                        v56 = ctz32(v54);
                        *(uint8_t *)(((char *)(v42)) + v56) = v40;
                        v30->f0x21c_32 = v30->f0x21c_32 + 1;
                        v57 = (v41 << 4) | v56;
                        v58 = (void *)v30->f0x220_64;
                        v59 = v30->f0x218_32 << 4;
                        if (v57 == v59) {
                            v60 = v57;
                        } else {
                            v60 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + (uint64_t)(v60 >> 4) * 528 + (v60 & 0xf)))) break;
                                v61 = v60 + 1;
                                if (v59 == v61) {
                                    v60 = v59;
                                    break;
                                }
                                v60 = v61;
                            }
                        }
                        v5 = (v60 & 0xf) << 5;
                        v62 = ((char *)(v58)) + (uint64_t)(v60 >> 4) * 528 + v5;
                        *(uint32_u *)(((char *)(v62)) + 16) = a3->f0x14_32;
                        *(uint128_t *)(((char *)(v62)) + 32) = v_shuffle32x4(v29, v28, 0, 1, 2, 4);
                        return v5;
                    }
                    v33 = v55;
                    v34 = v31;
                }
                v63 = v33 << 1;
                v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                v65 = (v64 >> 1) | v64;
                v66 = (v65 >> 2) | v65;
                v67 = (v66 >> 4) | v66;
                v68 = (v67 >> 8) | v67;
                v69 = ((v68 >> 16) | v68) + 1;
                v70 = (v69 >> 4) * 528;
                v71 = sub_144d9c140(16, v70);
                v30->f0x220_64 = v71;
                v30->f0x218_32 = (uint32_t)(v69 >> 4);
                v72 = 0;
                do {
                    *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v71 + v72))) + 8) = 0x8080808080808080;
                    v72 = v72 + 528;
                } while (v70 != v72);
                if (v34 != 0) {
                    v73 = (uint64_t)v34 * 528 + (uint64_t)v32;
                    v74 = v32;
                    do {
                        v75 = ((char *)(v74)) + 16;
                        v76 = 0;
                        do {
                            v77 = ((char *)(v74)) + v76;
                            if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b77;
                            v78 = ((char *)(v75)) + (v76 << 5);
                            v79 = *(uint32_u *)v78;
                            v80 = v30->f0x218_32 - 1;
                            v81 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                            v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                            v83 = (v82 >> 16) ^ v82;
                            v84 = (void *)v30->f0x220_64;
                            v85 = (v83 >> 7) & v80;
                            for (;;) {
                                v86 = ((char *)(v84)) + v85 * 528;
                                v87 = *(uint128_t *)v86;
                                v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                if (v88 != 0) break;
                                v85 = ((uint32_t)v85 + 1) & v80;
                            }
                            v89 = ctz32(v88);
                            *(uint8_t *)(((char *)(v86)) + v89) = (uint8_t)v83 & 0x7f;
                            *(v256_u *)(((char *)(v86)) + (v89 << 5) + 16) = *(v256_u *)v78;
                            *(uint8_t *)v77 = 128;
                        continue_b77:
                            v76 = v76 + 1;
                        } while (v76 != 16);
                        v74 = ((char *)(v74)) + 528;
                    } while ((uint64_t)v74 != v73);
                }
                if (v32 != NULL) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
            }
        }
    }
    v90 = ((struct s_142ef8400_36 *)(*(ptr_u *)a2));
    v91 = v90->f0x218_32;
    if (v91 == 0) {
        return v5;
    }
    v92 = a3->f0x14_32;
    v93 = v91 - 1;
    v94 = ((v92 >> 16) ^ v92) * 0x85ebca6b;
    v95 = ((v94 >> 13) ^ v94) * 0xc2b2ae35;
    v96 = (v95 >> 16) ^ v95;
    v97 = (void *)v90->f0x220_64;
    v98 = (uint8_t)v96 & 0x7f;
    v99 = v96 >> 7;
    for (;;) {
        v100 = v99 & v93;
        v101 = ((char *)(v97)) + (uint64_t)v100 * 528;
        v102 = *(uint128_t *)v101;
        v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v103 != 0) {
            v104 = ((char *)(v101)) + 16;
            v105 = (uint16_t)v103;
            do {
                v106 = ctz32(v105);
                if (*(uint32_u *)(((char *)(v104)) + (v106 << 5)) != v92) goto continue_142ef8785;
                v107 = (v100 << 4) | v106;
                if (v107 == -1) {
                    return v5;
                }
                v108 = v107 >> 4;
                *(ptr_u *)&local_2128[40] = v90;
                v109 = v108;
                v110 = v106 & 0xf;
                v111 = v91;
                for (;;) {
                    v112 = v108;
                    v113 = v112 * 528;
                    v114 = ((char *)(v97)) + v113;
                    v115 = *(uint128_t *)v114;
                    v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                    v117 = v116 == 0 ? 16 : ctz32(v116);
                    if (v108 != v109) {
                        if (v117 == 0) break;
                        v118 = v111 - 1;
                        v119 = ((char *)(v114)) + 16;
                        v120 = 0;
                        while ((v121 = *(uint32_u *)v119, v122 = ((v121 >> 16) ^ v121) * 0x85ebca6b, v123 = ((v122 >> 13) ^ v122) * 0xc2b2ae35, v124 = ((v123 >> 7) ^ (v123 >> 23)) & v118, (v109 < v124 ? (uint32_t)v111 : 0) + (v109 - v124) > (v108 < v124 ? (uint32_t)v111 : 0) + (v108 - v124))) {
                            v120 = v120 + 1;
                            if (v117 == v120) {
                                v125 = v117;
                                v90 = ((struct s_142ef8400_36 *)(*(ptr_u *)&local_2128[40]));
                                goto L_b54;
                            }
                            v119 = ((char *)(v119)) + 32;
                        }
                        v126 = v110;
                        v127 = ((char *)(v97)) + (uint64_t)v109 * 528;
                        *(uint8_t *)(((char *)(v127)) + v126) = *(uint8_t *)(((char *)(v114)) + v120);
                        v128 = (v126 << 5) + (uint64_t)v127;
                        *(uint32_u *)(v128 + 16) = *(uint32_u *)v119;
                        v90 = ((struct s_142ef8400_36 *)(*(ptr_u *)&local_2128[40]));
                        *(uint128_t *)(v128 + 32) = *(uint128_t *)(((char *)(v119)) + 16);
                        v97 = (void *)v90->f0x220_64;
                        v114 = ((char *)(v97)) + v113;
                        v129 = *(uint128_t *)v114;
                        v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                        v125 = v130 == 0 ? 16 : ctz32(v130);
                    } else {
                        v125 = v117;
                        v120 = v110;
                    }
                    v131 = v125 - 1;
                    if (v131 != (uint32_t)v120) {
                        v132 = (uint32_t)v120;
                        *(uint8_t *)(((char *)(v114)) + v132) = *(uint8_t *)(((char *)(v114)) + v131);
                        v133 = ((char *)(v114)) + ((uint64_t)v131 << 5);
                        v134 = ((char *)(v114)) + (v132 << 5);
                        *(uint32_u *)(((char *)(v134)) + 16) = *(uint32_u *)(((char *)(v133)) + 16);
                        *(uint128_t *)(((char *)(v134)) + 32) = *(uint128_t *)(((char *)(v133)) + 32);
                        v97 = (void *)v90->f0x220_64;
                        v109 = v112;
                        v110 = v131;
                    } else {
                        v109 = v112;
                        v110 = v120;
                    }
                L_b54:
                    if ((uint32_t)v125 != 16) break;
                    v135 = v90->f0x218_32;
                    v108 = (v108 + 1) & (v135 - 1);
                    v111 = v135;
                }
                v5 = (uint64_t)v109 * 528 + (uint64_t)v97;
                *(uint8_t *)(v110 + v5) = 128;
                v90->f0x21c_32 = v90->f0x21c_32 - 1;
                return v5;
            continue_142ef8785:
                v136 = (v105 - 1) & v105;
                v105 = v136;
            } while (v105 != 0);
        }
        if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) {
            return v5;
        }
        v99 = v100 + 1;
    }
}
