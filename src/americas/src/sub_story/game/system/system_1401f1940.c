#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/network/network_140266690.h"
#include "americas/src/sub_story/game/system/system_141f96530.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"
#include "americas/src/sub_story/game/script/script_1454a85d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455837e0.h"
#include "americas/src/sub_story/game/network/network_1455c2470.h"

int8_t class_146514960__vf6(struct class_146514960 *self, struct class_14646f650 *a2, struct s_1401f1940_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    struct s_1401f1940_32 *v1;
    uint8_t v2, v3, v4, v28, v29, v36, v37, v39, v40, v44, v48, v50, v51, v100, v153;
    struct s_1401f1940_33 *v5;
    void *v6, *v8, *v41, *v53, *v58, *v62, *v76, *v77, *v78, *v80, *v81;
    v256_t v7, v10, v11, v16, v17, v18, v19, v24, v25, v49, v52, v82, v151, v152;
    uint32_t v9, v42, v45, v61, v99, v156, v157;
    uint128_t v12, v13, v14, v15, v20, v21, v22, v23, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v79, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150;
    struct s_1401f1940_34 *v26, *v34;
    uint64_t v27, v31, v32, v43, v57, v63, v97, v98, v106, v155;
    int16_t v30;
    uint16_t v33;
    struct s_1401f1940_36 *v35;
    struct s_1401f1940_35 *v38;
    struct s_144e25a00_0 *v46;
    struct s_1401f1940_43 *v47;
    struct s_1401f1940_48 *v54;
    struct s_1401f1940_49 *v55;
    int32_t v56, v60;
    struct s_1401f1940_51 *v59;
    struct s_1401f1940_46 *v101, *v102, *v123;
    struct s_1401f1940_47 *v103, *v104;
    struct s_141f96530_1 *v105;
    struct s_1401f1940_38 *v154;
    uint8_t local_159;
    uint8_t local_158[72];
    uint8_t local_108[44];
    uint8_t local_d8[9];
    uint8_t local_c8[9];

    v1 = (struct s_1401f1940_32 *)a7;
    if (v1 == NULL) {
        return 0;
    }
    if ((self->f0x5e_8 & 0x10) == 0) {
        return 0;
    }
    if (self->f0x18_64 == 0) {
        return 0;
    }
    if (self->f0x3c_8 == 2) {
        return 0;
    }
    v2 = self->f0x29c_8;
    v3 = a10;
    local_159 = v2;
    v4 = v2 | 0x20;
    self->f0x29c_8 = v4;
    self->f0x29c_8 = (v4 & 0xf7) | ((uint8_t)sub_144f480e0(a2, self->f0x29a_16) << 3);
    v5 = (struct s_1401f1940_33 *)self->vt->vf16__purecall(self);
    sub_140266690(self, local_158, a2, v5, self->f0x40_8, (a2->f0xb17_8 & 0x20) >> 5, v3);
    v6 = (void *)self + 96;
    self->f0xa0_64 = *(uint64_u *)&local_158[64];
    v7 = *(v256_u *)local_158;
    v8 = (void *)self + 128;
    *(v256_u *)v8 = *(v256_u *)&local_158[32];
    *(v256_u *)v6 = v7;
    v9 = *(uint32_u *)&g_14908f6f0;
    if (v9 == 0) {
        self->f0xe8_64 = self->f0xa0_64;
        v10 = *(v256_u *)v6;
        v11 = *(v256_u *)v8;
        v12 = trunc128_256(v11);
        v13 = extract128_256(v11, 128);
        v14 = trunc128_256(v10);
        v15 = extract128_256(v10, 128);
    } else {
        *(ptr_u *)local_c8 = v5;
        *(uint8_t *)&local_c8[8] = self->f0x40_8;
        sub_1455837e0(local_108, self, v9 + (uint32_t)sub_144e51e70(self, local_c8));
        sub_140266690(self, local_158, a2, *(uint64_u *)local_108, *(uint8_t *)&local_108[8], (a2->f0xb17_8 & 0x20) >> 5, 0);
        self->f0xe8_64 = *(uint64_u *)&local_158[64];
        v16 = *(v256_u *)local_158;
        v17 = *(v256_u *)&local_158[32];
        v12 = trunc128_256(v17);
        v13 = extract128_256(v17, 128);
        v14 = trunc128_256(v16);
        v15 = extract128_256(v16, 128);
    }
    *(v256_u *)((void *)self + 200) = concat256_128(v13, v12);
    *(v256_u *)((void *)self + 168) = concat256_128(v15, v14);
    if ((uint8_t)sub_1455c2470(a2->f0x810_32) == 0 || *(uint8_t *)&g_14908f71a == 0) {
        self->f0x130_64 = self->f0xa0_64;
        v18 = *(v256_u *)v6;
        v19 = *(v256_u *)v8;
        v20 = trunc128_256(v19);
        v21 = extract128_256(v19, 128);
        v22 = trunc128_256(v18);
        v23 = extract128_256(v18, 128);
    } else {
        *(ptr_u *)local_d8 = v5;
        *(uint8_t *)&local_d8[8] = self->f0x40_8;
        sub_1455837e0(local_108, self, (uint32_t)(sub_144e51e70(self, local_d8) + 2));
        sub_140266690(self, local_158, a2, *(uint64_u *)local_108, *(uint8_t *)&local_108[8], (a2->f0xb17_8 & 0x20) >> 5, 0);
        self->f0x130_64 = *(uint64_u *)&local_158[64];
        v24 = *(v256_u *)local_158;
        v25 = *(v256_u *)&local_158[32];
        v20 = trunc128_256(v25);
        v21 = extract128_256(v25, 128);
        v22 = trunc128_256(v24);
        v23 = extract128_256(v24, 128);
    }
    *(v256_u *)((void *)self + 272) = concat256_128(v21, v20);
    *(v256_u *)((void *)self + 240) = concat256_128(v23, v22);
    v26 = (struct s_1401f1940_34 *)v5->f0x18_64;
    v27 = sub_144e51960(v26);
    if ((uint8_t)v27 == 0) {
        v28 = self->f0x29d_8 & 0xfe;
        v29 = v28;
        self->f0x29d_8 = v28;
        v30 = v5->f0x34_16;
        if (v30 >= 1) {
            v31 = (int64_t)v30 * 112;
            v32 = 0;
            do {
                v33 = *(uint16_u *)(v5->f0x20_64 + v32 + 34);
                if (v33 == 0xffff) goto continue_b22;
                v34 = (struct s_1401f1940_34 *)v5->f0x18_64;
                if (v34 == NULL) goto continue_b22;
                v35 = *(ptr_u *)((void *)v34 + (uint64_t)v33 * 272 + 24);
                if (v35 != NULL && v35->f0x6c_16 >= 2) {
                    v36 = v29 | 1;
                    self->f0x29d_8 = v36;
                    v29 = v36;
                }
            continue_b22:
                v32 = v32 + 112;
            } while (v31 != v32);
        }
    } else if (v26 == NULL) {
        v37 = 0;
        self->f0x29d_8 = (self->f0x29d_8 & 0xfe) | v37;
    } else {
        v38 = (struct s_1401f1940_35 *)v26->f0x18_64;
        if (v38 == NULL) {
            v39 = 0;
        } else {
            v39 = v38->f0x6c_16 > 1;
        }
        self->f0x29d_8 = (self->f0x29d_8 & 0xfe) | v39;
    }
    v40 = self->f0x29c_8;
    if ((v40 & 8) == 0) {
        v41 = (void *)v1->f0x10_64;
        v42 = *(uint32_u *)(*(uint64_u *)(v41 + ((uint64_t)self->f0x54_32 << 3)) + 112);
        if (v42 != 0) {
            if (a3->f0x30_8 != 4) {
                v43 = VCALL(a3, 81)(a3, v41);
                v44 = local_159;
                if ((uint8_t)v43 == 0) {
                    v45 = 0xffffffff;
                } else {
                    sub_14006e840(VCALL(a3, 21)(a3), local_158, v42);
                    if (*(uint8_t *)local_158 == 0) {
                        v45 = 0xffffffff;
                    } else {
                        v45 = *(uint32_u *)&local_158[4];
                    }
                }
            } else {
                v45 = self->f0x58_32;
                v44 = local_159;
            }
            if (VCALL(a3, 21)(a3)   == 0) {
                v46 = (struct s_144e25a00_0 *)a3->f0xf0_64;
                v47 = (struct s_1401f1940_43 *)sub_144e25a00(v46);
            } else {
                v47 = (struct s_1401f1940_43 *)VCALL(a3, 21)(a3);
                v46 = (struct s_144e25a00_0 *)__clobbered_rcx;
            }
            v48 = self->f0x29c_8;
            if ((v48 & 2) != 0) {
                v49 = *(v256_u *)((void *)self + 512);
                *(v256_u *)((void *)self + 608) = *(v256_u *)((void *)self + 544);
                *(v256_u *)((void *)self + 576) = v49;
                v50 = v48 | 4;
            } else {
                v50 = v48 & 0xf9;
            }
            self->f0x29c_8 = v50;
            if (v45 == -1 || v47 == NULL || (int32_t)v45 >= (int32_t)v47->f0x1d4_32) {
                self->f0x29c_8 = v50 & 0xfc;
                return 1;
            }
            v51 = (v44 >> 5) & a5;
            if (v51 != 0) {
                v52 = *(v256_u *)((void *)self + 320);
                *(v256_u *)((void *)self + 416) = *(v256_u *)((void *)self + 352);
                *(v256_u *)((void *)self + 384) = v52;
            }
            if ((*(uint8_t *)(*(uint64_u *)(self->vt->vf16__purecall(self)   + 24) + 256) & 1) != 0) {
                v53 = (void *)sub_144e258f0(a3);
                v54 = (struct s_1401f1940_48 *)VCALL(v53, 54)(v53);
                if (v54 == NULL) {
                    if (sub_1450b8120(*(uint64_u *)(sub_144e258f0(a3) + 368)) == 0) goto L_b50;
                } else {
                    if (v54->f0xf4_32 == 0) goto L_b50;
                    v55 = (struct s_1401f1940_49 *)VCALL(a3, 21)(a3);
                    v56 = v55->f0x1d0_32;
                    v57 = v45;
                    if ((int32_t)v45 >= v56) {
                        v58 = (void *)v55->f0x198_64;
                        do {
                            v57 = sub_144e33d10(v58, (uint32_t)v56, (uint32_t)v57);
                        } while ((int32_t)v57 >= v56);
                    }
                    if ((uint8_t)sub_1454a85d0(v54->f0x78_64, (uint32_t)v57) != 0) goto L_b50;
                }
                VCALL(a3, 27)(a3, v45, (void *)self + 512);
                v59 = (struct s_1401f1940_51 *)VCALL(a3, 21)(a3);
                v60 = v59->f0x1d0_32;
                v61 = v45 - v60;
                if ((int32_t)v45 >= v60) {
                    v62 = (void *)v59 + 416;
                    v45 = v61;
                } else {
                    v62 = (void *)(v59->f0x18_64 + 48);
                }
                v63 = *(uint64_u *)v62 + ((int64_t)(int32_t)v45 << 6);
                v64 = *(uint128_t *)(v63 + 16);
                v65 = *(uint128_t *)v63;
                v66 = *(uint128_t *)(v63 + 32);
                v67 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
                v68 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
                v69 = v_shuffle32x4(v64, 0, 2, 6, 3, 7);
                v70 = *(uint32_u *)(v63 + 52);
                v71 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
                v72 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
                v73 = *(uint32_u *)(v63 + 48);
                v74 = *(uint32_u *)(v63 + 56);
                v75 = v_shuffle32x4(v_shuffle32x4(v65, v66, 2, 6, 3, 7), v69, 0, 4, 1, 5);
                v76 = (void *)self + 448;
                *(uint128_t *)v76 = v71;
                v77 = (void *)self + 464;
                *(uint128_t *)v77 = v72;
                v78 = (void *)self + 480;
                *(uint128_t *)v78 = v75;
                v79 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v72, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
                v80 = (void *)self + 496;
                *(uint128_t *)v80 = v79;
                v81 = *(ptr_u *)(VCALL(a3, 21)(a3, v69, v72, v79)   + 8);
                if (v81 == NULL) {
                    v82 = *(v256_u *)v76;
                    *(v256_u *)&local_158[32] = *(v256_u *)v78;
                    *(v256_u *)local_158 = v82;
                    v81 = v76;
                } else {
                    v83 = *(uint128_t *)(v81 + 16);
                    v84 = *(uint128_t *)(v81 + 32);
                    v85 = *(uint128_t *)(v81 + 48);
                    v86 = *(uint128_t *)v81;
                    v87 = v_fadd32x4(v_shuffle32x4(v83, v_shuffle32x4(v84, v83, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v88 = v_fmul32x4(v87, *(uint128_u *)v80);
                    v89 = v_fmul32x4(v87, *(uint128_u *)v78);
                    v90 = v_fmul32x4(v87, *(uint128_u *)v77);
                    v91 = v_fmul32x4(v87, *(uint128_u *)v76);
                    v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v93 = (uint32_t)v91;
                    v94 = (uint32_t)v88;
                    v95 = (uint32_t)v90;
                    *(uint128_t *)local_158 = v_fmuladd32x4(v84, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                    v96 = (uint32_t)v89;
                    *(uint128_t *)&local_158[16] = v_fmuladd32x4(v84, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
                    *(uint128_t *)&local_158[32] = v_fmuladd32x4(v84, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
                    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v84, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v86, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v85))));
                }
                v97 = ((uint64_t)v81 & 0xffffffffffffff00) | (self->f0x29c_8 | 2);
                goto L_b76;
            }
        L_b50:
            v98 = v45;
            VCALL(a3, 29)(a3, v98, local_158);
            v99 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_158));
            v100 = ~(uint8_t)v99;
            if ((v100 & 7) != 0) {
                v101 = (struct s_1401f1940_46 *)(((uint64_t)v99 & 0xffffffffffffff00) | v100);
                v97 = ((uint64_t)v101 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
            } else {
                v102 = (struct s_1401f1940_46 *)sub_144e258f0(a3);
                if (v102 == NULL) {
                    v97 = ((uint64_t)v102 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                } else {
                    v103 = (struct s_1401f1940_47 *)v102->f0x170_64;
                    if (v103 == NULL) {
                        v97 = ((uint64_t)v102 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                    } else {
                        v104 = (struct s_1401f1940_47 *)v103->f0x4a0_64;
                        if (v104 == NULL) {
                            v105 = (struct s_141f96530_1 *)(v103->f0x1d8_64 + (uint64_t)*(uint16_u *)(v103->f0x1c8_64 + v98 * 6) * 10);
                            if (v45 != (uint32_t)*(int16_u *)((void *)v105 + 6)) {
                                v97 = ((uint64_t)v102 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                                goto L_b76;
                            }
                            v104 = v103;
                            v106 = (uint64_t)local_108;
                        } else {
                            v105 = (struct s_141f96530_1 *)(v104->f0x1d8_64 + (uint64_t)*(uint16_u *)(v104->f0x1c8_64 + v98 * 6) * 10);
                            if (v45 != (uint32_t)*(int16_u *)((void *)v105 + 6)) {
                                v97 = ((uint64_t)v102 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                                goto L_b76;
                            }
                            v106 = (uint64_t)local_108;
                        }
                        sub_141f96530(v104, v105, v106);
                        v107 = *(uint128_t *)local_108;
                        v108 = *(uint32_u *)&local_108[12];
                        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                        v110 = *(uint128_t *)&local_108[16];
                        v111 = v_fadd32x4(v107, v107);
                        v112 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                        v113 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
                        v114 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
                        v115 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
                        v116 = v_fmuladd32x4(v113, v111, v_fmul32x4(v114, v109));
                        v117 = v_fmuladd32x4(v_fneg32x4(v109), v115, v_fmul32x4(v112, v111));
                        v118 = v_fmuladd32x4(v_fneg32x4(v115), v113, v_fneg32x4(v_fmuladd32x4(v112, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v119 = *(uint32_u *)&local_108[32];
                        v120 = v_fmul32x4(v_shuffle32x4(v117, v_shuffle32x4(v118, v116, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v119, v119, 0, 0, 0, 0));
                        v121 = *(uint32_u *)&local_108[36];
                        v122 = *(uint32_u *)&local_108[40];
                        v123 = *(ptr_u *)(sub_144e25940(v102->f0x170_64, v102->f0x1a0_64) + 8);
                        v124 = *(uint128_t *)((void *)v123 + 16);
                        v125 = *(uint128_t *)((void *)v123 + 32);
                        v126 = *(uint128_t *)v123;
                        v127 = *(uint128_t *)((void *)v123 + 48);
                        v128 = v_fmul32x4(v110, v_fadd32x4(v_shuffle32x4(v124, v_shuffle32x4(v125, v124, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v129 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                        v132 = rsqrtps(v131);
                        v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131);
                        v134 = rcpps(v133);
                        v135 = v_select32x4(v_fcmp_oeq32x4(v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134));
                        v136 = (uint32_t)v128;
                        v137 = v_fmul32x4(v135, v120);
                        v138 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v_shuffle32x4(v117, v118, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v121, v121, 0, 0, 0, 0)), v135);
                        v139 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v118, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v122, v122, 0, 0, 0, 0)), v135);
                        v140 = (uint32_t)v137;
                        v141 = (uint32_t)v138;
                        *(uint128_t *)local_158 = v_fmuladd32x4(v125, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v126)));
                        v142 = (uint32_t)v139;
                        v143 = v_fmuladd32x4(v125, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmuladd32x4(v126, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v127)));
                        v144 = v_shuffle32x4(v143, v127, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v133, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v146 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v125, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v126))), v145, 0, 1, 2, 4);
                        *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v125, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v126))), v145, 0, 1, 2, 6);
                        v147 = v_fround_rtz32x4(v_fmul32x4(v144, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v146, v146)));
                        v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
                        v149 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v_fneg32x4(v147), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v127), 0, 1, 2, 7);
                        v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v149);
                        v97 = ((uint64_t)v123 & 0xffffffffffffff00) | (self->f0x29c_8 & 0xfd);
                    }
                }
            }
        L_b76:
            v151 = *(v256_u *)local_158;
            *(v256_u *)((void *)self + 352) = *(v256_u *)&local_158[32];
            *(v256_u *)((void *)self + 320) = v151;
            if (v51 == 0) {
                v152 = *(v256_u *)local_158;
                *(v256_u *)((void *)self + 416) = *(v256_u *)&local_158[32];
                *(v256_u *)((void *)self + 384) = v152;
            }
            self->f0x29c_8 = (uint8_t)v97 | 1;
            v153 = self->f0x29d_8;
            self->f0x29d_8 = (v153 & 0xfb) | ((uint8_t)(((v97 & 0xffffffffffffff00) | v153) << 1) & 4);
            return 1;
        }
    }
    self->f0x29c_8 = v40 & 0xfe;
    if ((v40 & 0x10) != 0) {
        v154 = (struct s_1401f1940_38 *)sub_144e333d0(48, 1, 1, 1);
        self->f0x290_64 = (uint64_t)v154;
        *(v256_u *)v154 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v154 + 16) = v256(0, 0, 0, 0);
        v155 = *(uint64_u *)&g_14a943aa8;
        v156 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - v155) >> 5);
        v154->f0x28_32 = v156;
        v154->f0x20_32 = v156;
        v157 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v155) >> 5);
        v154->f0x2c_32 = v157;
        v154->f0x24_32 = v157;
    } else {
        self->f0x290_64 = 0;
    }
    return 0;
}
