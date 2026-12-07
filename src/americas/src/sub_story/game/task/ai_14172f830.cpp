#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/scene/scene_142e57880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"
#include "americas/src/sub_story/game/scene/scene_145eccdf0.h"
#include "americas/src/sub_story/game/scene/scene_145eccf10.h"

int8_t class_146387140::vf4()
{
    uint128_t xmm7;
    struct s_14172f830_32 *v1, *v119;
    uint16_t v2, v3, v23, v24, v67, v117;
    uint64_t v4, v7, v10, v12, v15, v16, v17, v18, v20, v28, v31, v33, v36, v37, v38, v39, v41, v49, v55,
        v56, v62, v63, v69, v72, v76, v77, v82, v88, v89, v96, v97, v102, v108, v109, v126, v127, v133,
        v134, v148, v149, v155, v156, v170, v171, v177, v178;
    uint32_t v5, v19, v26, v40, v46, v51, v52, v57, v64, v65, v66, v70, v120, v123, v128, v135, v136,
        v137, v138, v142, v145, v150, v157, v158, v159, v160, v164, v167, v172, v179, v180, v181;
    void *v6, *v11, *v13, *v14, *v21, *v22, *v25, *v27, *v29, *v32, *v34, *v35, *v42, *v43, *v48, *v53,
        *v54, *v60, *v61, *v73, *v74, *v78, *v79, *v83, *v84, *v85, *v86, *v93, *v94, *v98, *v99, *v103,
        *v104, *v105, *v106, *v113, *v124, *v125, *v131, *v132, *v146, *v147, *v153, *v154, *v168, *v169,
        *v175, *v176;
    struct s_14172f830_44 *v8;
    struct s_14172f830_45 *v9;
    struct s_142e57880_1 *v30;
    uint128_t v44, v75, v80, v87, v91, v95, v100, v107, v111;
    struct s_14172f830_35 *v45;
    struct s_14172f830_36 *v47;
    struct s_14172f830_37 *v50, *v58;
    uint32_t v59, v114, v116, v130, v152, v174;
    struct s_140a03670_0 *v68, *v71, *v118;
    v256_t v81, v90, v92, v101, v110, v112;
    bool v115;
    struct s_14172f830_34 *v121, *v129;
    struct s_14172f830_33 *v122;
    struct s_141421c80_0 *v139;
    struct s_14172f830_38 *v140, *v141;
    struct s_14172f830_42 *v143;
    struct s_14172f830_39 *v144, *v151;
    struct s_141421c80_0 *v161;
    struct s_14172f830_40 *v162, *v163;
    struct s_14172f830_41 *v165, *v173;
    struct s_14172f830_43 *v166;
    uint64_t local_70;

    v1 = (struct s_14172f830_32 *)this->f0x10_64;
    v2 = v1->f0x18_16;
    if (this->f0x28_32 >= v2) {
        v3 = v2;
    } else {
        v4 = sub_144d9c140(8, (uint64_t)((uint32_t)v2 << 4) * 3);
        v5 = this->f0x2c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)this->f0x30_64;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            v8 = (struct s_14172f830_44 *)(v4 + 24);
            v9 = ((struct s_140001830_35 *)(((char *)(v6)) + 24));
            v10 = v7;
            do {
                v11 = ((char *)((void *)v8)) - 24;
                if ((uint64_t)v8 != 24) {
                    *(uint64_u *)(((char *)((void *)v8)) - 8) = *(uint64_u *)(((char *)((void *)v9)) - 8);
                    *(uint128_u *)v11 = *(uint128_u *)(((char *)((void *)v9)) - 24);
                    *(uint128_u *)v8 = 0;
                    sub_142e57880(((struct s_140253d00_0 *)(v8)), ((struct s_140058f30_0 *)(v9)));
                    v8->f0x10_64 = v9->f0x10_64;
                }
                v8 = ((struct s_140001830_35 *)(((char *)((void *)v8)) + 48));
                v9 = ((struct s_140001830_35 *)(((char *)((void *)v9)) + 48));
                v10 = v10 - 48;
            } while (v10 != 0);
            v12 = 0;
            do {
                v13 = ((char *)(v6)) + v12;
                *(uint32_u *)(((char *)(v13)) + 28) = 0;
                v14 = ((char *)(v13)) + 32;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v13)) + 24) = 0;
                *(uint64_u *)v14 = 0;
                v12 = v12 + 48;
            } while (v7 != v12);
        }
        v16 = this->f0x30_64;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_144d9c130(v16);
        }
        this->f0x30_64 = v4;
        this->f0x28_32 = v2;
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
        v3 = v1->f0x18_16;
    }
    if (v3 != 0) {
        v17 = v1->f0x10_64;
        v18 = (uint32_t)v3 << 5;
        do {
            v19 = this->f0x2c_32;
            if (__builtin_expect(!!(v19 == this->f0x28_32), 0)) {
                sub_145eccdf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (v19 > 1 ? v19 >> 1 : 1) + v19);
                v20 = this->f0x2c_32;
            } else {
                v20 = v19;
            }
            v21 = (void *)this->f0x30_64;
            this->f0x2c_32 = v20 + 1;
            v22 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 48;
            if (v21 != NULL) {
                sub_1417303c0(((struct s_140260450_32 *)(v22)), v17);
            }
            sub_141730820(((struct s_141730820_0 *)(v22)));
            v17 = v17 + 32;
            v18 = v18 - 32;
        } while (v18 != 0);
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
    }
    v23 = v1->f0x28_16;
    if (this->f0x38_32 >= v23) {
        v24 = v23;
    } else {
        v25 = (void *)sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5));
        v26 = this->f0x3c_32;
        if (v26 != 0) {
            v27 = (void *)this->f0x40_64;
            v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5);
            v29 = v25;
            v30 = ((struct s_140058f30_0 *)(((char *)(v27)) + 24));
            v31 = v28;
            do {
                if (v29 != NULL) {
                    *(uint64_u *)(((char *)(v29)) + 16) = *(uint64_u *)(((char *)((void *)v30)) - 8);
                    v32 = ((char *)(v29)) + 24;
                    *(uint128_u *)v29 = *(uint128_u *)(((char *)((void *)v30)) - 24);
                    *(uint128_u *)v32 = 0;
                    sub_142e57880(((struct s_140253d00_0 *)(v32)), v30);
                }
                v29 = ((char *)(v29)) + 40;
                v30 = ((struct s_140058f30_0 *)(((char *)((void *)v30)) + 40));
                v31 = v31 - 40;
            } while (v31 != 0);
            v33 = 0;
            do {
                v34 = ((char *)(v27)) + v33;
                *(uint32_u *)(((char *)(v34)) + 28) = 0;
                v35 = ((char *)(v34)) + 32;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v34)) + 24) = 0;
                *(uint64_u *)v35 = 0;
                v33 = v33 + 40;
            } while (v28 != v33);
        }
        v37 = this->f0x40_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        this->f0x40_64 = (uint64_t)v25;
        this->f0x38_32 = v23;
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
        v24 = v1->f0x28_16;
    }
    if (v24 != 0) {
        v38 = v1->f0x20_64;
        v39 = (uint64_t)((uint32_t)v24 << 3) * 3;
        do {
            v40 = this->f0x3c_32;
            if (__builtin_expect(!!(v40 == this->f0x38_32), 0)) {
                sub_145eccf10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)), (v40 > 1 ? v40 >> 1 : 1) + v40);
                v41 = this->f0x3c_32;
            } else {
                v41 = v40;
            }
            v42 = (void *)this->f0x40_64;
            this->f0x3c_32 = v41 + 1;
            v43 = ((char *)(v42)) + (uint64_t)(uint32_t)v41 * 40;
            if (v42 != NULL) {
                sub_1417303a0(v43, v38);
            }
            sub_1417303e0(((struct s_1417303e0_0 *)(v43)));
            v38 = v38 + 24;
            v39 = v39 - 24;
        } while (v39 != 0);
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
    }
    if (v1->f0x40_16 != 0) {
        v44 = v_eq32x4(xmm7, xmm7);
        v45 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 48));
        v46 = 0;
        for (;;) {
            v47 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f800));
            v48 = (void *)v45->f0x8_64;
            v49 = v46;
            if (__builtin_expect(!!(v47 == NULL), 1)) {
                v50 = NULL;
            } else {
                v51 = *(uint32_u *)(((char *)(v48)) + (v49 << 3) + 4);
                if (v51 == 0) {
                    v50 = NULL;
                } else {
                    if (v47->f0x20_8 != 1 || v47->f0x21_8 == 1) {
                        v52 = v47->f0x14_32;
                        if (v52 == 0) {
                            v50 = NULL;
                            goto L_b43;
                        }
                        v53 = (void *)v47->f0x18_64;
                        v54 = *(ptr_u *)&g_14ab83ec0;
                        v55 = (uint64_t)v52 << 2;
                        v56 = 0;
                        for (;;) {
                            v57 = *(uint32_u *)(((char *)(v53)) + v56);
                            v58 = ((struct s_140049890_34 *)(((char *)(v54)) + v57));
                            if (*(uint32_u *)((v57 != 0 ? (uint64_t)v58 : (uint64_t)v57) + 32) == v51) break;
                            v56 = v56 + 4;
                            if (v55 == v56) {
                                v50 = NULL;
                                goto L_b43;
                            }
                        }
                    } else {
                        v59 = v47->f0x14_32 - 1;
                        if (v59 < 0) {
                            v50 = NULL;
                            goto L_b43;
                        }
                        v60 = (void *)v47->f0x18_64;
                        v61 = *(ptr_u *)&g_14ab83ec0;
                        v62 = 0;
                        v63 = (uint32_t)v59;
                        for (;;) {
                            v64 = (uint32_t)(v62 + v63) >> 1;
                            v65 = *(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 2));
                            v58 = ((struct s_140049890_34 *)(((char *)(v61)) + v65));
                            v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v58 : (uint64_t)v65) + 32);
                            if (v66 == v51) break;
                            if (v66 > v51) {
                                v63 = v64 - 1;
                            } else {
                                v62 = v64 + 1;
                            }
                            if ((int32_t)v62 > (int32_t)v63) {
                                v50 = NULL;
                                goto L_b43;
                            }
                        }
                    }
                    if (v58 == NULL) {
                        v50 = NULL;
                    } else {
                        v50 = v58->f0x19_8 == 0 ? NULL : v58;
                    }
                }
            }
        L_b43:
            this->f0x48_8 = 0;
            v67 = this->f0x58_16;
            v68 = (struct s_140a03670_0 *)this->f0x50_64;
            if (v67 != this->f0x5a_16) {
                v69 = v67;
            } else {
                local_70 = v49;
                v70 = (uint32_t)v67 + 16;
                v71 = (struct s_140a03670_0 *)sub_144d9c140(8, v70 << 4);
                v72 = (uint32_t)v67 << 4;
                memcpy(v71, v68, v72);
                v73 = ((char *)((void *)v71)) + v72;
                v74 = ((char *)(v73)) + 16;
                v75 = v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)(uint64_t)v74, 0, 2);
                v76 = v_truncsats32to16x4(v_eq64x2(v75, 0));
                v77 = v_truncsats32to16x4((((uint128_t)v76 << 64) | v76) ^ v44);
                if (((uint8_t)v77 & 1) != 0) {
                    *(uint32_u *)v73 = 0;
                }
                v78 = ((char *)(v73)) + 32;
                v79 = ((char *)(v73)) + 48;
                if (((uint8_t)(v77 >> 16) & 1) != 0) {
                    *(uint32_u *)v74 = 0;
                }
                v80 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)(uint64_t)v79, 0, 2), v75), v256(0, 0, 0, 0)));
                v81 = concat256_128(v80, v80);
                v82 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128) ^ v44);
                if (((uint8_t)v82 & 1) != 0) {
                    *(uint32_u *)v78 = 0;
                }
                if (((uint8_t)(v82 >> 16) & 1) != 0) {
                    *(uint32_u *)v79 = 0;
                }
                v83 = ((char *)(v73)) + 96;
                v84 = ((char *)(v73)) + 112;
                v85 = ((char *)(v73)) + 64;
                v86 = ((char *)(v73)) + 80;
                v87 = v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2);
                v88 = v_truncsats32to16x4(v_eq64x2(v87, 0));
                v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v44);
                if (((uint8_t)(v89 >> 32) & 1) != 0) {
                    *(uint32_u *)v85 = 0;
                }
                if (((uint8_t)(v89 >> 48) & 1) != 0) {
                    *(uint32_u *)v86 = 0;
                }
                v90 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2), v87), v256(0, 0, 0, 0));
                v91 = v_truncsats32to16x8(v90);
                v92 = concat256_128(v91, v91);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128) ^ v44) >> 32) & 1) != 0) {
                    *(uint32_u *)v83 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v44) >> 48) & 1) != 0) {
                    *(uint32_u *)v84 = 0;
                }
                v93 = ((char *)(v73)) + 128;
                v94 = ((char *)(v73)) + 144;
                v95 = v_shuffle64x2((uint128_t)(uint64_t)v93, (uint128_t)(uint64_t)v94, 0, 2);
                v96 = v_truncsats32to16x4(v_eq64x2(v95, 0));
                v97 = v_truncsats32to16x4((((uint128_t)v96 << 64) | v96) ^ v44);
                if (((uint8_t)v97 & 1) != 0) {
                    *(uint32_u *)v93 = 0;
                }
                v98 = ((char *)(v73)) + 160;
                v99 = ((char *)(v73)) + 176;
                if (((uint8_t)(v97 >> 16) & 1) != 0) {
                    *(uint32_u *)v94 = 0;
                }
                v100 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v98, (uint128_t)(uint64_t)v99, 0, 2), v95), v256(0, 0, 0, 0)));
                v101 = concat256_128(v100, v100);
                v102 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 128) ^ v44);
                if (((uint8_t)v102 & 1) != 0) {
                    *(uint32_u *)v98 = 0;
                }
                if (((uint8_t)(v102 >> 16) & 1) != 0) {
                    *(uint32_u *)v99 = 0;
                }
                v103 = ((char *)(v73)) + 192;
                v104 = ((char *)(v73)) + 224;
                v105 = ((char *)(v73)) + 208;
                v106 = ((char *)(v73)) + 240;
                v107 = v_shuffle64x2((uint128_t)(uint64_t)v103, (uint128_t)(uint64_t)v105, 0, 2);
                v108 = v_truncsats32to16x4(v_eq64x2(v107, 0));
                v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ v44);
                if (((uint8_t)(v109 >> 32) & 1) != 0) {
                    *(uint32_u *)v103 = 0;
                }
                if (((uint8_t)(v109 >> 48) & 1) != 0) {
                    *(uint32_u *)v105 = 0;
                }
                v110 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v104, (uint128_t)(uint64_t)v106, 0, 2), v107), v256(0, 0, 0, 0));
                v111 = v_truncsats32to16x8(v110);
                v112 = concat256_128(v111, v111);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 128) ^ v44) >> 32) & 1) != 0) {
                    *(uint32_u *)v104 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v110, v110, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v44) >> 48) & 1) != 0) {
                    *(uint32_u *)v106 = 0;
                }
                if (v68 != NULL) {
                    sub_144d9c130(((uint64_t)(v68)));
                }
                this->f0x5a_16 = v70;
                this->f0x50_64 = (uint64_t)v71;
                v69 = this->f0x58_16;
                v68 = v71;
            }
            this->f0x58_16 = v69 + 1;
            v113 = ((char *)((void *)v68)) + ((uint32_t)(uint16_t)v69 << 4);
            *(uint32_u *)v113 = *(uint32_u *)(((char *)(v48)) + (v49 << 3));
            *(ptr_u *)(((char *)(v113)) + 8) = v50;
            v114 = v46 + 1;
            v115 = v114 >= v45->f0x10_16;
            v45 = v115 ? NULL : v45;
            v116 = v115 ? 0 : v114;
            if (v116 != 0) {
                v46 = v116;
                continue;
            }
            if (v45 == NULL) break;
            v46 = v116;
        }
    }
    if (this->f0x48_8 == 0) {
        v117 = this->f0x58_16;
        if (v117 != 0) {
            v118 = (struct s_140a03670_0 *)this->f0x50_64;
            sub_140a03670(v118, ((struct s_140a03670_0 *)(((char *)((void *)v118)) + ((uint32_t)v117 << 4))), v117);
        }
        this->f0x48_8 = 1;
    }
    v119 = (struct s_14172f830_32 *)this->f0x10_64;
    v120 = v119->f0x50_32;
    if (v120 == 0) {
        v121 = NULL;
    } else {
        v122 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c820a0));
        if (v122 == NULL) {
            v121 = NULL;
        } else {
            if (__builtin_expect(!!(v122->f0x20_8 != 1 || v122->f0x21_8 == 1), 0)) {
                v123 = v122->f0x14_32;
                if (v123 == 0) {
                    v121 = NULL;
                    goto L_b103;
                }
                v124 = (void *)v122->f0x18_64;
                v125 = *(ptr_u *)&g_14ab83ec0;
                v126 = (uint64_t)v123 << 2;
                v127 = 0;
                for (;;) {
                    v128 = *(uint32_u *)(((char *)(v124)) + v127);
                    v129 = ((struct s_140049890_34 *)(((char *)(v125)) + v128));
                    if (*(uint32_u *)((v128 != 0 ? (uint64_t)v129 : (uint64_t)v128) + 32) == v120) break;
                    v127 = v127 + 4;
                    if (v126 == v127) {
                        v121 = NULL;
                        goto L_b103;
                    }
                }
            } else {
                v130 = v122->f0x14_32 - 1;
                if (v130 < 0) {
                    v121 = NULL;
                    goto L_b103;
                }
                v131 = (void *)v122->f0x18_64;
                v132 = *(ptr_u *)&g_14ab83ec0;
                v133 = 0;
                v134 = (uint32_t)v130;
                for (;;) {
                    v135 = (uint32_t)(v133 + v134) >> 1;
                    v136 = *(uint32_u *)(((char *)(v131)) + ((uint64_t)v135 << 2));
                    v129 = ((struct s_140049890_34 *)(((char *)(v132)) + v136));
                    v137 = *(uint32_u *)((v136 != 0 ? (uint64_t)v129 : (uint64_t)v136) + 32);
                    if (v137 == v120) break;
                    if (v137 > v120) {
                        v134 = v135 - 1;
                    } else {
                        v133 = v135 + 1;
                    }
                    if ((int32_t)v133 > (int32_t)v134) {
                        v121 = NULL;
                        goto L_b103;
                    }
                }
            }
            if (v129 == NULL) {
                v121 = NULL;
            } else {
                v121 = v129->f0x19_8 != 0 ? v129 : NULL;
            }
        }
    }
L_b103:
    this->f0x60_64 = (uint64_t)v121;
    v138 = v119->f0x54_32;
    if (__builtin_expect(!!(v138 != 0), 0)) {
        v139 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82088));
        if (v139 == NULL) {
            v140 = NULL;
        } else {
            v141 = (struct s_14172f830_38 *)sub_141421c80(v139, v138);
            if (v141 == NULL) {
                v140 = NULL;
            } else {
                v140 = v141->f0x19_8 != 0 ? v141 : NULL;
            }
        }
    } else {
        v140 = NULL;
    }
    this->f0x68_64 = (uint64_t)v140;
    v142 = v119->f0x58_32;
    if (v142 != 0) {
        v143 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82038));
        if (v143 == NULL) {
            v144 = NULL;
        } else {
            if (v143->f0x20_8 != 1 || v143->f0x21_8 == 1) {
                v145 = v143->f0x14_32;
                if (__builtin_expect(!!(v145 == 0), 0)) {
                    v144 = NULL;
                    goto L_b107;
                }
                v146 = (void *)v143->f0x18_64;
                v147 = *(ptr_u *)&g_14ab83ec0;
                v148 = (uint64_t)v145 << 2;
                v149 = 0;
                for (;;) {
                    v150 = *(uint32_u *)(((char *)(v146)) + v149);
                    v151 = ((struct s_140049890_34 *)(((char *)(v147)) + v150));
                    if (*(uint32_u *)((v150 != 0 ? (uint64_t)v151 : (uint64_t)v150) + 32) == v142) break;
                    v149 = v149 + 4;
                    if (__builtin_expect(!!(v148 == v149), 0)) {
                        v144 = NULL;
                        goto L_b107;
                    }
                }
            } else {
                v152 = v143->f0x14_32 - 1;
                if (v152 < 0) {
                    v144 = NULL;
                    goto L_b107;
                }
                v153 = (void *)v143->f0x18_64;
                v154 = *(ptr_u *)&g_14ab83ec0;
                v155 = 0;
                v156 = (uint32_t)v152;
                for (;;) {
                    v157 = (uint32_t)(v155 + v156) >> 1;
                    v158 = *(uint32_u *)(((char *)(v153)) + ((uint64_t)v157 << 2));
                    v151 = ((struct s_140049890_34 *)(((char *)(v154)) + v158));
                    v159 = *(uint32_u *)((v158 != 0 ? (uint64_t)v151 : (uint64_t)v158) + 32);
                    if (v159 == v142) break;
                    if (v159 > v142) {
                        v156 = v157 - 1;
                    } else {
                        v155 = v157 + 1;
                    }
                    if ((int32_t)v155 > (int32_t)v156) {
                        v144 = NULL;
                        goto L_b107;
                    }
                }
            }
            if (v151 == NULL) {
                v144 = NULL;
            } else {
                v144 = v151->f0x19_8 != 0 ? v151 : NULL;
            }
        }
    } else {
        v144 = NULL;
    }
L_b107:
    v160 = v119->f0x5c_32;
    this->f0x70_64 = (uint64_t)v144;
    if (__builtin_expect(!!(v160 != 0), 0)) {
        v161 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82070));
        if (v161 == NULL) {
            v162 = NULL;
        } else {
            v163 = (struct s_14172f830_40 *)sub_141421c80(v161, v160);
            if (v163 == NULL) {
                v162 = NULL;
            } else {
                v162 = v163->f0x19_8 != 0 ? v163 : NULL;
            }
        }
    } else {
        v162 = NULL;
    }
    this->f0x78_64 = (uint64_t)v162;
    v164 = v119->f0x60_32;
    if (__builtin_expect(!!(v164 == 0), 1)) {
        v165 = NULL;
        this->f0x80_64 = (uint64_t)v165;
        return 1;
    }
    v166 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82090));
    if (v166 == NULL) {
        v165 = NULL;
        this->f0x80_64 = (uint64_t)v165;
        return 1;
    }
    if (v166->f0x20_8 != 1 || v166->f0x21_8 == 1) {
        v167 = v166->f0x14_32;
        if (v167 == 0) {
            v165 = NULL;
            this->f0x80_64 = (uint64_t)v165;
            return 1;
        }
        v168 = (void *)v166->f0x18_64;
        v169 = *(ptr_u *)&g_14ab83ec0;
        v170 = (uint64_t)v167 << 2;
        v171 = 0;
        for (;;) {
            v172 = *(uint32_u *)(((char *)(v168)) + v171);
            v173 = ((struct s_140049890_34 *)(((char *)(v169)) + v172));
            if (*(uint32_u *)((v172 != 0 ? (uint64_t)v173 : (uint64_t)v172) + 32) == v164) break;
            v171 = v171 + 4;
            if (v170 == v171) {
                v165 = NULL;
                this->f0x80_64 = (uint64_t)v165;
                return 1;
            }
        }
    } else {
        v174 = v166->f0x14_32 - 1;
        if (v174 < 0) {
            v165 = NULL;
            this->f0x80_64 = (uint64_t)v165;
            return 1;
        }
        v175 = (void *)v166->f0x18_64;
        v176 = *(ptr_u *)&g_14ab83ec0;
        v177 = 0;
        v178 = (uint32_t)v174;
        for (;;) {
            v179 = (uint32_t)(v177 + v178) >> 1;
            v180 = *(uint32_u *)(((char *)(v175)) + ((uint64_t)v179 << 2));
            v173 = ((struct s_140049890_34 *)(((char *)(v176)) + v180));
            v181 = *(uint32_u *)((v180 != 0 ? (uint64_t)v173 : (uint64_t)v180) + 32);
            if (v181 == v164) break;
            if (__builtin_expect(!!(v181 > v164), 0)) {
                v178 = v179 - 1;
            } else {
                v177 = v179 + 1;
            }
            if ((int32_t)v177 > (int32_t)v178) {
                v165 = NULL;
                this->f0x80_64 = (uint64_t)v165;
                return 1;
            }
        }
    }
    if (v173 != NULL) {
        v165 = v173->f0x19_8 != 0 ? v173 : NULL;
        this->f0x80_64 = (uint64_t)v165;
        return 1;
    }
    v165 = NULL;
    this->f0x80_64 = (uint64_t)v165;
    return 1;
}

void *sub_1417303a0(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = a2;
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    return a1;
}

struct s_1417303c0_0 *sub_1417303c0(struct s_1417303c0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1417303e0(struct s_1417303e0_0 *a1)
{
    struct s_1417303e0_32 *v1;
    struct s_1417303e0_33 *v2;
    struct s_1417303e0_34 *v3, *v11;
    uint32_t v4, v5, v10, v17, v18, v19, v22, v23, v28, v35, v36, v37, v40, v45;
    void *v6, *v7, *v13, *v14, *v24, *v25, *v31, *v32, *v39, *v47, *v48;
    uint64_t v8, v9, v15, v16, v26, v27, v33, v34, v41, v43, v44, v46;
    uint32_t v12, v30;
    struct s_1417303e0_35 *v20;
    struct s_1417303e0_36 *v21, *v29;
    uint16_t v38, v42;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f8));
    v2 = (struct s_1417303e0_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x0_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v12 = v1->f0x14_32 - 1;
                if (v12 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v13 = (void *)v1->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v4) break;
                    if (v19 > v4) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v3 = NULL;
            } else {
                v3 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b20:
    a1->f0x8_64 = (uint64_t)v3;
    v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f808));
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v22 = v2->f0x4_32;
        if (v22 == 0) {
            v21 = NULL;
        } else {
            if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                v23 = v20->f0x14_32;
                if (v23 == 0) {
                    v21 = NULL;
                    goto L_b40;
                }
                v24 = (void *)v20->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = (uint64_t)v23 << 2;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    v29 = ((struct s_140049890_34 *)(((char *)(v25)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v22) break;
                    v27 = v27 + 4;
                    if (v26 == v27) {
                        v21 = NULL;
                        goto L_b40;
                    }
                }
            } else {
                v30 = v20->f0x14_32 - 1;
                if (v30 < 0) {
                    v21 = NULL;
                    goto L_b40;
                }
                v31 = (void *)v20->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = (uint32_t)v30;
                for (;;) {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v29 = ((struct s_140049890_34 *)(((char *)(v32)) + v36));
                    v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                    if (v37 == v22) break;
                    if (v37 > v22) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                    if ((int32_t)v33 > (int32_t)v34) {
                        v21 = NULL;
                        goto L_b40;
                    }
                }
            }
            if (__builtin_expect(!!(v29 == NULL), 1)) {
                v21 = NULL;
            } else {
                v21 = v29->f0x19_8 != 0 ? v29 : NULL;
            }
        }
    }
L_b40:
    v38 = v2->f0x10_16;
    a1->f0x10_64 = (uint64_t)v21;
    if (a1->f0x18_32 < v38) {
        v39 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4));
        v40 = a1->f0x1c_32;
        if (__builtin_expect(!!(v40 != 0), 0)) {
            memcpy(v39, ((void *)(a1->f0x20_64)), ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4));
        }
        v41 = a1->f0x20_64;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            sub_144d9c130(v41);
        }
        a1->f0x20_64 = (uint64_t)v39;
        a1->f0x18_32 = v38;
        v2 = (struct s_1417303e0_33 *)a1->f0x0_64;
    }
    v42 = v2->f0x10_16;
    if (v42 == 0) {
        return;
    }
    v43 = v2->f0x8_64;
    v44 = (uint32_t)v42 << 3;
    do {
        v45 = a1->f0x1c_32;
        if (__builtin_expect(!!(v45 == a1->f0x18_32), 0)) {
            sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 24)), (v45 > 1 ? v45 >> 1 : 1) + v45);
            v46 = a1->f0x1c_32;
        } else {
            v46 = v45;
        }
        v47 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v46 + 1;
        v48 = ((char *)(v47)) + (uint64_t)(uint32_t)v46 * 24;
        if (v47 != NULL) {
            sub_140a0bc90(v48, ((void *)(v43)));
        }
        sub_141730680(((struct s_141730680_0 *)(v48)));
        v43 = v43 + 8;
        v44 = v44 - 8;
    } while (v44 != 0);
    return;
}

void sub_141730680(struct s_141730680_0 *a1)
{
    struct s_141730680_32 *v1;
    struct s_141730680_34 *v2, *v10;
    uint32_t v3, v4, v9, v16, v17, v18, v21, v22, v27, v34, v35, v36;
    void *v5, *v6, *v12, *v13, *v23, *v24, *v30, *v31;
    uint64_t v7, v8, v14, v15, v25, v26, v32, v33;
    uint32_t v11, v29;
    struct s_141730680_35 *v19;
    struct s_141730680_36 *v20, *v28;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149fefb08));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)a1->f0x0_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v5)) + v8);
                    v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                    v8 = v8 + 4;
                    if (v7 == v8) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v3) break;
                    if (v18 > v3) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v2 = NULL;
            } else {
                v2 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    a1->f0x8_64 = (uint64_t)v2;
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
    if (v19 == NULL) {
        v20 = NULL;
        a1->f0x10_64 = (uint64_t)v20;
        return;
    }
    v21 = *(uint32_u *)(a1->f0x0_64 + 4);
    if (v21 == 0) {
        v20 = NULL;
        a1->f0x10_64 = (uint64_t)v20;
        return;
    }
    if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
        v22 = v19->f0x14_32;
        if (v22 == 0) {
            v20 = NULL;
            a1->f0x10_64 = (uint64_t)v20;
            return;
        }
        v23 = (void *)v19->f0x18_64;
        v24 = *(ptr_u *)&g_14ab83ec0;
        v25 = (uint64_t)v22 << 2;
        v26 = 0;
        for (;;) {
            v27 = *(uint32_u *)(((char *)(v23)) + v26);
            v28 = ((struct s_140049890_34 *)(((char *)(v24)) + v27));
            if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v21) break;
            v26 = v26 + 4;
            if (v25 == v26) {
                v20 = NULL;
                a1->f0x10_64 = (uint64_t)v20;
                return;
            }
        }
    } else {
        v29 = v19->f0x14_32 - 1;
        if (v29 < 0) {
            v20 = NULL;
            a1->f0x10_64 = (uint64_t)v20;
            return;
        }
        v30 = (void *)v19->f0x18_64;
        v31 = *(ptr_u *)&g_14ab83ec0;
        v32 = 0;
        v33 = (uint32_t)v29;
        for (;;) {
            v34 = (uint32_t)(v32 + v33) >> 1;
            v35 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 2));
            v28 = ((struct s_140049890_34 *)(((char *)(v31)) + v35));
            v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
            if (v36 == v21) break;
            if (v36 > v21) {
                v33 = v34 - 1;
            } else {
                v32 = v34 + 1;
            }
            if ((int32_t)v32 > (int32_t)v33) {
                v20 = NULL;
                a1->f0x10_64 = (uint64_t)v20;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        v20 = v28->f0x19_8 != 0 ? v28 : NULL;
        a1->f0x10_64 = (uint64_t)v20;
        return;
    }
    v20 = NULL;
    a1->f0x10_64 = (uint64_t)v20;
    return;
}

void sub_141730820(struct s_141730820_0 *a1)
{
    struct s_141730820_32 *v1;
    struct s_141730820_33 *v2;
    struct s_141730820_34 *v3, *v11;
    uint32_t v4, v5, v10, v17, v18, v19, v22, v23, v28, v35, v36, v37, v40, v45, v49, v52, v57, v64, v65,
        v66;
    void *v6, *v7, *v13, *v14, *v24, *v25, *v31, *v32, *v39, *v47, *v48, *v53, *v54, *v60, *v61;
    uint64_t v8, v9, v15, v16, v26, v27, v33, v34, v41, v43, v44, v46, v55, v56, v62, v63;
    uint32_t v12, v30, v59;
    struct s_141730820_35 *v20;
    struct s_141730820_36 *v21, *v29;
    uint16_t v38, v42;
    struct s_141730820_37 *v50, *v58;
    struct s_141730820_38 *v51;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
    v2 = (struct s_141730820_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x0_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v12 = v1->f0x14_32 - 1;
                if (v12 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v13 = (void *)v1->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v4) break;
                    if (v19 > v4) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (__builtin_expect(!!(v11 == NULL), 1)) {
                v3 = NULL;
            } else {
                v3 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b20:
    a1->f0x8_64 = (uint64_t)v3;
    v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f810));
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v22 = v2->f0x4_32;
        if (v22 == 0) {
            v21 = NULL;
        } else {
            if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                v23 = v20->f0x14_32;
                if (v23 == 0) {
                    v21 = NULL;
                    goto L_b40;
                }
                v24 = (void *)v20->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = (uint64_t)v23 << 2;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    v29 = ((struct s_140049890_34 *)(((char *)(v25)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v22) break;
                    v27 = v27 + 4;
                    if (v26 == v27) {
                        v21 = NULL;
                        goto L_b40;
                    }
                }
            } else {
                v30 = v20->f0x14_32 - 1;
                if (v30 < 0) {
                    v21 = NULL;
                    goto L_b40;
                }
                v31 = (void *)v20->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = (uint32_t)v30;
                for (;;) {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v29 = ((struct s_140049890_34 *)(((char *)(v32)) + v36));
                    v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                    if (v37 == v22) break;
                    if (v37 > v22) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                    if ((int32_t)v33 > (int32_t)v34) {
                        v21 = NULL;
                        goto L_b40;
                    }
                }
            }
            if (__builtin_expect(!!(v29 == NULL), 1)) {
                v21 = NULL;
            } else {
                v21 = v29->f0x19_8 != 0 ? v29 : NULL;
            }
        }
    }
L_b40:
    v38 = v2->f0x10_16;
    a1->f0x10_64 = (uint64_t)v21;
    if (a1->f0x18_32 < v38) {
        v39 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4));
        v40 = a1->f0x1c_32;
        if (v40 != 0) {
            memcpy(v39, ((void *)(a1->f0x20_64)), ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4));
        }
        v41 = a1->f0x20_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        a1->f0x20_64 = (uint64_t)v39;
        a1->f0x18_32 = v38;
        v2 = (struct s_141730820_33 *)a1->f0x0_64;
    }
    v42 = v2->f0x10_16;
    if (v42 != 0) {
        v43 = v2->f0x8_64;
        v44 = (uint64_t)((uint32_t)v42 << 2) * 3;
        do {
            v45 = a1->f0x1c_32;
            if (__builtin_expect(!!(v45 == a1->f0x18_32), 0)) {
                sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 24)), (v45 > 1 ? v45 >> 1 : 1) + v45);
                v46 = a1->f0x1c_32;
            } else {
                v46 = v45;
            }
            v47 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v46 + 1;
            v48 = ((char *)(v47)) + (uint64_t)(uint32_t)v46 * 24;
            if (v47 != NULL) {
                sub_140a0bc90(v48, ((void *)(v43)));
            }
            sub_141730680(((struct s_141730680_0 *)(v48)));
            v43 = v43 + 12;
            v44 = v44 - 12;
        } while (v44 != 0);
        v2 = (struct s_141730820_33 *)a1->f0x0_64;
    }
    v49 = v2->f0x18_32;
    if (__builtin_expect(!!(v49 == 0), 1)) {
        v50 = NULL;
        a1->f0x28_64 = (uint64_t)v50;
        return;
    }
    v51 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
    if (v51 == NULL) {
        v50 = NULL;
        a1->f0x28_64 = (uint64_t)v50;
        return;
    }
    if (__builtin_expect(!!(v51->f0x20_8 != 1 || v51->f0x21_8 == 1), 1)) {
        v52 = v51->f0x14_32;
        if (v52 == 0) {
            v50 = NULL;
            a1->f0x28_64 = (uint64_t)v50;
            return;
        }
        v53 = (void *)v51->f0x18_64;
        v54 = *(ptr_u *)&g_14ab83ec0;
        v55 = (uint64_t)v52 << 2;
        v56 = 0;
        for (;;) {
            v57 = *(uint32_u *)(((char *)(v53)) + v56);
            v58 = ((struct s_141730820_37 *)(((char *)(v54)) + v57));
            if (*(uint32_u *)((v57 != 0 ? (uint64_t)v58 : (uint64_t)v57) + 32) == v49) break;
            v56 = v56 + 4;
            if (v55 == v56) {
                v50 = NULL;
                a1->f0x28_64 = (uint64_t)v50;
                return;
            }
        }
    } else {
        v59 = v51->f0x14_32 - 1;
        if (v59 < 0) {
            v50 = NULL;
            a1->f0x28_64 = (uint64_t)v50;
            return;
        }
        v60 = (void *)v51->f0x18_64;
        v61 = *(ptr_u *)&g_14ab83ec0;
        v62 = 0;
        v63 = (uint32_t)v59;
        for (;;) {
            v64 = (uint32_t)(v62 + v63) >> 1;
            v65 = *(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 2));
            v58 = ((struct s_141730820_37 *)(((char *)(v61)) + v65));
            v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v58 : (uint64_t)v65) + 32);
            if (v66 == v49) break;
            if (v66 > v49) {
                v63 = v64 - 1;
            } else {
                v62 = v64 + 1;
            }
            if ((int32_t)v62 > (int32_t)v63) {
                v50 = NULL;
                a1->f0x28_64 = (uint64_t)v50;
                return;
            }
        }
    }
    if (v58 != NULL) {
        v50 = v58->f0x19_8 != 0 ? v58 : NULL;
        a1->f0x28_64 = (uint64_t)v50;
        return;
    }
    v50 = NULL;
    a1->f0x28_64 = (uint64_t)v50;
    return;
}
