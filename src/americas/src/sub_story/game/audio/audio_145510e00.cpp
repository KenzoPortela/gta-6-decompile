#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145510e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cd20.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d070.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d250.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d430.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463d2ef0::vf4()
{
    struct class_1463d2ef0 *self = this;
    uint128_t xmm7;
    uint16_t v1, v2, v3, v4, v15, v19, v78, v95, v153, v158, v165, v176, v196;
    uint64_t v5, v6, v7, v8, v12, v18, v22, v23, v25, v27, v32, v36, v37, v42, v48, v49, v56, v57, v62,
        v68, v69, v73, v76, v84, v85, v88, v94, v97, v99, v100, v101, v103, v108, v112, v113, v118, v124,
        v125, v132, v133, v138, v144, v145, v149, v150, v159, v160, v161, v164, v167, v169, v170, v174,
        v178, v179, v180, v185, v198, v199, v204, v205;
    void *v9, *v10, *v11, *v13, *v14, *v16, *v17, *v28, *v33, *v34, *v38, *v39, *v43, *v44, *v45, *v46,
        *v53, *v54, *v58, *v59, *v63, *v64, *v65, *v66, *v75, *v83, *v86, *v104, *v109, *v110, *v114,
        *v115, *v119, *v120, *v121, *v122, *v129, *v130, *v134, *v135, *v139, *v140, *v141, *v142, *v151,
        *v162, *v166, *v168, *v171, *v172, *v173, *v175, *v177, *v181, *v182, *v186, *v195, *v197, *v203;
    struct s_145510e00_32 *v20, *v26, *v31, *v79, *v96, *v102, *v107, *v154;
    uint32_t v21, v24, v29, v30, v74, v82, v87, v89, v90, v93, v98, v105, v106, v163, v183, v184, v208;
    uint128_t v35, v40, v47, v51, v55, v60, v67, v71, v91, v111, v116, v123, v127, v131, v136, v143, v147;
    v256_t v41, v50, v52, v61, v70, v72, v117, v126, v128, v137, v146, v148;
    uint8_t v77, v152;
    struct s_145510e00_33 *v80, *v81, *v187, *v188, *v189, *v190, *v191, *v192, *v193;
    struct s_145510e00_34 *v92;
    int32_t v155, v157;
    bool v156;
    struct s_145510e00_35 *v194;
    float v200, v202, v206, v209;
    struct s_145510e00_36 *v201, *v207;
    uint8_t local_c8[24];
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (__builtin_expect(!!(self->f0x218_8 != 0), 0)) {
        return;
    }
    self->f0x218_8 = 1;
    v1 = self->f0x128_16;
    v2 = self->f0x138_16;
    if (__builtin_expect(!!(v2 == v1 || self->f0x13a_16 == 0), 1)) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = self->f0x130_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = self->f0x138_16;
            v4 = self->f0x128_16;
        }
    }
    if (__builtin_expect(!!(v3 != v4), 0)) {
        self->f0x138_16 = v4;
        self->f0x13a_16 = v4;
        if (v4 == 0) {
            self->f0x130_64 = 0;
            goto L_b6;
        }
        v6 = (uint64_t)((uint32_t)v4 << 2) * 3;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(((char *)(v9)) + 8) = 0;
            }
            v8 = v8 + 12;
        } while (v6 != v8);
        self->f0x130_64 = v7;
        v4 = self->f0x138_16;
    } else {
        v7 = self->f0x130_64;
    }
    if (v4 != 0) {
        v10 = (void *)self->f0x120_64;
        v11 = ((char *)(v10)) + (uint64_t)v4 * 12;
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v10)) + v12;
            v14 = (void *)(v7 + v12);
            *(uint32_u *)v14 = *(uint32_u *)v13;
            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
            *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v13)) + 8);
            v12 = v12 + 12;
            if ((uint64_t)v13 + 12 == (uint64_t)v11) break;
        }
    }
L_b6:
    v15 = self->f0x190_16;
    if (v15 != 0) {
        v16 = (void *)self->f0x188_64;
        xmm7 = v_eq32x4(xmm7, xmm7);
        v17 = ((char *)(v16)) + ((uint64_t)v15 << 3);
        v18 = ((uint64_t)v15 & 0xffffffffffffff00) | self->f0x88_8;
        for (;;) {
            v19 = self->f0x98_16;
            v20 = (struct s_145510e00_32 *)self->f0x90_64;
            if (((uint8_t)v18 & 1) == 0) {
                if (v19 != 0) {
                    v21 = *(uint32_u *)(((char *)(v16)) + 4);
                    v22 = (uint32_t)v19 << 4;
                    v23 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v20)) + v23) == v21) goto L_b19;
                        v23 = v23 + 16;
                        if (v22 == v23) break;
                    }
                }
            } else if (v19 != 0) {
                v24 = *(uint32_u *)(((char *)(v16)) + 4);
                v25 = v19;
                v26 = v20;
                do {
                    v27 = v25 >> 1;
                    v28 = ((char *)((void *)v26)) + (v27 << 4);
                    v29 = *(uint32_u *)v28;
                    v25 = v29 >= v24 ? v27 : ~v27 + v25;
                    v26 = (struct s_145510e00_32 *)(v29 < v24 ? (uint64_t)v28 + 16 : (uint64_t)v26);
                } while ((int64_t)v25 > 0);
                if ((uint64_t)v26 != ((uint32_t)v19 << 4) + (uint64_t)v20 && v26->f0x0_32 == v24) goto L_b19;
            }
            self->f0x88_8 = 0;
            if (__builtin_expect(!!(v19 == self->f0x9a_16), 0)) {
                v30 = (uint64_t)v19 + 16;
                v31 = (struct s_145510e00_32 *)sub_144d9c140(8, v30 << 4);
                v32 = (uint32_t)v19 << 4;
                memcpy(v31, v20, v32);
                v33 = ((char *)((void *)v31)) + v32;
                v34 = ((char *)(v33)) + 16;
                v35 = v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2);
                v36 = v_truncsats32to16x4(v_eq64x2(v35, 0));
                v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ xmm7);
                if (((uint8_t)v37 & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v38 = ((char *)(v33)) + 32;
                v39 = ((char *)(v33)) + 48;
                if (((uint8_t)(v37 >> 16) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v40 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2), v35), *(v256_u *)&g_145f437e0));
                v41 = concat256_128(v40, v40);
                v42 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v42 & 1) != 0) {
                    *(uint32_u *)v38 = 0;
                }
                if (((uint8_t)(v42 >> 16) & 1) != 0) {
                    *(uint32_u *)v39 = 0;
                }
                v43 = ((char *)(v33)) + 96;
                v44 = ((char *)(v33)) + 112;
                v45 = ((char *)(v33)) + 64;
                v46 = ((char *)(v33)) + 80;
                v47 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
                v48 = v_truncsats32to16x4(v_eq64x2(v47, 0));
                v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ xmm7);
                if (((uint8_t)(v49 >> 32) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                if (((uint8_t)(v49 >> 48) & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                v50 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v47), *(v256_u *)&g_145f437e0);
                v51 = v_truncsats32to16x8(v50);
                v52 = concat256_128(v51, v51);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                v53 = ((char *)(v33)) + 128;
                v54 = ((char *)(v33)) + 144;
                v55 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v54, 0, 2);
                v56 = v_truncsats32to16x4(v_eq64x2(v55, 0));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ xmm7);
                if (((uint8_t)v57 & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                v58 = ((char *)(v33)) + 160;
                v59 = ((char *)(v33)) + 176;
                if (((uint8_t)(v57 >> 16) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v60 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v58, (uint128_t)(uint64_t)v59, 0, 2), v55), *(v256_u *)&g_145f437e0));
                v61 = concat256_128(v60, v60);
                v62 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v62 & 1) != 0) {
                    *(uint32_u *)v58 = 0;
                }
                if (((uint8_t)(v62 >> 16) & 1) != 0) {
                    *(uint32_u *)v59 = 0;
                }
                v63 = ((char *)(v33)) + 192;
                v64 = ((char *)(v33)) + 224;
                v65 = ((char *)(v33)) + 208;
                v66 = ((char *)(v33)) + 240;
                v67 = v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)(uint64_t)v65, 0, 2);
                v68 = v_truncsats32to16x4(v_eq64x2(v67, 0));
                v69 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ xmm7);
                if (((uint8_t)(v69 >> 32) & 1) != 0) {
                    *(uint32_u *)v63 = 0;
                }
                if (((uint8_t)(v69 >> 48) & 1) != 0) {
                    *(uint32_u *)v65 = 0;
                }
                v70 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v66, 0, 2), v67), *(v256_u *)&g_145f437e0);
                v71 = v_truncsats32to16x8(v70);
                v72 = concat256_128(v71, v71);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)v64 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v70, v70, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v66 = 0;
                }
                if (v20 != NULL) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                self->f0x9a_16 = v30;
                self->f0x90_64 = (uint64_t)v31;
                v73 = self->f0x98_16;
                v20 = v31;
            } else {
                v73 = v19;
            }
            self->f0x98_16 = v73 + 1;
            v74 = *(uint32_u *)(((char *)(v16)) + 4);
            v75 = ((char *)((void *)v20)) + ((uint32_t)(uint16_t)v73 << 4);
            *(uint32_u *)v75 = v74;
            v76 = sub_14138cec0(*(uint64_u *)&g_149dc5d28, *(uint32_u *)v16, v74);
            *(uint64_u *)(((char *)(v75)) + 8) = v76;
            v77 = self->f0x88_8;
            v18 = (v76 & 0xffffffffffffff00) | v77;
            if (v77 == 0) {
                v78 = self->f0x98_16;
                if (v78 != 0) {
                    v79 = (struct s_145510e00_32 *)self->f0x90_64;
                    ((void (*)(FD_ANYARGS))sub_140a03670)(v79, ((char *)((void *)v79)) + ((uint32_t)v78 << 4), v78,   &v18);
                }
                self->f0x88_8 = 1;
                v18 = (v18 & 0xffffffffffffff00) | 1;
            }
        L_b19:
            v16 = ((char *)(v16)) + 8;
            if (v16 == v17) break;
        }
    }
    v80 = (struct s_145510e00_33 *)self->f0x20_64;
    if (v80 != NULL) {
        VCALL(v80, 4)(v80);
        v81 = (struct s_145510e00_33 *)self->f0x20_64;
        if (self->f0x70_64 == 0) {
            self->f0x70_64 = v81->f0x70_64;
        }
        v82 = self->f0x4c_32;
        if (v82 != 0) {
            v83 = (void *)self->f0x50_64;
            v84 = 0;
            do {
                v85 = v84 << 1;
                v86 = ((char *)(v83)) + v85;
                if (*(uint16_u *)v86 == 0xffff) {
                    *(uint16_u *)v86 = *(uint16_u *)(v81->f0x50_64 + v85);
                }
                v84 = v84 + 1;
            } while (v82 != v84);
        }
        if (self->f0x1c_32 == 0) {
            self->f0x1c_32 = v81->f0x1c_32;
        }
        if (self->f0x10_32 == 0) {
            self->f0x10_32 = v81->f0x10_32;
        }
        if (self->f0x174_32 == 0 || self->f0x178_32 == 0) {
            self->f0x174_64 = v81->f0x174_64;
        }
        if (self->f0xa0_32 == 0 || self->f0xa4_32 == 0) {
            self->f0xa0_32 = v81->f0xa0_32;
            self->f0xa4_32 = v81->f0xa4_32;
        }
        if (self->f0xa8_32 == 0 || self->f0xac_32 == 0) {
            self->f0xa8_32 = v81->f0xa8_32;
            self->f0xac_32 = v81->f0xac_32;
        }
        if (self->f0xb0_32 == 0 || self->f0xb4_32 == 0) {
            self->f0xb0_32 = v81->f0xb0_32;
            self->f0xb4_32 = v81->f0xb4_32;
        }
        sub_1404f8e80(((struct s_14001b020_1 *)(local_c8)));
        if (self->f0xb8_32 == *(uint32_u *)local_c8 && self->f0xbc_32 == *(uint32_u *)&local_c8[4]) {
            if (self->f0xc0_32 == *(uint32_u *)&local_c8[8]) {
                self->f0xc0_32 = v81->f0xc0_32;
                self->f0xb8_64 = v81->f0xb8_64;
            }
        }
        if (self->f0xc4_32 == 0 || self->f0xc8_32 == 0) {
            self->f0xc4_32 = v81->f0xc4_32;
            self->f0xc8_32 = v81->f0xc8_32;
        }
        if (self->f0xcc_32 == 0 || self->f0xd0_32 == 0) {
            self->f0xcc_32 = v81->f0xcc_32;
            self->f0xd0_32 = v81->f0xd0_32;
        }
        if (self->f0xd4_32 == 0 || self->f0xd8_32 == 0) {
            self->f0xd4_32 = v81->f0xd4_32;
            self->f0xd8_32 = v81->f0xd8_32;
        }
        sub_1404f8e80(((struct s_14001b020_1 *)(local_c8)));
        if (self->f0xdc_32 == *(uint32_u *)local_c8 && self->f0xe0_32 == *(uint32_u *)&local_c8[4]) {
            if (self->f0xe4_32 == *(uint32_u *)&local_c8[8]) {
                self->f0xe4_32 = v81->f0xe4_32;
                self->f0xdc_64 = v81->f0xdc_64;
            }
        }
        if (self->f0xe8_32 == 0 || self->f0xec_32 == 0) {
            self->f0xe8_32 = v81->f0xe8_32;
            self->f0xec_32 = v81->f0xec_32;
        }
        if (self->f0xf0_32 == 0 || self->f0xf4_32 == 0) {
            self->f0xf0_32 = v81->f0xf0_32;
            self->f0xf4_32 = v81->f0xf4_32;
        }
        if (self->f0xf8_32 == 0 || self->f0xfc_32 == 0) {
            self->f0xf8_32 = v81->f0xf8_32;
            self->f0xfc_32 = v81->f0xfc_32;
        }
        sub_1404f8e80(((struct s_14001b020_1 *)(local_c8)));
        v87 = self->f0x100_32;
        if (v87 != *(uint32_u *)local_c8) {
            v88 = v87;
        } else {
            v89 = self->f0x104_32;
            if (v89 != *(uint32_u *)&local_c8[4]) {
                v88 = v89;
            } else {
                v90 = self->f0x108_32;
                if (v90 != *(uint32_u *)&local_c8[8]) {
                    v88 = v90;
                } else {
                    self->f0x108_32 = v81->f0x108_32;
                    self->f0x100_64 = v81->f0x100_64;
                    v88 = (uint64_t)&self->f0x100_32;
                }
            }
        }
        if (v81->f0x98_16 != 0) {
            v91 = v_eq32x4(xmm7, xmm7);
            v92 = ((struct s_1400682f0_33 *)(((char *)((void *)v81)) + 136));
            v93 = 0;
            v94 = (v88 & 0xffffffffffffff00) | self->f0x88_8;
            do {
                v95 = self->f0x98_16;
                v96 = (struct s_145510e00_32 *)self->f0x90_64;
                v97 = (uint64_t)v93 << 4;
                v98 = *(uint32_u *)(v92->f0x8_64 + v97);
                if (((uint8_t)v94 & 1) == 0) {
                    if (v95 != 0) {
                        v99 = (uint32_t)v95 << 4;
                        v100 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)v96)) + v100) == v98) goto continue_b111;
                            v100 = v100 + 16;
                            if (v99 == v100) break;
                        }
                    }
                } else if (v95 != 0) {
                    v101 = v95;
                    v102 = v96;
                    do {
                        v103 = v101 >> 1;
                        v104 = ((char *)((void *)v102)) + (v103 << 4);
                        v105 = *(uint32_u *)v104;
                        v101 = v105 >= v98 ? v103 : ~v103 + v101;
                        v102 = (struct s_145510e00_32 *)(v105 < v98 ? (uint64_t)v104 + 16 : (uint64_t)v102);
                    } while ((int64_t)v101 > 0);
                    if ((uint64_t)v102 != ((uint32_t)v95 << 4) + (uint64_t)v96 && v102->f0x0_32 == v98) goto continue_b111;
                }
                self->f0x88_8 = 0;
                if (__builtin_expect(!!(v95 == self->f0x9a_16), 0)) {
                    v106 = (uint64_t)v95 + 16;
                    *(uint32_u *)&local_c8[16] = v106;
                    v107 = (struct s_145510e00_32 *)sub_144d9c140(8, v106 << 4);
                    v108 = (uint32_t)v95 << 4;
                    memcpy(v107, v96, v108);
                    v109 = ((char *)((void *)v107)) + v108;
                    v110 = ((char *)(v109)) + 16;
                    v111 = v_shuffle64x2((uint128_t)(uint64_t)v109, (uint128_t)(uint64_t)v110, 0, 2);
                    v112 = v_truncsats32to16x4(v_eq64x2(v111, 0));
                    v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ v91);
                    if (((uint8_t)v113 & 1) != 0) {
                        *(uint32_u *)v109 = 0;
                    }
                    v114 = ((char *)(v109)) + 32;
                    v115 = ((char *)(v109)) + 48;
                    if (((uint8_t)(v113 >> 16) & 1) != 0) {
                        *(uint32_u *)v110 = 0;
                    }
                    v116 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v114, (uint128_t)(uint64_t)v115, 0, 2), v111), *(v256_u *)&g_145f437e0));
                    v117 = concat256_128(v116, v116);
                    v118 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 128) ^ v91);
                    if (((uint8_t)v118 & 1) != 0) {
                        *(uint32_u *)v114 = 0;
                    }
                    if (((uint8_t)(v118 >> 16) & 1) != 0) {
                        *(uint32_u *)v115 = 0;
                    }
                    v119 = ((char *)(v109)) + 96;
                    v120 = ((char *)(v109)) + 112;
                    v121 = ((char *)(v109)) + 64;
                    v122 = ((char *)(v109)) + 80;
                    v123 = v_shuffle64x2((uint128_t)(uint64_t)v121, (uint128_t)(uint64_t)v122, 0, 2);
                    v124 = v_truncsats32to16x4(v_eq64x2(v123, 0));
                    v125 = v_truncsats32to16x4((((uint128_t)v124 << 64) | v124) ^ v91);
                    if (((uint8_t)(v125 >> 32) & 1) != 0) {
                        *(uint32_u *)v121 = 0;
                    }
                    if (((uint8_t)(v125 >> 48) & 1) != 0) {
                        *(uint32_u *)v122 = 0;
                    }
                    v126 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v119, (uint128_t)(uint64_t)v120, 0, 2), v123), *(v256_u *)&g_145f437e0);
                    v127 = v_truncsats32to16x8(v126);
                    v128 = concat256_128(v127, v127);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 128) ^ v91) >> 32) & 1) != 0) {
                        *(uint32_u *)v119 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v91) >> 48) & 1) != 0) {
                        *(uint32_u *)v120 = 0;
                    }
                    v129 = ((char *)(v109)) + 128;
                    v130 = ((char *)(v109)) + 144;
                    v131 = v_shuffle64x2((uint128_t)(uint64_t)v129, (uint128_t)(uint64_t)v130, 0, 2);
                    v132 = v_truncsats32to16x4(v_eq64x2(v131, 0));
                    v133 = v_truncsats32to16x4((((uint128_t)v132 << 64) | v132) ^ v91);
                    if (((uint8_t)v133 & 1) != 0) {
                        *(uint32_u *)v129 = 0;
                    }
                    v134 = ((char *)(v109)) + 160;
                    v135 = ((char *)(v109)) + 176;
                    if (((uint8_t)(v133 >> 16) & 1) != 0) {
                        *(uint32_u *)v130 = 0;
                    }
                    v136 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v134, (uint128_t)(uint64_t)v135, 0, 2), v131), *(v256_u *)&g_145f437e0));
                    v137 = concat256_128(v136, v136);
                    v138 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 128) ^ v91);
                    if (((uint8_t)v138 & 1) != 0) {
                        *(uint32_u *)v134 = 0;
                    }
                    if (((uint8_t)(v138 >> 16) & 1) != 0) {
                        *(uint32_u *)v135 = 0;
                    }
                    v139 = ((char *)(v109)) + 192;
                    v140 = ((char *)(v109)) + 224;
                    v141 = ((char *)(v109)) + 208;
                    v142 = ((char *)(v109)) + 240;
                    v143 = v_shuffle64x2((uint128_t)(uint64_t)v139, (uint128_t)(uint64_t)v141, 0, 2);
                    v144 = v_truncsats32to16x4(v_eq64x2(v143, 0));
                    v145 = v_truncsats32to16x4((((uint128_t)v144 << 64) | v144) ^ v91);
                    if (((uint8_t)(v145 >> 32) & 1) != 0) {
                        *(uint32_u *)v139 = 0;
                    }
                    if (((uint8_t)(v145 >> 48) & 1) != 0) {
                        *(uint32_u *)v141 = 0;
                    }
                    v146 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v140, (uint128_t)(uint64_t)v142, 0, 2), v143), *(v256_u *)&g_145f437e0);
                    v147 = v_truncsats32to16x8(v146);
                    v148 = concat256_128(v147, v147);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 128) ^ v91) >> 32) & 1) != 0) {
                        *(uint32_u *)v140 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v146, v146, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v91) >> 48) & 1) != 0) {
                        *(uint32_u *)v142 = 0;
                    }
                    if (v96 != NULL) {
                        sub_144d9c130(((uint64_t)(v96)));
                    }
                    self->f0x9a_16 = *(uint32_u *)&local_c8[16];
                    self->f0x90_64 = (uint64_t)v107;
                    v149 = self->f0x98_16;
                    v96 = v107;
                } else {
                    v149 = v95;
                }
                self->f0x98_16 = v149 + 1;
                v150 = (uint32_t)(uint16_t)v149 << 4;
                v151 = ((char *)((void *)v96)) + v150;
                *(uint32_u *)v151 = v98;
                *(uint64_u *)(((char *)(v151)) + 8) = *(uint64_u *)(v92->f0x8_64 + v97 + 8);
                v152 = self->f0x88_8;
                v94 = (v150 & 0xffffffffffffff00) | v152;
                if (v152 != 0) goto continue_b111;
                v153 = self->f0x98_16;
                if (v153 != 0) {
                    v154 = (struct s_145510e00_32 *)self->f0x90_64;
                    ((void (*)(FD_ANYARGS))sub_140a03670)(v154, ((char *)((void *)v154)) + ((uint32_t)v153 << 4), v153,   &v94);
                }
                self->f0x88_8 = 1;
                v94 = (v94 & 0xffffffffffffff00) | 1;
            continue_b111:
                v155 = v93 + 1;
                v156 = v155 >= v92->f0x10_16;
                v92 = v156 ? NULL : v92;
                v157 = v156 ? 0 : v155;
                v93 = v157;
            } while (v93 != 0 || v92 != NULL);
            v81 = (struct s_145510e00_33 *)self->f0x20_64;
        }
        if (self->f0x18_32 == 0) {
            self->f0x18_32 = v81->f0x18_32;
        }
        if (v81->f0x138_16 != 0) {
            v158 = self->f0x128_16;
            v159 = 0;
            v160 = (uint64_t)((uint32_t)v158 << 2) * 3;
            for (;;) {
                v161 = v159 * 12 + v81->f0x130_64;
                if (v158 != 0) {
                    v162 = (void *)self->f0x120_64;
                    v163 = *(uint32_u *)v161;
                    v164 = 0;
                    for (;;) {
                        if (v163 == *(uint32_u *)(((char *)(v162)) + v164)) goto L_b161;
                        v164 = v164 + 12;
                        if (v160 == v164) break;
                    }
                }
                v165 = self->f0x138_16;
                v166 = (void *)self->f0x130_64;
                if (__builtin_expect(!!(v165 == self->f0x13a_16), 0)) {
                    *(uint64_u *)&local_c8[16] = v160;
                    v167 = (uint64_t)v165 << 2;
                    v168 = (void *)sub_144d9c140(4, (v167 + 64) * 3);
                    if (v165 != 0) {
                        v169 = v167 + ((uint64_t)v165 << 3);
                        v170 = 0;
                        do {
                            v171 = ((char *)(v168)) + v170;
                            if (v171 != NULL) {
                                v172 = ((char *)(v166)) + v170;
                                *(uint32_u *)(((char *)(v171)) + 8) = *(uint32_u *)(((char *)(v172)) + 8);
                                *(uint64_u *)v171 = *(uint64_u *)v172;
                            }
                            v170 = v170 + 12;
                        } while (v169 != v170);
                    }
                    v173 = ((char *)(v168)) + (uint64_t)v165 * 12;
                    if (v168 != NULL) {
                        *(uint64_u *)v173 = 0;
                        *(uint32_u *)(((char *)(v173)) + 8) = 0;
                    }
                    *(v256_u *)(((char *)(v173)) + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v173)) + 140) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v173)) + 108) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v173)) + 76) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v173)) + 44) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v173)) + 12) = v256(0, 0, 0, 0);
                    if (v166 != NULL) {
                        sub_144d9c130(((uint64_t)(v166)));
                    }
                    v160 = *(uint64_u *)&local_c8[16];
                    self->f0x13a_16 = v165 + 16;
                    self->f0x130_64 = (uint64_t)v168;
                    v174 = self->f0x138_16;
                    v166 = v168;
                } else {
                    v174 = v165;
                }
                self->f0x138_16 = v174 + 1;
                v175 = ((char *)(v166)) + (uint64_t)(uint16_t)v174 * 12;
                *(uint32_u *)v175 = *(uint32_u *)v161;
                *(uint32_u *)(((char *)(v175)) + 4) = *(uint32_u *)(v161 + 4);
                *(uint32_u *)(((char *)(v175)) + 8) = *(uint32_u *)(v161 + 8);
                v81 = (struct s_145510e00_33 *)self->f0x20_64;
            L_b161:
                v159 = v159 + 1;
                if (v159 >= v81->f0x138_16) break;
            }
        }
        v176 = self->f0x138_16;
        if (__builtin_expect(!!(self->f0x13a_16 > v176), 0)) {
            v177 = (void *)self->f0x130_64;
            if (v176 == 0) {
                if (v177 != NULL) {
                    sub_144d9c130(((uint64_t)(v177)));
                }
                self->f0x130_64 = 0;
                self->f0x138_32 = 0;
            } else {
                v178 = (uint64_t)((uint32_t)v176 << 2) * 3;
                v179 = sub_144d9c140(4, v178);
                v180 = 0;
                do {
                    v181 = (void *)(v179 + v180);
                    if (v181 != NULL) {
                        v182 = ((char *)(v177)) + v180;
                        *(uint32_u *)(((char *)(v181)) + 8) = *(uint32_u *)(((char *)(v182)) + 8);
                        *(uint64_u *)v181 = *(uint64_u *)v182;
                    }
                    v180 = v180 + 12;
                } while (v178 != v180);
                if (v177 != NULL) {
                    sub_144d9c130(((uint64_t)(v177)));
                }
                self->f0x13a_16 = v176;
                self->f0x130_64 = v179;
            }
        }
        self->sub_14138d430();
        self->sub_14138d070();
        self->sub_14138d620();
        self->sub_14138d250();
    }
    v183 = self->f0x10_32;
    if (v183 == 0) {
        self->f0x58_64 = 0;
    } else {
        self->f0x58_64 = ((uint64_t)(sub_140424830(((void *)(self->f0x50_64)), v183)));
        local_ac = 0;
        *(ptr_u *)local_c8 = &local_ac;
        *(ptr_u *)local_88 = local_c8;
        *(ptr_u *)&local_88[8] = (void *)sub_1408caa60;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        self->sub_1455122e0(((struct s_140007b80_0 *)(local_88)));
    }
    v184 = self->f0x14_32;
    if (v184 != 0) {
        v185 = ((uint64_t)(sub_140424830(((void *)(self->f0x50_64)), v184)));
    } else {
        v185 = 0;
    }
    self->f0x60_64 = v185;
    *(ptr_u *)local_c8 = self;
    *(ptr_u *)local_a8 = local_c8;
    *(ptr_u *)&local_a8[8] = (void *)sub_1431c2910;
    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    self->sub_1455122e0(((struct s_140007b80_0 *)(local_a8)));
    v186 = (void *)self->f0x70_64;
    if (v186 != NULL) {
        VCALL(v186, 7)(v186, self);
    }
    if (self->f0x10c_32 == 0 || self->f0x110_32 == 0) {
        v187 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v187 != NULL) {
            self->f0x10c_32 = v187->f0x10c_32;
            self->f0x110_32 = v187->f0x110_32;
        }
    }
    if (self->f0x114_32 == 0 || self->f0x118_32 == 0) {
        v188 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v188 != NULL) {
            self->f0x114_32 = v188->f0x114_32;
            self->f0x118_32 = v188->f0x118_32;
        }
    }
    if (self->f0x148_32 == 0 || self->f0x14c_32 == 0) {
        v189 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v189 != NULL) {
            self->f0x148_32 = v189->f0x148_32;
            self->f0x14c_32 = v189->f0x14c_32;
        }
    }
    if (self->f0x150_32 == 0 || self->f0x154_32 == 0) {
        v190 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v190 != NULL) {
            self->f0x150_32 = v190->f0x150_32;
            self->f0x154_32 = v190->f0x154_32;
        }
    }
    if (self->f0x158_32 == 0 || self->f0x15c_32 == 0) {
        v191 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v191 != NULL) {
            self->f0x158_32 = v191->f0x158_32;
            self->f0x15c_32 = v191->f0x15c_32;
        }
    }
    if (self->f0x160_32 == 0 || self->f0x164_32 == 0) {
        v192 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v192 != NULL) {
            self->f0x160_32 = v192->f0x160_32;
            self->f0x164_32 = v192->f0x164_32;
        }
    }
    if (self->f0x168_32 == 0 || self->f0x16c_32 == 0) {
        v193 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v193 != NULL) {
            self->f0x168_32 = v193->f0x168_32;
            self->f0x16c_32 = v193->f0x16c_32;
        }
    }
    v194 = (struct s_145510e00_35 *)self->f0x58_64;
    if (v194 == NULL) {
        return;
    }
    v195 = (void *)v194->f0x88_64;
    v196 = v194->f0x90_16;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf0)(self, 0x31981a33)   != 0), 0)) {
        if (v196 == 0) {
            return;
        }
        v197 = *(ptr_u *)&g_14800a288;
        v198 = (uint32_t)v196 << 1;
        v199 = 0;
        v200 = -1000.0f;
        do {
            v201 = ((struct s_145510e00_36 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)*(uint16_u *)(((char *)(v195)) + v199) << 3))));
            if (v201->f0x30_32 != 0x20000) goto continue_b222;
            v202 = v201->f0x28_f32;
            if (v202 > v200) {
                self->f0x68_64 = (uint64_t)v201;
                v200 = v202;
            }
        continue_b222:
            v199 = v199 + 2;
        } while (v198 != v199);
    } else {
        if (v196 == 0) {
            return;
        }
        v203 = *(ptr_u *)&g_14800a288;
        v204 = (uint32_t)v196 << 1;
        v205 = 0;
        v206 = -1000.0f;
        do {
            v207 = ((struct s_145510e00_36 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)*(uint16_u *)(((char *)(v195)) + v205) << 3))));
            if ((uint8_t)sub_14138ceb0(v207->f0x190_8) == 0) goto continue_b215;
            v208 = v207->f0x30_32;
            if (v208 != 1) {
                if (__builtin_expect(!!(v208 == 0x10000), 0)) {
                    if (v207->f0x1b8_32 != 1) goto continue_b215;
                    v207 = (struct s_145510e00_36 *)v207->f0x1c0_64;
                } else {
                    if (v208 != 0x200000 || v207->f0x1c8_32 != 1) goto continue_b215;
                    v207 = (struct s_145510e00_36 *)v207->f0x1d0_64;
                }
                if (v207 == NULL) goto continue_b215;
            }
            v209 = v207->f0x28_f32;
            if (v209 > v206) {
                self->f0x68_64 = (uint64_t)v207;
                v206 = v209;
            }
        continue_b215:
            v205 = v205 + 2;
        } while (v204 != v205);
    }
    return;
}

void class_1463d2ef0::sub_1455122e0(struct s_140007b80_0 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    if (this->f0x4c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(this->f0x50_64 + (v1 << 1));
        if (v2 == 0xffff) goto continue_b3;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14800a260 + ((uint64_t)v2 << 3));
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < this->f0x4c_32);
    return;
}
