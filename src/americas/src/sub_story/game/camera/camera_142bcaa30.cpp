#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa30.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/system/system_140f29e00.h"
#include "americas/src/sub_story/game/camera/camera_142447560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_145434920.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14556e6f0.h"

uint64_t class_146546090::vf2(void *a2)
{
    struct class_146546090 *self = this;
    uint32_t v1, v2, v6, v7, v8, v10, v13, v15, v16, v21, v23, v27, v28, v29, v31, v34, v35, v36, v42,
        v43, v45, v59, v60, v63, v67, v72, v73, v75, v76, v77, v81, v82, v84, v86, v88, v89, v90, v95,
        v97, v98, v99, v100, v101, v107, v108, v111, v112, v113, v114, v126, v129, v132, v142, v143, v151,
        v157, v162, v164, v165, v166, v171, v174;
    uint64_t v3, v4, v11, v18, v19, v20, v26, v32, v38, v40, v41, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v56, v64, v68, v80, v85, v91, v92, v93, v102, v103, v115, v116, v118, v120, v122, v125, v130,
        v131, v133, v139, v140, v144, v145, v146, v147, v153, v155, v159, v160, v167, v168, v169, v170;
    struct s_142bcaa30_33 *v5;
    uint128_t v9, v12, v33, v66, v106, v128;
    void *v14, *v17, *v37, *v44, *v55, *v57, *v58, *v62, *v65, *v70, *v74, *v83, *v87, *v104, *v105, *v110,
        *v117, *v119, *v123, *v134, *v135, *v136, *v148, *v149, *v158, *v163;
    struct s_142bcaa30_34 *v22;
    struct s_142bcaa30_36 *v24;
    struct s_142447560_1 *v25;
    uint8_t v30;
    struct s_145434920_0 *v39;
    struct s_142bcaa30_38 *v61;
    struct s_142bcaa30_39 *v69;
    struct s_142bcaa30_41 *v71;
    struct s_142bcaa30_42 *v78;
    struct s_142bcaa30_43 *v79;
    struct s_142bcaa30_56 *v94;
    struct s_142bcaa30_57 *v96;
    struct s_142447560_1 *v109;
    struct s_142bcaa30_65 *v121;
    struct s_142bcaa30_66 *v124;
    struct s_142bcaa30_68 *v127;
    struct s_142bcaa30_59 *v137;
    struct s_142bcaa30_60 *v138;
    struct s_142bcaa30_69 *v141;
    struct s_142bcaa30_49 *v150;
    int32_t v152;
    struct s_140092760_0 *v154;
    struct s_142bcaa30_51 *v156;
    struct s_142bcaa30_32 *v161;
    bool v172;
    struct s_142bcaa30_46 *v173;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b9[9];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint64_t local_70;

    v1 = *(uint32_u *)a2;
    if (v1 == 4) {
        v2 = self->f0x64_32;
        v3 = self->f0x10_64;
        local_d8 = (uint64_t)self;
        local_c8 = v3;
        if (v2 != 0) {
            v4 = 0;
            do {
                v5 = (struct s_142bcaa30_33 *)(self->f0x68_64 + v4 * 48);
                sub_144debac0(&local_70, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v5->f0x0_64)), 0x24c2ee41))));
                if ((uint8_t)sub_1453d3ca0(((struct s_140003a10_33 *)(local_70)), local_b9) == 0) goto continue_b85;
                v6 = self->f0x70_32;
                local_e0 = (uint64_t)v5;
                if (v6 != 0) {
                    v7 = (uint32_t)sub_145434920(v5);
                    if (v7 != 0) {
                        v8 = v7;
                    } else {
                        *(v256_u *)local_98 = v256(0, 0, 0, 0);
                        sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(v5->f0x0_64)), 8);
                        sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)((void *)v5)) + 28)), 4);
                        sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                        v8 = *(uint64_u *)local_b0;
                    }
                    v9 = (uint8_t)v8 & 0x7f;
                    v10 = (self->f0x70_32 - 1) & (v8 >> 7);
                    for (;;) {
                        v11 = self->f0x78_64 + (uint64_t)v10 * 912;
                        v12 = *(uint128_t *)v11;
                        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v13 != 0) {
                            v14 = (void *)(v11 + 16);
                            v15 = (uint16_t)v13;
                            do {
                                v16 = ctz32(v15);
                                v17 = ((char *)(v14)) + (uint64_t)v16 * 56;
                                v18 = sub_145434920(((struct s_1404f09f0_1 *)(v17)));
                                v19 = sub_145434920(((struct s_1404f09f0_1 *)(local_e0)));
                                if ((uint32_t)v18 == 0 || (uint32_t)v19 == 0) {
                                    v5 = (struct s_142bcaa30_33 *)local_e0;
                                    if (*(uint64_u *)v17 != v5->f0x0_64 || *(uint32_u *)(((char *)(v17)) + 28) != v5->f0x1c_32) goto continue_b25;
                                } else {
                                    v20 = sub_145434920(((struct s_1404f09f0_1 *)(v17)));
                                    v5 = (struct s_142bcaa30_33 *)local_e0;
                                    if ((uint32_t)v20 != (uint32_t)sub_145434920(v5)) goto continue_b25;
                                }
                                self = (struct class_146546090 *)local_d8;
                                v21 = (v10 << 4) | v16;
                                if (v21 == -1) goto break_b34;
                                v22 = ((struct s_14005c700_42 *)(*(ptr_u *)((uint64_t)(v16 & 0xf) * 56 + ((uint64_t)(v21 >> 4) * 912 + self->f0x78_64) + 64)));
                                if (v22 == NULL) goto continue_b85;
                                v22->f0x9_8 = 4;
                                goto continue_b85;
                            continue_b25:
                                v23 = (v15 - 1) & v15;
                                v15 = v23;
                            } while (v15 != 0);
                            v12 = *(uint128_t *)v11;
                            self = (struct class_146546090 *)local_d8;
                            v5 = (struct s_142bcaa30_33 *)local_e0;
                        }
                        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                        v10 = (v10 + 1) & (self->f0x70_32 - 1);
                    }
                }
            break_b34:
                v24 = (struct s_142bcaa30_36 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 56))(*(uint64_u *)&g_1485702c0);
                if (v24 == NULL) goto continue_b85;
                v24->f0x9_8 = 1;
                v25 = ((struct s_1400525e0_35 *)(((char *)((void *)v5)) + 28));
                for (;;) {
                    if (self->f0x70_32 == 0) {
                        v26 = 0;
                    } else {
                        v27 = (uint32_t)sub_145434920(v5);
                        if (v27 != 0) {
                            v28 = v27;
                        } else {
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(v5->f0x0_64)), 8);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), v25, 4);
                            sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                            v28 = *(uint64_u *)local_b0;
                        }
                        v29 = self->f0x70_32;
                        v30 = (uint8_t)v28 & 0x7f;
                        v31 = (v29 - 1) & (v28 >> 7);
                        v26 = v29;
                        for (;;) {
                            v32 = self->f0x78_64 + (uint64_t)v31 * 912;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                *(ptr_u *)&local_b9[1] = v25;
                                local_d0 = v32 + 16;
                                v35 = (uint16_t)v34;
                                for (;;) {
                                    v36 = ctz32(v35);
                                    v37 = (void *)((uint64_t)v36 * 56 + local_d0);
                                    v38 = sub_145434920(((struct s_1404f09f0_1 *)(v37)));
                                    v39 = (struct s_145434920_0 *)local_e0;
                                    *(uint32_u *)&local_b0[16] = v38;
                                    v40 = sub_145434920(v39);
                                    if (*(uint32_u *)&local_b0[16] == 0 || (uint32_t)v40 == 0) {
                                        if (*(uint64_u *)v37 == *(uint64_u *)local_e0 && *(uint32_u *)(((char *)(v37)) + 28) == *(uint32_u *)(local_e0 + 28)) goto L_b88;
                                    } else {
                                        v41 = sub_145434920(((struct s_1404f09f0_1 *)(v37)));
                                        if ((uint32_t)v41 == (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(local_e0)))) goto L_b88;
                                    }
                                    v42 = (v35 - 1) & v35;
                                    if (v42 == 0) break;
                                    v35 = v42;
                                }
                                self = (struct class_146546090 *)local_d8;
                                v33 = *(uint128_t *)v32;
                                v26 = self->f0x70_32;
                                v25 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_b9[1]));
                            }
                            v43 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            if (v43 != 0) break;
                            v31 = (v31 + 1) & (uint32_t)(v26 - 1);
                        }
                        if (self->f0x74_32 != (uint32_t)v26 * 1392 / 100) break;
                    }
                    v44 = (void *)self->f0x78_64;
                    v45 = ((uint32_t)v26 * 1392 / 100) << 1;
                    v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
                    v47 = (v46 >> 1) | v46;
                    v48 = (v47 >> 2) | v47;
                    v49 = (v48 >> 4) | v48;
                    v50 = (v49 >> 8) | v49;
                    v51 = ((v50 >> 16) | v50) + 1;
                    v52 = (v51 >> 4) * 912;
                    v53 = sub_144d9c140(16, v52);
                    self->f0x78_64 = v53;
                    self->f0x70_32 = (uint32_t)(v51 >> 4);
                    v54 = 0;
                    do {
                        *(uint64_u *)(v53 + v54) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v53 + v54))) + 8) = 0x8080808080808080;
                        v54 = v54 + 912;
                    } while (v52 != v54);
                    if ((uint32_t)v26 != 0) {
                        *(ptr_u *)&local_b0[16] = ((char *)(v44)) + (uint64_t)(uint32_t)v26 * 912;
                        v55 = v44;
                        for (;;) {
                            local_d0 = (uint64_t)v55;
                            *(ptr_u *)&local_b9[1] = ((char *)(v44)) + 16;
                            v56 = 0;
                            do {
                                v57 = ((char *)(v44)) + v56;
                                if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b75;
                                v58 = (void *)(v56 * 56 + *(uint64_u *)&local_b9[1]);
                                v59 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v58)));
                                if (v59 == 0) {
                                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(*(uint64_u *)v58)), 8);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)(v58)) + 28)), 4);
                                    sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                                    v60 = *(uint64_u *)local_b0;
                                } else {
                                    v60 = v59;
                                }
                                v61 = (struct s_142bcaa30_38 *)local_d8;
                                v62 = (void *)v61->f0x78_64;
                                v63 = v61->f0x70_32 - 1;
                                v64 = (v60 >> 7) & v63;
                                for (;;) {
                                    v65 = ((char *)(v62)) + v64 * 912;
                                    v66 = *(uint128_t *)v65;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    if (v67 != 0) break;
                                    v64 = ((uint32_t)v64 + 1) & v63;
                                }
                                v68 = ctz32(v67);
                                *(uint8_t *)(((char *)(v65)) + v68) = (uint8_t)v60 & 0x7f;
                                v69 = ((struct s_142bcaa30_39 *)(*(ptr_u *)v58));
                                v70 = ((char *)(v65)) + v68 * 56;
                                *(ptr_u *)(((char *)(v70)) + 16) = v69;
                                if (v69 != NULL) {
                                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v69->f0x30_64 + 16))));
                                }
                                *(uint32_u *)(((char *)(v70)) + 56) = *(uint32_u *)(((char *)(v58)) + 40);
                                *(v256_u *)(((char *)(v70)) + 24) = *(v256_u *)(((char *)(v58)) + 8);
                                *(uint64_u *)(((char *)(v70)) + 64) = *(uint64_u *)(((char *)(v58)) + 48);
                                *(uint8_t *)v57 = 128;
                                v71 = ((struct s_1400193b0_32 *)(*(ptr_u *)v58));
                                if (v71 != NULL) {
                                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v71->f0x30_64)));
                                }
                            continue_b75:
                                v56 = v56 + 1;
                            } while (v56 != 16);
                            v55 = (void *)local_d0;
                            v44 = ((char *)(v44)) + 912;
                            if ((uint64_t)v44 == *(uint64_u *)&local_b0[16]) {
                                v44 = v55;
                                self = (struct class_146546090 *)local_d8;
                                break;
                            }
                        }
                    }
                    v5 = (struct s_142bcaa30_33 *)local_e0;
                    if (v44 != NULL) {
                        sub_144d9c130(((uint64_t)(v44)));
                    }
                }
                v72 = ctz32(v43);
                *(uint8_t *)(v32 + v72) = v30;
                self->f0x74_32 = self->f0x74_32 + 1;
                v73 = (v31 << 4) | v72;
                v74 = (void *)self->f0x78_64;
                v75 = self->f0x70_32 << 4;
                if (v73 == v75) {
                    v76 = v73;
                } else {
                    v76 = v73;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v74)) + (uint64_t)(v76 >> 4) * 912 + (v76 & 0xf)))) break;
                        v77 = v76 + 1;
                        if (v75 == v77) {
                            v76 = v75;
                            break;
                        }
                        v76 = v77;
                    }
                }
                v78 = (struct s_142bcaa30_42 *)local_e0;
                v79 = (struct s_142bcaa30_43 *)v78->f0x0_64;
                v80 = (uint64_t)(v76 & 0xf) * 56 + ((uint64_t)v74 + (uint64_t)(v76 >> 4) * 912);
                *(ptr_u *)(v80 + 16) = v79;
                if (v79 != NULL) {
                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v79->f0x30_64 + 16))));
                }
                *(uint32_u *)(v80 + 56) = v78->f0x28_32;
                *(v256_u *)(v80 + 24) = *(v256_u *)(((char *)((void *)v78)) + 8);
                *(ptr_u *)(v80 + 64) = v24;
                goto continue_b85;
            L_b88:
                self = (struct class_146546090 *)local_d8;
                v81 = v36 | (v31 << 4);
                v82 = self->f0x70_32 << 4;
                if (v81 == v82) goto continue_b85;
                v83 = (void *)self->f0x78_64;
                v84 = v82 - 1;
                v85 = v81;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v83)) + (uint64_t)((uint32_t)v85 >> 4) * 912 + ((uint32_t)v85 & 0xf)))) break;
                    if (v84 == (uint32_t)v85) break;
                    v85 = (uint32_t)(v85 + 1);
                }
            continue_b85:
                v4 = v4 + 1;
            } while (v4 < self->f0x64_32);
        }
        v86 = self->f0x70_32;
        v87 = (void *)self->f0x78_64;
        v88 = v86 << 4;
        if (v88 == 0) {
            v89 = 0;
        } else {
            v89 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v87)) + (uint64_t)(v89 >> 4) * 912 + (v89 & 0xf)))) break;
                v90 = v89 + 1;
                if (v88 == v90) {
                    v89 = v88;
                    break;
                }
                v89 = v90;
            }
        }
        v91 = local_c8;
        v92 = (uint64_t)(v86 & 0xfffffff) * 912;
        v93 = (uint64_t)(v89 >> 4) * 912 + (v89 & 0xf) * 56;
        if (v93 != v92) {
            v94 = ((struct s_142bcaa30_56 *)(((char *)(v87)) + (v93 + 16)));
            v95 = v88;
            do {
                v96 = (struct s_142bcaa30_57 *)v94->f0x30_64;
                VCALL(v96, 1)(v96, v94, v91, 0);
                if (v96->f0x8_8 != 5) {
                    if (v89 == v95) {
                        v95 = v89;
                    } else {
                        for (;;) {
                            v97 = v89 + 1;
                            if (v97 >= v95) {
                                if (v97 == v95) break;
                                v89 = v97;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v87)) + (uint64_t)(v97 >> 4) * 912 + (v97 & 0xf)))) {
                                    v89 = v97;
                                    goto continue_b184;
                                }
                                v89 = v97;
                            }
                        }
                        v89 = v95;
                    }
                } else {
                    VCALL(v96, 0)(v96, 1);
                    if (v89 != v95) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v87)) + (uint64_t)(v89 >> 4) * 912 + (v89 & 0xf)))) break;
                            v98 = v89 + 1;
                            if (v95 == v98) {
                                v89 = v95;
                                break;
                            }
                            v89 = v98;
                        }
                    }
                    v99 = v89 >> 4;
                    v100 = v99;
                    v101 = v89 & 0xf;
                    for (;;) {
                        v102 = v99;
                        v103 = v102 * 912;
                        v104 = *(ptr_u *)(local_d8 + 120);
                        v105 = ((char *)(v104)) + v103;
                        v106 = *(uint128_t *)v105;
                        v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                        v108 = v107 == 0 ? 16 : ctz32(v107);
                        if (v99 != v100) {
                            local_d0 = v103;
                            if (v108 == 0) {
                                self = (struct class_146546090 *)local_d8;
                                v91 = local_c8;
                                break;
                            }
                            local_e0 = 0;
                            *(uint64_u *)&local_b9[1] = v108;
                            v109 = ((struct s_1400525e0_35 *)(((char *)(v104)) + local_d0 + 44));
                            do {
                                v110 = ((char *)((void *)v109)) - 28;
                                v111 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v110)));
                                if (v111 == 0) {
                                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(*(uint64_u *)v110)), 8);
                                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), v109, 4);
                                    sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(local_b0)));
                                    v112 = *(uint64_u *)local_b0;
                                } else {
                                    v112 = v111;
                                }
                                v113 = *(uint32_u *)(local_d8 + 112);
                                v114 = (v113 - 1) & (v112 >> 7);
                                if (v100 - v114 + (v100 < v114 ? v113 : 0) > (v99 >= v114 ? 0 : v113) + (v99 - v114)) goto continue_142bcb7bd;
                                v115 = local_e0;
                                v116 = v101;
                                v117 = *(ptr_u *)(local_d8 + 120);
                                v118 = (uint64_t)v100 * 912 + (uint64_t)v117;
                                v119 = ((char *)(v117)) + local_d0;
                                *(uint8_t *)(v116 + v118) = *(uint8_t *)(((char *)(v119)) + v115);
                                v120 = v115 * 56 + (uint64_t)v119;
                                v121 = ((struct s_142bcaa30_65 *)(*(ptr_u *)(v120 + 16)));
                                v122 = v116 * 56 + v118;
                                v123 = (void *)(v122 + 16);
                                v124 = ((struct s_1400193b0_32 *)(*(ptr_u *)v123));
                                if ((void *)v124 != v121) {
                                    if (v121 != NULL) {
                                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v121->f0x30_64 + 16))));
                                        v124 = ((struct s_1400193b0_32 *)(*(ptr_u *)v123));
                                    }
                                    if (v124 != NULL) {
                                        sub_144dd1d70(((struct s_1403b4f50_33 *)(v124->f0x30_64)));
                                    }
                                    *(ptr_u *)v123 = v121;
                                }
                                v125 = local_d0;
                                v126 = local_e0;
                                *(uint32_u *)(v122 + 44) = *(uint32_u *)(v120 + 44);
                                *(uint32_u *)(v122 + 48) = *(uint32_u *)(v120 + 48);
                                *(uint8_t *)(v122 + 56) = *(uint8_t *)(v120 + 56);
                                *(uint32_u *)(v122 + 52) = *(uint32_u *)(v120 + 52);
                                *(uint8_t *)(v122 + 57) = *(uint8_t *)(v120 + 57);
                                *(uint8_t *)(v122 + 58) = *(uint8_t *)(v120 + 58);
                                *(uint8_t *)(v122 + 59) = *(uint8_t *)(v120 + 59);
                                *(uint128_u *)(v122 + 24) = *(uint128_u *)(v120 + 24);
                                *(uint32_u *)(v122 + 40) = *(uint32_u *)(v120 + 40);
                                v127 = (struct s_142bcaa30_68 *)local_d8;
                                *(uint64_u *)(v122 + 64) = *(uint64_u *)(v120 + 64);
                                v105 = (void *)(v127->f0x78_64 + v125);
                                v128 = *(uint128_t *)v105;
                                v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                v130 = v129 == 0 ? 16 : ctz32(v129);
                                v91 = local_c8;
                                goto L_b143;
                            continue_142bcb7bd:
                                v131 = local_e0 + 1;
                                local_e0 = v131;
                                v109 = ((struct s_1400525e0_35 *)(((char *)((void *)v109)) + 56));
                            } while (*(uint64_u *)&local_b9[1] != v131);
                            v130 = v108;
                            v91 = local_c8;
                            goto L_b153;
                        }
                        v130 = v108;
                        v126 = v101;
                    L_b143:
                        v132 = v130 - 1;
                        if (v132 != v126) {
                            v133 = v126;
                            *(uint8_t *)(((char *)(v105)) + v133) = *(uint8_t *)(((char *)(v105)) + v132);
                            v134 = ((char *)(v105)) + v133 * 56;
                            v135 = ((char *)(v134)) + 16;
                            v136 = ((char *)(v105)) + (uint64_t)v132 * 56;
                            v137 = ((struct s_142bcaa30_59 *)(*(ptr_u *)(((char *)(v136)) + 16)));
                            v138 = ((struct s_1400193b0_32 *)(*(ptr_u *)v135));
                            if ((void *)v138 != v137) {
                                if (v137 != NULL) {
                                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v137->f0x30_64 + 16))));
                                    v138 = ((struct s_1400193b0_32 *)(*(ptr_u *)v135));
                                }
                                if (v138 != NULL) {
                                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v138->f0x30_64)));
                                }
                                *(ptr_u *)v135 = v137;
                            }
                            *(uint32_u *)(((char *)(v134)) + 44) = *(uint32_u *)(((char *)(v136)) + 44);
                            *(uint32_u *)(((char *)(v134)) + 48) = *(uint32_u *)(((char *)(v136)) + 48);
                            *(uint8_t *)(((char *)(v134)) + 56) = *(uint8_t *)(((char *)(v136)) + 56);
                            *(uint32_u *)(((char *)(v134)) + 52) = *(uint32_u *)(((char *)(v136)) + 52);
                            *(uint8_t *)(((char *)(v134)) + 57) = *(uint8_t *)(((char *)(v136)) + 57);
                            *(uint8_t *)(((char *)(v134)) + 58) = *(uint8_t *)(((char *)(v136)) + 58);
                            *(uint8_t *)(((char *)(v134)) + 59) = *(uint8_t *)(((char *)(v136)) + 59);
                            *(uint128_u *)(((char *)(v134)) + 24) = *(uint128_u *)(((char *)(v136)) + 24);
                            *(uint32_u *)(((char *)(v134)) + 40) = *(uint32_u *)(((char *)(v136)) + 40);
                            *(uint64_u *)(((char *)(v134)) + 64) = *(uint64_u *)(((char *)(v136)) + 64);
                            v101 = v132;
                            v100 = v102;
                            v91 = local_c8;
                        } else {
                            v100 = v102;
                            v101 = v126;
                        }
                    L_b153:
                        if ((uint32_t)v130 != 16) {
                            self = (struct class_146546090 *)local_d8;
                            v104 = (void *)self->f0x78_64;
                            break;
                        }
                        v99 = (v99 + 1) & (*(uint32_u *)(local_d8 + 112) - 1);
                    }
                    v139 = v101;
                    v140 = (uint64_t)v100 * 912 + (uint64_t)v104;
                    *(uint8_t *)(v139 + v140) = 128;
                    v141 = ((struct s_1400193b0_32 *)(*(ptr_u *)(v139 * 56 + v140 + 16)));
                    if (v141 != NULL) {
                        sub_144dd1d70(((struct s_1403b4f50_33 *)(v141->f0x30_64)));
                    }
                    self->f0x74_32 = self->f0x74_32 - 1;
                    v87 = (void *)self->f0x78_64;
                    v142 = self->f0x70_32 << 4;
                    if (v89 != v142) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v87)) + (uint64_t)(v89 >> 4) * 912 + (v89 & 0xf)))) {
                                v95 = v142;
                                break;
                            }
                            v143 = v89 + 1;
                            if (v142 == v143) {
                                v95 = v142;
                                v89 = v95;
                                break;
                            }
                            v89 = v143;
                        }
                    } else {
                        v95 = v89;
                    }
                }
            continue_b184:
                v92 = (uint64_t)(self->f0x70_32 & 0xfffffff) * 912 + self->f0x78_64;
                v144 = (uint64_t)(v89 & 0xf) * 56 + ((uint64_t)(v89 >> 4) * 912 + (uint64_t)v87);
                v94 = (struct s_142bcaa30_56 *)(v144 + 16);
            } while (v144 != v92);
        }
        if (v91 == 0) {
            return v92;
        }
        if (self->f0x24_32 == 0) {
            return v92;
        }
        v145 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(local_c8 + 464) + 8);
        v146 = 0;
        v147 = 0;
        do {
            v148 = (void *)self->f0x28_64;
            v149 = ((char *)(v148)) + v146;
            v150 = ((struct s_1400525e0_35 *)(*(ptr_u *)v149));
            v151 = *(uint32_u *)(((char *)(v149)) + 12);
            v152 = v150->f0x40_32;
            if (v152 < -291349673) {
                if (v152 == -1556450374) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 32))(*(uint64_u *)&g_1485702c0, v150, v145);
                    goto continue_b132;
                }
                if (v152 != -1478307607) goto continue_b132;
            } else if (v152 != -291349673) {
                if (v152 == 298722517) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 48))(*(uint64_u *)&g_1485702c0, v150, v145);
                    goto continue_b132;
                }
                if (v152 != 624426887) goto continue_b132;
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 24))(*(uint64_u *)&g_1485702c0, v150, v145);
                goto continue_b132;
            }
            if (sub_144d9e2f0(v150, 0xba06594) == 0) {
                v153 = v145;
            } else {
                sub_140092750(local_98, sub_144d9e2f0(v150, 0xba06594));
                v154 = ((struct s_140014c20_0 *)(*(ptr_u *)local_98));
                *(uint32_u *)local_b0 = 0;
                sub_140092760(v154, local_b0);
                ((void * (*)(FD_ANYARGS))sub_1404b7120)(*(uint32_u *)local_b0, v151, local_c8,   &v155);
                v153 = v155 == 0 ? v145 : v155;
                v156 = (struct s_142bcaa30_51 *)sub_144d9e2f0(v150, 0xd7343f81);
                if (v156 != NULL) {
                    v156->f0x8_8 = 0;
                }
                v148 = *(ptr_u *)(local_d8 + 40);
            }
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 16))(*(uint64_u *)&g_1485702c0, v150, *(uint32_u *)(((char *)(v148)) + v146 + 8), v153);
            self = (struct class_146546090 *)local_d8;
        continue_b132:
            v92 = self->f0x24_32;
            v147 = v147 + 1;
            v146 = v146 + 16;
        } while (v147 < v92);
    } else {
        if (v1 != 3) {
            return v1;
        }
        self->f0x24_32 = 0;
        v157 = self->f0x64_32;
        if (v157 != 0) {
            v158 = (void *)self->f0x68_64;
            v159 = ((uint64_t)v157 << 4) + ((uint64_t)v157 << 5);
            v160 = 0;
            do {
                v161 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v158)) + v160)));
                if (v161 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v161->f0x30_64)));
                }
                v160 = v160 + 48;
            } while (v159 != v160);
        }
        self->f0x64_32 = 0;
        v162 = self->f0x70_32;
        v163 = (void *)self->f0x78_64;
        v164 = v162 << 4;
        if (v164 == 0) {
            v165 = 0;
        } else {
            v165 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v163)) + (uint64_t)(v165 >> 4) * 912 + (v165 & 0xf)))) break;
                v166 = v165 + 1;
                if (v164 == v166) {
                    v165 = v164;
                    break;
                }
                v165 = v166;
            }
        }
        v167 = (uint64_t)(v162 & 0xfffffff) * 912;
        v168 = (uint64_t)(v165 >> 4) * 912 + (v165 & 0xf) * 56;
        if (v168 != v167) {
            v169 = v167 + 16;
            v170 = v168 + 16;
            do {
                *(uint8_t *)(*(uint64_u *)(((char *)(v163)) + v170 + 48) + 9) = 5;
                if (v165 == v164) {
                    v171 = v164;
                    goto continue_b109;
                }
                v171 = v165 + 1;
                for (;;) {
                    v172 = v171 == v164;
                    if (v171 >= v164) {
                        if (v172) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v163)) + (uint64_t)(v171 >> 4) * 912 + (v171 & 0xf)))) goto continue_b109;
                    v171 = v171 + 1;
                }
                v171 = v164;
            continue_b109:
                v170 = (uint64_t)(v171 >> 4) * 912 + (v171 & 0xf) * 56 + 16;
                v165 = v171;
            } while (v170 != v169);
        }
        v173 = (struct s_142bcaa30_46 *)self->f0x10_64;
        if (v173 == NULL) {
            v92 = v164;
        } else {
            sub_14556e6f0(self, ((char *)((void *)v173)) + (uint64_t)v173->f0x78_32 * 48 + 128, 0xb3712eec);
            sub_14556e6f0(self, ((char *)((void *)v173)) + (uint64_t)v173->f0x78_32 * 48 + 128, 0xeea25b57);
            sub_14556e6f0(self, ((char *)((void *)v173)) + (uint64_t)v173->f0x78_32 * 48 + 128, 0xa7e2d0e9);
            sub_14556e6f0(self, ((char *)((void *)v173)) + (uint64_t)v173->f0x78_32 * 48 + 128, 0x2537ff87);
            sub_14556e6f0(self, ((char *)((void *)v173)) + (uint64_t)v173->f0x78_32 * 48 + 128, 0xa33a73ba);
            sub_14556e6f0(self, ((char *)((void *)v173)) + (uint64_t)v173->f0x78_32 * 48 + 128, 0x11ce24d5);
            v174 = self->f0x64_32 | self->f0x24_32;
            if (v174 == 0) {
                v92 = v174;
            } else {
                v173->f0x208_8 = 1;
                v92 = v174;
            }
        }
    }
    return v92;
}
