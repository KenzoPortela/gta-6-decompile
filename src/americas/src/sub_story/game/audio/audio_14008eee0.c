#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140071b80.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a960c0.h"
#include "americas/src/sub_story/game/stats/stats_141840490.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d170.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d1b0.h"
#include "americas/src/sub_story/game/network/network_1420ab2c0.h"
#include "americas/src/sub_story/game/system/system_1420ab2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437c0.h"
#include "americas/src/sub_story/game/audio/audio_1443c70b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144d9ded0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6130.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3eff0.h"
#include "americas/src/sub_story/game/peds/peds_144e46230.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecaa30.h"
#include "americas/src/sub_story/game/task/ai_144ed3530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"
#include "americas/src/sub_story/game/audio/audio_144f60ae0.h"
#include "americas/src/sub_story/game/script/script_144f60ce0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9de0.h"
#include "americas/src/sub_story/game/task/ai_145238060.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c780.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c790.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b38f0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf060.h"
#include "americas/src/sub_story/game/physics/physics_1455bf1f0.h"
#include "americas/src/sub_story/game/network/network_1455c70f0.h"

void class_14646d8b0__vf2(struct class_14646d8b0 *self, struct s_14008eee0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v9, v17, v19, v23, v25, v47, v48, v80, v84, v87, v109, v110, v122, v124, v126, v128,
        v129, v130, v131, v159;
    uint32_t v2, v7, v8, v12, v14, v15, v16, v21, v22, v24, v29, v32, v40, v42, v43, v44, v46, v50, v51,
        v53, v58, v60, v62, v67, v68, v69, v71, v72, v73, v76, v77, v78, v79, v95, v101, v158, v160, v162;
    uint8_t v3, v4, v5, v6, v10, v11, v26, v27, v36, v37, v38, v61, v88, v96, v99, v100, v103, v104, v105,
        v106, v107, v111, v112, v115, v119, v120, v139, v155, v156;
    uint16_t v13, v85, v86, v108, v157, v163;
    struct s_14008eee0_32 *v18;
    struct s_14008eee0_33 *v20;
    struct s_14008eee0_34 *v28;
    struct s_14008eee0_35 *v30;
    struct s_14008eee0_36 *v31;
    bool v33, v91, v94;
    struct s_14008eee0_37 *v34;
    struct s_14008eee0_1 *v35, *v39, *v70, *v113;
    struct s_14008eee0_39 *v41;
    struct s_14008eee0_42 *v45;
    struct s_14008eee0_43 *v49;
    struct s_14008eee0_51 *v52;
    void *v54, *v56, *v64, *v65, *v81, *v161, *v164;
    uint128_t v55, v57, v63, v66, v90, v92, v93, v102, v123, v132, v133, v134, v135, v136, v137, v138,
        v140, v141, v142, v145, v146, v147, v148, v149, v150, v152, v154;
    struct s_14008eee0_52 *v59;
    struct s_14008eee0_44 *v74;
    struct s_14008eee0_40 *v75, *v116, *v118;
    struct s_14008eee0_45 *v82;
    struct s_14008eee0_46 *v83;
    struct s_14008eee0_47 *v89, *v97, *v125, *v127;
    struct s_14008eee0_48 *v98;
    struct s_14008eee0_49 *v114;
    struct s_14008eee0_50 *v117;
    struct s_14204d170_0 *v121;
    float v143, v144, v151, v153;
    uint8_t local_129[5];
    uint8_t local_122[26];
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = a2->f0x20_64;
    *(uint64_u *)&local_122[18] = a4;
    *(uint64_u *)&local_122[10] = v1;
    v2 = a2->f0x90_32;
    self->f0x121_8 = a2->f0x92_16 == 0xffff ? v2 : ((int8_t)v2 > -1 ? (uint32_t)(uint8_t)(v2 << 1) : 255);
    v3 = (self->f0x127_8 & 0xbf) | ((a2->f0x95_8 >> 1) & 0x40);
    v4 = v3;
    self->f0x127_8 = v3;
    self->f0x129_8 = (self->f0x129_8 & 0xef) | ((a2->f0x95_8 << 3) & 0x10);
    v5 = self->f0x123_8;
    self->f0x125_8 = (self->f0x125_8 & 0xfe) | (uint8_t)(a2->f0xb4_32 >> 31);
    self->f0x123_8 = (v5 & 0x7f) | ((a2->f0x94_8 << 4) & 0x80);
    v6 = a2->f0x94_8 & 4;
    if ((v5 & 0x40) != 0) {
        v7 = a2->f0xa0_32;
        v8 = v7 >> 16;
        v9 = sub_144d9d7a0((uint16_t)v7, v8);
        if ((uint8_t)v9 == 0) {
            v10 = self->f0x138_8;
            if (v10 > 16) {
                v11 = 0;
                *(uint32_u *)&local_129[1] = 0;
                v12 = v8;
                v13 = v7;
            } else if (((uint32_t)0x12002 >> ((uint32_t)v10 & 0x1f)) & 1) {
                v14 = a2->f0xa4_32;
                if ((~v14 & 0x7ffe) != 0) {
                    v15 = (v14 >> 1) & 0x3fff;
                    v16 = (uint32_t)1 << ((uint8_t)(v14 >> 1) & 7);
                    v17 = v15 >> 3;
                    if (((uint8_t)v14 & 1) != 0) {
                        v18 = *(ptr_u *)&g_1498e6408;
                    } else {
                        v18 = *(ptr_u *)&g_1498e6400;
                    }
                    if ((v16 & *(uint8_t *)(v18->f0x28_64 + v17)) != 0) {
                        v19 = v15 * v18->f0x8_32 + v18->f0x0_64;
                        if (v19 != 0) {
                            v20 = *(ptr_u *)(v19 + 32);
                            if (v20 != NULL && v20->f0x30_8 == 1) {
                                v21 = v20->f0xf8_32;
                                v22 = v21 >> 16;
                                v23 = sub_144d9d7a0((uint16_t)v21, v22);
                                *(uint32_u *)&local_129[1] = (v23 & 0xffffffffffffff00) | 1;
                                v12 = v22;
                                v13 = v21;
                                v11 = v23;
                                goto L_b16;
                            }
                        }
                    }
                }
                v11 = 0;
                *(uint32_u *)&local_129[1] = 0;
                v12 = v8;
                v13 = v7;
            } else {
                v11 = 0;
                *(uint32_u *)&local_129[1] = 0;
                v12 = v8;
                v13 = v7;
            }
        } else {
            v11 = v9;
            *(uint32_u *)&local_129[1] = 0;
            v12 = v8;
            v13 = v7;
        }
    L_b16:
        sub_144ff5d30(local_108, v13 | (v12 << 16));
        v24 = *(uint32_u *)local_108;
        self->f0xe0_32 = v24;
        v4 = self->f0x127_8;
        self->f0x123_8 = (self->f0x123_8 & 0xfb) | (v11 << 2);
        self->f0x128_8 = (self->f0x128_8 & 0xf7) | ((((uint16_t)v12 < 0xfffc) & (uint8_t)v12) << 3);
    } else {
        *(uint32_u *)&local_129[1] = 0;
    }
    if (((v4 & 0x20) | v6) != 0) {
        v25 = sub_144de6130(a2);
        v26 = (uint8_t)(a2->f0xb4_32 >> 14) | (uint8_t)v25;
        self->f0x120_8 = v26;
        if (v6 != 0) {
            self->f0x120_8 = v26 | 8;
        }
    }
    v27 = a2->f0x30_8;
    if (v27 == 10) {
        v28 = (struct s_14008eee0_34 *)a2->f0x100_64;
        if (v28 != NULL && v28->f0x30_8 == 4) {
            v29 = v28->f0x9c_32;
            v30 = (struct s_14008eee0_35 *)sub_144de6230(v29);
            if (v30 != NULL && v30->f0x30_8 == 3) {
                v31 = (struct s_14008eee0_36 *)sub_144e34260(v29);
                if (v31 != NULL && (v31->f0x65_8 & 0x10) != 0) {
                    self->f0x120_8 = self->f0x120_8 | 1;
                }
            }
        }
    }
    if ((self->f0x126_8 & 0x10) != 0) {
        if (((uint32_t)28 >> ((uint32_t)v27 & 0x1f)) & 1) {
            v32 = a2->f0x9c_32;
            v33 = v27 != 4;
            if (v33) {
                *(uint32_u *)&local_122[2] = 0;
            } else {
                v34 = (struct s_14008eee0_37 *)sub_144fa4a90(v32);
                if (v34 == NULL) {
                    *(uint32_u *)&local_122[2] = 0;
                } else {
                    *(uint32_u *)&local_122[2] = ((uint64_t)v34 & 0xffffffffffffff00) | ((v34->f0x178_8 & 0x10) >> 4);
                }
            }
            *(uint32_u *)&local_122[6] = v32;
            v35 = (struct s_14008eee0_1 *)sub_144de6230(v32);
            if (v35 == NULL) {
                v36 = v27 == 2;
                v37 = 0;
            } else {
                v38 = v35->f0x30_8;
                v37 = v38 == 3;
                v36 = v27 == 2;
                if (v38 == 2) {
                    v39 = v35;
                    goto L_b41;
                }
            }
            if (*(uint8_t *)(sub_144f515e0(a2) + 48) != 2) {
                v39 = NULL;
            } else {
                v39 = (struct s_14008eee0_1 *)sub_144f515e0(a2);
            }
        L_b41:
            if (v36 != 0) {
                v39 = a2;
                v40 = self->f0xc4_32 & 0xfff800ff;
                self->f0xc4_32 = v40;
                v41 = (void *)self + 196;
                v42 = v40;
            } else if ((~v37 & (v27 != 3)) != 0) {
                if (v39 == NULL) {
                    v43 = self->f0xc4_32 & 0xfff800ff;
                    self->f0xc4_32 = v43;
                    v44 = v43;
                    goto L_b73;
                }
                if ((uint8_t)sub_144ed3530(v39->f0x20_64, v39->f0xfa_8) != 0) {
                    if (!v33) {
                        v45 = (struct s_14008eee0_42 *)sub_1450d94f0(*(uint32_u *)&local_122[6]);
                        if (v45 != NULL) {
                            v46 = v45->f0x50_32;
                            v47 = (uint64_t)v46 & 0x1ffff;
                            if (v47 == 0x1ffff) {
                                v48 = 0;
                            } else {
                                v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
                                if (v49 == NULL) {
                                    v48 = 0;
                                } else {
                                    v50 = v49->f0x30_32;
                                    v51 = *(uint32_u *)(v49->f0x28_64 + (v47 << 2));
                                    v48 = (((v46 >> 22) ^ ((v51 >> 17) & 0x3ff)) | ((v51 & v50) ^ v50)) == 0 ? v49->f0x8_32 * (uint32_t)v47 + v49->f0x0_64 : 0;
                                }
                            }
                            if (v48 == (uint64_t)v39) {
                                v52 = (struct s_14008eee0_51 *)sub_144f37d50(v45->f0x54_32, v45->f0x58_32);
                                if (v52 != NULL) {
                                    v53 = v52->f0x9c_32;
                                    if (v53 == 0x232d2b5f) {
                                        v54 = (void *)self + 196;
                                        v55 = 0;
                                        sub_144f60ce0(v54, v55);
                                        goto L_b63;
                                    }
                                    if (v53 == 0xac89920d) {
                                        v56 = (void *)self + 196;
                                        v57 = 0x3f800000;
                                        goto L_b62;
                                    }
                                    v58 = self->f0xc4_32;
                                    v59 = (struct s_14008eee0_52 *)sub_144e681d0(v39->f0x9c_32);
                                    if (v59 == NULL) {
                                        if ((v58 >> 17) & 1) {
                                            v60 = self->f0xc4_32 & 0xfff800ff;
                                            self->f0xc4_32 = v60;
                                            v41 = (void *)self + 196;
                                            v42 = v60;
                                            goto L_b65;
                                        }
                                    } else {
                                        v61 = v59->f0x4ea_8;
                                        if (((((v61 >> 4) ^ (v61 >> 3)) | !((v58 >> 17) & 1)) & 1) == 0) {
                                            v62 = self->f0xc4_32 & 0xfff800ff;
                                            self->f0xc4_32 = v62;
                                            v41 = (void *)self + 196;
                                            v42 = v62;
                                            goto L_b65;
                                        }
                                    }
                                    local_b8 = *(uint128_t *)((void *)a2 + 112);
                                    sub_144dc3790(&local_b8, local_108);
                                    v63 = sub_1400c69e0(local_108, 1, 0.0f, 0);
                                    v64 = (void *)self + 196;
                                    sub_144f60ce0(v64, v63);
                                    goto L_b63;
                                }
                            }
                        }
                        v65 = (void *)self + 196;
                        local_c8 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_c8, local_108);
                        v66 = sub_1400c69e0(local_108, 1, 0.0f, 0);
                        sub_144f60c90(v65, v66);
                        v67 = self->f0xc4_32 & 0xfff800ff;
                        self->f0xc4_32 = v67;
                        v41 = (void *)self + 196;
                        v42 = v67;
                        goto L_b65;
                    }
                    v56 = (void *)self + 196;
                    v57 = 0x3f800000;
                L_b62:
                    sub_144f60ce0(v56, v57);
                    v68 = self->f0xc4_32 & 0xfff800ff;
                    self->f0xc4_32 = v68;
                    v41 = (void *)self + 196;
                    v42 = v68;
                    goto L_b65;
                }
            L_b63:
                v69 = self->f0xc4_32 & 0xfff800ff;
                self->f0xc4_32 = v69;
                v41 = (void *)self + 196;
                v42 = v69;
            } else {
                v70 = v37 == 0 ? a2 : v35;
                sub_144f60ce0((void *)self + 196, sub_144e552d0((uint8_t)*(uint32_u *)(v70->f0x28_64 + 196)));
                if (v39 == NULL) {
                    v71 = *(uint32_u *)(sub_144e726b0(v70->f0x9c_32) + 848);
                    v39 = (struct s_14008eee0_1 *)sub_1455b38f0(v71);
                }
                v72 = self->f0xc4_32;
                if ((uint8_t)v72 != 0) {
                    self->f0x125_8 = self->f0x125_8 | 0x10;
                }
                v73 = v72 & 0xfff800ff;
                self->f0xc4_32 = v73;
                if (v39 == NULL) {
                    v44 = v73;
                    goto L_b73;
                }
                v41 = (void *)self + 196;
                v42 = v73;
            }
        L_b65:
            if ((uint8_t)sub_144ed3530(v39->f0x20_64, v39->f0xfa_8) != 0) {
                v74 = (struct s_14008eee0_44 *)sub_144ec8c40(v39->f0x9c_32);
                if (v74 != NULL) {
                    sub_1455bf1f0(v41, v74->f0x20_32);
                    v42 = v41->f0x0_32;
                }
                v42 = ((uint32_t)((uint64_t)v39 == *(uint64_u *)&g_1492e11b0) << 16) + (uint64_t)(v42 & 0xfffcffff) + 0x20000;
                v41->f0x0_32 = v42;
            }
            v75 = (struct s_14008eee0_40 *)v39->f0x28_64;
            if (v75 == NULL) {
                v76 = 0;
                v77 = (v42 & 0xfffbffff) | v76;
                v41->f0x0_32 = v77;
                v44 = v77;
            } else {
                v78 = (uint32_t)(v75->f0xb60_8 & 0x10) << 14;
                v79 = (v42 & 0xfffbffff) | v78;
                v41->f0x0_32 = v79;
                v44 = v79;
            }
        L_b73:
            if (self->f0xc8_32 != v44) {
                sub_14204d1b0(sub_1450705c0(self), v44);
                v44 = self->f0xc4_32;
            }
            self->f0xc8_32 = v44;
            if (((uint8_t)*(uint32_u *)&local_122[2] | ((self->f0x125_8 & 0x10) == 0)) == 0) {
                self->f0x120_8 = (self->f0x120_8 & 0xf8) + 1;
            }
        }
    }
    v80 = *(uint64_u *)&local_122[18];
    if ((self->f0x129_8 & 4) != 0) {
        v81 = (void *)sub_144e3bfa0(a2);
        v82 = (struct s_14008eee0_45 *)sub_144e8f430(v81, *(uint32_u *)&g_14999ed04);
        if (v82 != NULL) {
            v83 = (struct s_14008eee0_46 *)sub_144e8f430(*(uint64_u *)&local_122[10] + 16, *(uint32_u *)&g_14999ed44);
            if (v83 != NULL) {
                v84 = sub_141840490(v83->f0x30_64, v83->f0x38_16, v82->f0x8_32);
                v85 = v84;
                if ((uint16_t)v84 == 0xffff) {
                    self->f0x11c_16 = v84;
                    sub_1420ab2c0(v83->f0x58_64, v85);
                } else if ((uint8_t)sub_1420ab2f0(v83, (uint16_t)v84) == 0) {
                    v86 = self->f0x11c_16;
                    sub_1420ab2c0(v83->f0x58_64, v86);
                } else {
                    self->f0x11c_16 = v84;
                    sub_1420ab2c0(v83->f0x58_64, v85);
                }
            }
        }
    }
    if ((a2->f0x34_8 & 8) != 0) {
        sub_1455bf060(a2);
        sub_144f41080(self, a2, 0);
        v87 = sub_144ecaa30(a2);
        v88 = (uint8_t)v87 << 1;
        self->f0x129_8 = (self->f0x129_8 & 0xfd) | v88;
        v89 = (struct s_14008eee0_47 *)((v87 & 0xffffffffffffff00) | v88);
    } else {
        __unknown("unlifted vcvtph2ps",   a2->f0xc4_32,   &v90);
        v91 = 0.0f > as_f32((uint32_t)v90);
        __unknown("unlifted vcvtps2ph",   v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v92);
        __unknown("unlifted vcvtph2ps",   v92,   &v93);
        v94 = -1.0f > as_f32((uint32_t)v90);
        v95 = ((uint32_t)(v94 | (!(as_f32((uint32_t)v90) > 1.0f) & v91)) << 11) | (self->f0x118_32 & 0xfffff700) | (v94 ? 255 : (as_f32((uint32_t)v90) > 1.0f ? 255 : f32_to_i32_trunc(as_f32((uint32_t)v93) * 255.0f) & 0xff));
        self->f0x118_16 = v95;
        v89 = (struct s_14008eee0_47 *)(uint64_t)v95;
    }
    if (a2->f0x30_8 != 2 || (*(uint8_t *)&g_14908f6fa & 1) == 0) {
        v96 = self->f0x123_8;
        if ((v96 & 1) != 0) {
            if ((v96 & 2) == 0) {
                self->vt->vf42(self, a2, 1);
            }
            self->vt->vf43(self, a2);
            v89 = (struct s_14008eee0_47 *)(*(uint64_u *)&g_1498e6428 | *(uint64_u *)&g_1498e6410);
            if (((uint64_t)v89 & v80) != 0) {
                ((void (*)(FD_ANYARGS))sub_140a960c0)(a2,   &v89);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_145238060)(self,   &v89);
        }
    }
    self->f0x127_8 = self->f0x127_8 & 0xf3;
    if ((self->f0x12a_8 & 1) != 0) {
        v97 = (struct s_14008eee0_47 *)sub_145094fa0(self);
        if (v97 == NULL) {
            v89 = (struct s_14008eee0_47 *)self->f0x8_64;
            if (v89 != NULL) {
                v89 = (struct s_14008eee0_47 *)v89->f0x10_64;
                if (v89 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1443c70b0)(v89,   &v89);
                }
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_1443c70b0)(v97,   &v89);
        }
    }
    if ((*(uint64_u *)&g_148d7aa28 & v80) != 0) {
        v98 = (struct s_14008eee0_48 *)sub_1450705c0(self);
        if (v98 == NULL) {
            v99 = self->f0x124_8;
            v89 = (void *)self + 292;
            v100 = 0;
            v89->f0x0_8 = (v99 & 0x7f) | v100;
        } else {
            v101 = v98->f0x24_32;
            ((float (*)(FD_ANYARGS))sub_1401a8ac0)(v101,   &v102);
            v103 = self->f0x124_8;
            if (!(as_f32((uint32_t)v102) > 0.0f)) {
                v89 = (void *)self + 292;
                v104 = 0;
                v89->f0x0_8 = (v103 & 0x7f) | v104;
            } else {
                v105 = 128;
                v89 = (void *)self + 292;
                v89->f0x0_8 = (v103 & 0x7f) | v105;
            }
        }
    }
    self->f0x12e_16 = 0xffff;
    self->f0x110_64 = 0;
    self->f0x12a_8 = self->f0x12a_8 & 0xfd;
    v106 = self->f0x12c_8 & 0xfd;
    v107 = v106;
    self->f0x12c_8 = v106;
    *(uint16_u *)local_122 = 2047;
    v108 = self->f0x130_16;
    *(uint8_t *)local_129 = 0;
    if ((self->f0x123_8 & 4) != 0) {
        v109 = sub_144f57030(a2, *(uint32_u *)(*(uint8_t *)&local_129[1] != 0 ? (uint64_t)&self->f0xe0_32 : (uint64_t)&a2->f0xa0_32), local_122, (self->f0x124_8 & 0x20) != 0 ? (uint64_t)local_129 : 0);
        v107 = self->f0x12c_8;
        v110 = (uint32_t)v109;
        v111 = *(uint8_t *)local_129;
    } else {
        v110 = 0;
        v111 = 0;
    }
    self->f0x130_16 = v110;
    *(uint8_t *)local_129 = ((v107 >> 3) | v111) & 1;
    v112 = a2->f0x30_8;
    if (v112 == 3) {
        v113 = a2;
    } else {
        if (v112 != 4) {
            v113 = a2;
            goto L_b123;
        }
        v114 = (struct s_14008eee0_49 *)sub_144de6250(a2->f0x9c_32);
        if (v114 == NULL) {
            v113 = a2;
            goto L_b123;
        }
        v113 = (struct s_14008eee0_1 *)v114->f0x10_64;
        if (v113 == NULL) goto L_b123;
        v115 = v113->f0x30_8;
        if (v115 != 3) {
            if (v115 != 2) goto L_b123;
            if (self->f0xc4_8 != 0) goto L_b120;
            goto L_b123;
        }
    }
    v116 = (struct s_14008eee0_40 *)v113->f0x28_64;
    if (v116 != NULL) {
        if (!(as_f32((uint32_t)sub_144e552d0((uint8_t)v116->f0xc4_32)) >= 0.95f)) goto L_b123;
        v117 = (struct s_14008eee0_50 *)sub_1435a25b0(v113->f0x9c_32);
        if (v117 == NULL) goto L_b123;
        v113 = (struct s_14008eee0_1 *)sub_1455b38f0(v117->f0x350_32);
        if (v113 == NULL) goto L_b123;
    L_b120:
        v118 = (struct s_14008eee0_40 *)v113->f0x28_64;
        if (v118 != NULL && (v118->f0xb60_8 & 0x10) != 0) {
            self->f0x130_16 = 8189;
            v110 = (v110 & 0xffffffffffff0000) | 8189;
        }
    }
L_b123:
    v119 = self->f0x126_8;
    v120 = v119;
    if ((((v119 & 0x10) == 0) | ((uint16_t)v110 == v108)) == 0) {
        v121 = (struct s_14204d170_0 *)sub_1450705c0(self);
        if (v121 != NULL) {
            sub_14204d170(v121, (uint32_t)v110, *(uint16_u *)local_122);
            v120 = self->f0x126_8;
        }
    }
    if ((v120 & 0x10) != 0) {
        v122 = sub_1450705c0(self);
        if (v122 != 0) {
            if ((self->f0x12b_8 & 0x20) == 0) {
                v123 = 0;
            } else {
                v123 = (uint128_t)as_u32(*(float_u *)(g_14615f7d0 + ((uint64_t)((self->f0x12c_8 & 0x10) == 0) << 2)) * self->f0xf8_f32);
            }
            sub_14557c7b0(v122, v123);
            sub_14557c7a0(v122, (self->f0x12b_8 & 0x20) >> 5);
            sub_1437437c0(v122, *(uint8_t *)local_129);
            sub_14557c780(v122);
            sub_144d9ded0(v122, self->f0x12b_8 >> 7);
            if ((self->f0x12c_8 & 4) != 0) {
                v124 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_14557c790(v122, v124);
                v120 = v122;
            } else {
                v125 = (struct s_14008eee0_47 *)self->f0x8_64;
                if (v125 == NULL) {
                    v126 = 0;
                    sub_14557c790(v122, v126);
                    v120 = v122;
                } else {
                    v127 = (struct s_14008eee0_47 *)v125->f0x10_64;
                    if (v127 == NULL) {
                        v128 = 0;
                        sub_14557c790(v122, v128);
                        v120 = v122;
                    } else {
                        v129 = (uint32_t)sub_1401d7580(v127->f0x10_64, v127->f0x18_16, 0x6863ee2e);
                        sub_14557c790(v122, v129);
                        v120 = v122;
                    }
                }
            }
        }
    }
    v130 = *(uint64_u *)&g_1498e6428;
    v131 = *(uint64_u *)&g_148d7aa38 | *(uint64_u *)&g_148d7aa30 | v130;
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if ((v131 & v80) == 0) goto L_b147;
        VCALL(a2, 71)(a2, local_98);
        v132 = *(uint128_t *)local_98;
        v133 = *(uint128_t *)&local_98[16];
        v134 = v_fmul32x4(v_fsub32x4(v133, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = rsqrtps(v137);
        self->f0xf0_32 = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137)) >> 96);
        v139 = self->f0x138_8;
        if (v139 == 20 || v139 == 18) {
            self->vt->vf24(self, &local_a8);
            v140 = v_fmuladd32x4(v_fadd32x4(v133, v132), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(local_a8));
            v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
            v144 = as_f32(rsqrtss(as_u32(v143)));
            self->f0xf0_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v143) & as_u32(f32_fma(f32_fma(v144 * v144 * v143, -0.5f, 0.5f), v144, v144) * v143)) + self->f0xf0_f32;
        }
        v145 = *(uint128_t *)((void *)a2 + 112);
        v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        self->vt->vf23(self, local_108);
        v147 = *(uint128_t *)&local_108[48];
        v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v149 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v146, v146, 1, 3), v145), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v148, v148, 1, 3), v_fneg32x4(v147)));
        v150 = v149 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v151 = f32_min_x86(65408.0f, as_f32((uint32_t)v150));
        v152 = v_fmin_x86_32x4(u128(0x477f8000477f8000, 0x477f8000477f8000), v_shuffle32x4(v150, v150, 1, 2, 6, 7));
        v153 = as_f32((as_u32(f32_max_x86(f32_max_x86(1.5258789e-5f, f32_max_x86(v151, as_f32((uint32_t)v152))), as_f32((uint32_t)v_shuffle32x4(v152, v152, 1, 1, 3, 3)))) + 0x7804000) & 0x7f800000);
        v154 = v_shlv32x4(v_fadd32x4(v152, v_shuffle32x4((uint128_t)as_u32(v153), (uint128_t)as_u32(v153), 0, 0, 0, 0)), 0x1200000009);
        self->f0xf4_32 = ((uint32_t)!(as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 3, 3)) >= 0.0f) << 9) | !(as_f32((uint32_t)v149) >= 0.0f) | ((uint32_t)!(as_f32((uint32_t)v_shuffle64x2(v149, v149, 1, 2)) >= 0.0f) << 18) | (as_u32(v151 + v153) & 0x1fe) | (((uint32_t)v154 | ((uint32_t)(v154 >> 32) | ((as_u32(v153) << 4) + 0x10000000))) & 0xfffbfc00);
    } else if ((v131 & v80) == 0) goto L_b147;
    *(uint8_t *)local_108 = 0;
    self->f0x110_64 = sub_144e3eff0(a2, local_108);
    self->f0x12a_8 = (self->f0x12a_8 & 0xfd) | (*(uint8_t *)local_108 << 1);
    v120 = (uint8_t)(uint64_t)local_108;
L_b147:
    v155 = self->f0x138_8;
    if (v155 == 27 || v155 == 6) {
        if ((self->f0x2d0_8 & 8) != 0) {
            v156 = 1;
        } else {
            v156 = (self->f0x33c_8 & 0x40) >> 6;
        }
    } else {
        v156 = 0;
    }
    self->f0xc0_32 = (uint32_t)sub_144f3f640((void *)self + 24);
    sub_1451d9de0(self, a2, a3);
    sub_1455c70f0(a2, self, v80);
    if ((v130 & v80) != 0 || (v156 != 0 && (*(uint64_u *)&g_148d7aa30 & v80) != 0)) {
        sub_144e46230(self, a2);
        v157 = self->f0x12e_16;
        if (v157 != 0xffff) {
            v158 = a2->f0xa0_32;
            v159 = ((uint32_t)v157 << 6) + ((uint64_t)v157 << 2) + *(uint64_u *)&g_148406440;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v158, v158 >> 16) == 0) {
                v160 = 0;
            } else {
                v160 = (uint32_t)((v158 < 0xfffc0000) & (uint8_t)(v158 >> 16)) << 30;
            }
            v161 = (void *)(v159 + 52);
            v162 = v160 | *(uint32_u *)v161;
            *(uint32_u *)v161 = v162;
            v163 = *(uint16_u *)local_122;
            if (v163 != 2047) {
                *(uint32_u *)v161 = v162 | ((uint32_t)v163 << 13) | 0x80000000;
            }
            v164 = (void *)(v159 + 40);
            *(uint32_u *)v164 = *(uint32_u *)v164 | ((uint32_t)*(uint8_t *)local_129 << 3);
        }
    }
    self->f0x125_8 = self->f0x125_8 & 0xfd;
    self->f0x10_32 = a3;
    return;
}
