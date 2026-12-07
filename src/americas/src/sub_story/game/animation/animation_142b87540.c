#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b87540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d3e0.h"
#include "americas/src/sub_story/game/animation/animation_141f87210.h"
#include "americas/src/sub_story/game/animation/animation_143d2e530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61780.h"
#include "americas/src/sub_story/game/animation/animation_145ed9980.h"
#include "americas/src/sub_story/game/peds/peds_145ef4390.h"

int8_t sub_142b87540(struct s_142b87540_0 *a1, struct s_142b87540_1 *a2, struct class_146334660 *a3, struct s_142b87540_3 *a4)
{
    uint128_t xmm10;
    struct s_142b87540_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v14, v24, v38, v42, v47, v53, v54, v56, v58, v59, v63, v69, v70, v71,
        v76, v123, v136, v141, v143;
    void *v3, *v15, *v16, *v43, *v44, *v50, *v60, *v66, *v75, *v82, *v91, *v107, *v121, *v124, *v125,
        *v129, *v134;
    uint64_t v4, v8, v26, v34, v36, v45, v46, v51, v52, v55, v61, v62, v67, v68, v73, v74, v78, v79, v80,
        v81, v84, v85, v86, v87, v88, v89, v90, v93, v94, v97, v101, v102, v103, v122, v135, v138, v149;
    struct s_142b87540_35 *v5;
    struct s_142b87540_40 *v9;
    struct s_142b87540_36 *v12;
    uint128_t v13, v19, v22, v25, v27, v28, v29, v35, v98, v100, v104, v106, v108, v109, v110, v111, v112,
        v113, v114, v115, v117, v133, v137;
    float v17, v40, v92, v99, v105, v116, v118, v119, v120, v144;
    uint8_t v18, v20, v95, v132, v142;
    struct s_142b87540_34 *v21, *v23;
    struct s_142b87540_43 *v30;
    struct s_142b87540_45 *v31;
    uint16_t v32, v33;
    struct s_142b87540_37 *v37;
    struct s_142b87540_42 *v39, *v64;
    struct s_142b87540_38 *v41;
    struct s_142b87540_39 *v48;
    int32_t v49, v65;
    struct s_142b87540_41 *v57;
    struct s_142b87540_46 *v72;
    struct s_142b87540_47 *v77;
    struct s_142b87540_49 *v83;
    struct s_142b87540_50 *v96;
    v256_t v126, v127, v128, v130, v131;
    struct class_146334660 *v139;
    struct s_142b87540_57 *v140;
    struct s_1450cb0e0_0 *v145;
    struct s_1450cb0e0_0 *v146;
    struct s_1450cb0e0_0 *v147;
    struct s_1450cb0e0_0 *v148;
    struct s_142b87540_58 *v150, *v151;
    uint8_t local_ee0[8];
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint8_t local_ec8[8];
    uint64_t local_ec0;
    uint8_t local_eb8[8];
    uint32_t local_eb0;
    uint8_t local_eac[36];
    uint8_t local_e88[24];
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[32];
    uint8_t local_e28[80];
    uint8_t local_dd8[28];
    uint8_t local_db8[176];
    uint8_t local_a20[120];
    uint8_t local_9a8[80];
    uint8_t local_958[64];
    uint8_t local_530[80];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (struct s_142b87540_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_1404e36f0(*(uint32_u *)(a1->f0x20_64 + 16), 64) != 0) {
        return 0;
    }
    v2 = a2->f0x1c_32;
    v3 = (void *)a2 + (uint64_t)(v2 - 1) * 120;
    if (v2 != 0) {
        if (*(uint8_t *)(v3 + 144) != 1) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(v3 + 88);
            v6 = *(uint32_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14a9b1b90) + 6164);
            if (((uint8_t)v6 & 0x40) != 0) {
                return 0;
            }
            v4 = ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 >> 7);
        }
        v7 = *(uint32_u *)(v3 + 48);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                local_ed0 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                local_ed0 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
            }
        } else {
            local_ed0 = 0;
        }
    } else {
        v4 = 0;
        local_ed0 = 0;
    }
    v12 = (struct s_142b87540_36 *)sub_1450572a0(v1->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = v12->f0xc4_32;
        if (v14 == 0) {
            v13 = 0;
        } else {
            *(ptr_u *)local_ec8 = a1;
            v15 = (void *)v12->f0xc8_64;
            *(ptr_u *)local_ee0 = v1;
            v16 = v15 + (uint64_t)v14 * 20;
            v17 = 0.0f;
            v18 = 0;
            do {
                v19 = sub_143d2e530(*(uint32_u *)v15, *(uint32_u *)(v15 + 4));
                v17 = as_f32((uint32_t)v19) + v17;
                v20 = v18 + 1;
                v15 = v15 + 20;
                v18 = v20;
            } while (v15 != v16);
            v1 = *(ptr_u *)local_ee0;
            v13 = insert128(v19, as_u32(v17 / (float)(int32_t)(uint32_t)v20), 0, 32);
            a1 = *(ptr_u *)local_ec8;
        }
    }
    local_ec0 = (uint64_t)a3;
    if (v2 == 0) {
        sub_141f87210(local_e88);
        v21 = (struct s_142b87540_34 *)(uint64_t)v2;
        v22 = 0;
    } else {
        v23 = *(ptr_u *)(v3 + 88);
        v21 = (struct s_142b87540_34 *)(v23 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v3 + 144) & 1) != 0 ? (uint64_t)v23 : (uint64_t)&g_14a9b1b90));
        if ((uint8_t)sub_1452c83d0(v21->f0x15f0_8) == 0) {
            v22 = 0;
        } else if (v21->f0x15e8_8 != 2) {
            v22 = 0;
        } else if (v21->f0x15e8_8 == 2) {
            v24 = v21->f0x30_32;
            v25 = *(uint128_t *)((void *)v21 + 16);
            v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(v26 + 8) != (uint16_t)(v24 >> 16)) {
                xmm10 = 0x3f800000;
                v27 = 0;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
            } else {
                v30 = *(ptr_u *)v26;
                if (v30 == NULL) {
                    xmm10 = 0x3f800000;
                    v27 = 0;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                } else {
                    v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                    if (v31 == NULL) {
                        xmm10 = 0x3f800000;
                        v27 = 0;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else if (v31->f0x10_8 != 6) {
                        xmm10 = 0x3f800000;
                        v27 = 0;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                    } else {
                        v32 = v21->f0x34_16;
                        if (v32 == 0xfffe) {
                            xmm10 = 0x3f800000;
                            v27 = 0;
                            v28 = 0x3f80000000000000;
                            v29 = u128(0x3f800000, 0x0);
                        } else {
                            v33 = (uint16_t)sub_1403dc2f0(v30, v32);
                            if (v33 == 0xffff || v33 >= v31->f0x9a_16) {
                                xmm10 = 0x3f800000;
                                v27 = 0;
                                v28 = 0x3f80000000000000;
                                v29 = u128(0x3f800000, 0x0);
                            } else {
                                v34 = v31->f0x78_64 + ((uint32_t)v33 << 6);
                                xmm10 = *(uint128_t *)v34;
                                v27 = *(uint128_t *)(v34 + 48);
                                v28 = *(uint128_t *)(v34 + 16);
                                v29 = *(uint128_t *)(v34 + 32);
                            }
                        }
                    }
                }
            }
            v35 = (uint32_t)v25;
            v22 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(xmm10, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27)));
        } else {
            v22 = 0;
        }
        *(uint64_u *)&local_e88[16] = *(uint64_u *)(v3 + 72);
        *(uint128_t *)local_e88 = *(uint128_u *)(v3 + 56);
    }
    v36 = sub_1452f70d0(*(uint32_u *)local_e88, *(uint32_u *)&local_e88[4], 0, 0);
    v37 = (struct s_142b87540_37 *)v1->f0x20_64;
    v38 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v36 == 4);
    if (v37 == NULL) {
        v39 = NULL;
        v40 = 1.0f;
    } else {
        v41 = *(ptr_u *)&g_14a922f30;
        if (v41 == NULL) {
            v39 = NULL;
            v40 = 1.0f;
        } else {
            v37 = (struct s_142b87540_37 *)v37->f0x60_64;
            if (v37 == NULL) {
                v39 = NULL;
                v40 = 1.0f;
            } else {
                if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
                    v42 = v41->f0x14_32;
                    if (v42 == 0) {
                        v40 = 1.0f;
                        v39 = NULL;
                        goto L_b76;
                    }
                    v43 = (void *)v41->f0x18_64;
                    v44 = *(ptr_u *)&g_14ab83ec0;
                    v45 = (uint64_t)v42 << 2;
                    v46 = 0;
                    for (;;) {
                        v47 = *(uint32_u *)(v43 + v46);
                        v48 = v44 + v47;
                        if (*(uint64_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == (uint64_t)v37) break;
                        v46 = v46 + 4;
                        if (v45 == v46) {
                            v39 = NULL;
                            v40 = 1.0f;
                            goto L_b76;
                        }
                    }
                } else {
                    v49 = v41->f0x14_32 - 1;
                    if (v49 < 0) {
                        v39 = NULL;
                        v40 = 1.0f;
                        goto L_b76;
                    }
                    v50 = (void *)v41->f0x18_64;
                    v44 = *(ptr_u *)&g_14ab83ec0;
                    v51 = 0;
                    v52 = (uint32_t)v49;
                    for (;;) {
                        v53 = (uint32_t)(v51 + v52) >> 1;
                        v54 = *(uint32_u *)(v50 + ((uint64_t)v53 << 2));
                        v48 = v44 + v54;
                        v55 = *(uint64_u *)((v54 != 0 ? (uint64_t)v48 : (uint64_t)v54) + 32);
                        if (v55 == (uint64_t)v37) break;
                        if (v55 > (uint64_t)v37) {
                            v52 = v53 - 1;
                        } else {
                            v51 = v53 + 1;
                        }
                        if ((int32_t)v51 > (int32_t)v52) {
                            v39 = NULL;
                            v40 = 1.0f;
                            goto L_b76;
                        }
                    }
                }
                if (v48 == NULL) {
                    v40 = 1.0f;
                    v39 = NULL;
                } else if (v48->f0x19_8 != 1) {
                    v40 = 1.0f;
                    v39 = NULL;
                } else {
                    v37 = (struct s_142b87540_37 *)v48->f0x10_64;
                    v40 = v37->f0x14c_f32;
                    v56 = v37->f0x148_32;
                    sub_140019da0(v56, local_958);
                    if (*(uint32_u *)local_958 == 0) {
                        v39 = NULL;
                        v38 = v38;
                    } else {
                        sub_140019da0(v56, local_eac);
                        v57 = *(ptr_u *)&g_149e4e818;
                        v38 = v38;
                        if (v57 == NULL) {
                            v39 = NULL;
                        } else {
                            v58 = *(uint32_u *)local_eac;
                            if (v58 == 0) {
                                v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                v39 = NULL;
                            } else {
                                if (v57->f0x20_8 != 1 || v57->f0x21_8 == 1) {
                                    v59 = v57->f0x14_32;
                                    if (v59 == 0) {
                                        v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                        v39 = NULL;
                                        goto L_b76;
                                    }
                                    v60 = (void *)v57->f0x18_64;
                                    v61 = (uint64_t)v59 << 2;
                                    v62 = 0;
                                    for (;;) {
                                        v63 = *(uint32_u *)(v60 + v62);
                                        v64 = v44 + v63;
                                        if (*(uint32_u *)((v63 != 0 ? (uint64_t)v64 : (uint64_t)v63) + 32) == v58) break;
                                        v62 = v62 + 4;
                                        if (v61 == v62) {
                                            v39 = NULL;
                                            v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                            goto L_b76;
                                        }
                                    }
                                } else {
                                    v65 = v57->f0x14_32 - 1;
                                    if (v65 < 0) {
                                        v39 = NULL;
                                        v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                        goto L_b76;
                                    }
                                    v66 = (void *)v57->f0x18_64;
                                    v67 = 0;
                                    v68 = (uint32_t)v65;
                                    for (;;) {
                                        v69 = (uint32_t)(v67 + v68) >> 1;
                                        v70 = *(uint32_u *)(v66 + ((uint64_t)v69 << 2));
                                        v64 = v44 + v70;
                                        v71 = *(uint32_u *)((v70 != 0 ? (uint64_t)v64 : (uint64_t)v70) + 32);
                                        if (v71 == v58) break;
                                        if (v71 > v58) {
                                            v68 = v69 - 1;
                                        } else {
                                            v67 = v69 + 1;
                                        }
                                        if ((int32_t)v67 > (int32_t)v68) {
                                            v39 = NULL;
                                            v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                            goto L_b76;
                                        }
                                    }
                                }
                                if (v64 == NULL) {
                                    v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                    v39 = NULL;
                                } else {
                                    v39 = v64->f0x19_8 != 0 ? v64 : NULL;
                                    v37 = (struct s_142b87540_37 *)(uint64_t)v58;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b76:
    if (a4 != NULL) {
        v72 = (struct s_142b87540_46 *)a4->f0x10_64;
        v37 = (struct s_142b87540_37 *)sub_14583c460(v72->f0x18_16);
        if ((uint32_t)(uint64_t)v37 == 0) {
            return 1;
        }
        v73 = v72->f0x10_64;
        local_ed8 = (uint64_t)a4;
        *(uint8_t *)local_ec8 = v38;
        v74 = sub_145ed9980(v73, 0);
        v75 = (void *)sub_144d9c140(8, 8);
        *(uint64_u *)v75 = v74;
        *(uint64_u *)local_ee0 = (uint32_t)(uint64_t)v37;
        *(uint64_u *)&local_eac[4] = v4;
        if ((uint32_t)(uint64_t)v37 == 1) {
            v76 = 1;
        } else {
            v77 = (struct s_142b87540_47 *)local_ed8;
            v78 = 1;
            v79 = 1;
            v80 = 8;
            do {
                v81 = sub_145ed9980(*(uint64_u *)(v77->f0x10_64 + 16), (uint32_t)v78);
                if (v78 == (uint32_t)v79) {
                    v79 = ((uint32_t)v79 < 2 ? 1 : (uint32_t)v79 >> 1) + (uint32_t)v79;
                    v82 = (void *)sub_144d9c140(8, v79 << 3);
                    *(ptr_u *)local_eb8 = v82;
                    memcpy(v82, v75, v80);
                    sub_144d9c130(v75);
                    v75 = *(ptr_u *)local_eb8;
                    v77 = (struct s_142b87540_47 *)local_ed8;
                }
                *(uint64_u *)(v75 + v80) = v81;
                v78 = v78 + 1;
                v80 = v80 + 8;
            } while (*(uint64_u *)local_ee0 != v78);
            v76 = *(uint64_u *)local_ee0;
        }
    } else {
        if (v39 == NULL) {
            return 1;
        }
        v83 = (struct s_142b87540_49 *)v39->f0x10_64;
        v37 = (struct s_142b87540_37 *)sub_14583c460(v83->f0x18_16);
        if ((uint32_t)(uint64_t)v37 == 0) {
            return 1;
        }
        v84 = v83->f0x10_64;
        v85 = (uint32_t)(uint64_t)v37;
        *(uint8_t *)local_ec8 = v38;
        *(uint64_u *)&local_eac[4] = v4;
        v86 = sub_145ed9980(v84, 0);
        v75 = (void *)sub_144d9c140(8, 8);
        *(uint64_u *)v75 = v86;
        if ((uint32_t)(uint64_t)v37 == 1) {
            v76 = 1;
        } else {
            local_ed8 = v85;
            v87 = 1;
            v88 = 1;
            v89 = 8;
            do {
                v90 = sub_145ed9980(*(uint64_u *)(v39->f0x10_64 + 16), (uint32_t)v87);
                if (v87 == (uint32_t)v88) {
                    v88 = ((uint32_t)v88 < 2 ? 1 : (uint32_t)v88 >> 1) + (uint32_t)v88;
                    v91 = (void *)sub_144d9c140(8, v88 << 3);
                    *(ptr_u *)local_ee0 = v91;
                    memcpy(v91, v75, v89);
                    sub_144d9c130(v75);
                    v75 = *(ptr_u *)local_ee0;
                    v85 = local_ed8;
                }
                *(uint64_u *)(v75 + v89) = v90;
                v87 = v87 + 1;
                v89 = v89 + 8;
            } while (v85 != v87);
            v76 = v85;
        }
    }
    v92 = as_f32((uint32_t)v13) * 1.6666666f;
    v93 = v76;
    *(ptr_u *)&local_eac[28] = local_530;
    local_ed8 = (uint64_t)local_4b8;
    *(ptr_u *)&local_eac[20] = local_a20;
    *(ptr_u *)&local_eac[12] = local_9a8;
    *(float_u *)local_eb8 = v40 * as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v92 < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(1.0f, v92), 0.3f, 0.7f)), 0, 32)));
    local_eb0 = as_u32(1.0f / (float)(int32_t)v76);
    v94 = 0;
    v95 = 0;
    for (;;) {
        v96 = *(ptr_u *)(v75 + (v94 << 3));
        if (v96->f0x0_32 != -1) {
            v97 = *(uint64_u *)&g_146df5b88;
            v98 = v96->f0x20_64;
            v99 = v96->f0x28_f32;
            v100 = *(uint128_t *)((void *)v96 + 16);
            v101 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
            v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
            v103 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + (v102 >> 32);
            v104 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v101, (uint16_t)v102, 16, 16) & 0x7fff7fff7fff7fff)), v_fmul32x4(v_fsub32x4((uint128_t)v96->f0x30_64, v98), u128(0x3800010038000100, 0x3800010038000100)), v98);
            v105 = v96->f0x38_f32;
            *(uint64_u *)&g_146df5b88 = v103;
            xmm10 = v_shuffle32x4(v_shuffle32x4(xmm10, v104, 4, 5, 2, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v103 & 0x7fff), (v105 - v99) * 3.051851e-5f, v99)), 0, 1, 4, 3);
            v106 = v_fadd32x4(xmm10, v100);
            if (v96->f0x4_8 != 1 || *(uint64_u *)(local_ec0 + 8) == 0 || *(uint64_u *)(local_ec0 + 16) == 0) {
                if (v96->f0x5_8 == 1) {
                    v107 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v1->f0x9c_32) + 24) + 424) + 40) + 48);
                    v108 = *(uint128_t *)(v107 + 48);
                    v100 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v107 + 32), v108), v106, v108);
                }
            } else {
                sub_1452f6e80(local_ec0, local_958);
                v109 = (uint32_t)v106;
                v100 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), *(uint128_u *)&local_958[32], v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), *(uint128_u *)&local_958[16], v_fmuladd32x4(*(uint128_t *)local_958, v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)&local_958[48])));
            }
            v110 = *(uint128_t *)((void *)v1 + 112);
            v111 = (uint32_t)v100;
            *(uint8_t *)local_ee0 = (uint8_t)(v1->f0xfa_8 - 5) < 2;
            v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v113 = v_fsub32x4(v100, v22);
            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = (float)(int32_t)v96->f0x40_32;
            v117 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v110))));
            *(uint32_u *)&local_4b8[368] = 0;
            *(uint128_u *)&local_4b8[376] = 0;
            *(ptr_u *)&local_4b8[392] = local_328;
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_328[568] = 0;
            v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)));
            v119 = as_f32(rsqrtss(as_u32(v118)));
            v120 = f32_fma(v118 * (v119 * v119), -0.5f, 0.5f);
            sub_1451ae520(local_e48);
            if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
                memcpy(local_958, local_e48, 1264);
                v121 = (void *)local_ed8;
                v122 = (uint64_t)local_958;
            } else {
                v123 = *(uint32_u *)&local_e28[4];
                *(v256_u *)local_958 = *(v256_u *)local_e48;
                *(uint64_u *)&local_958[32] = 256;
                if (v123 != 0) {
                    if (v123 >= 257) {
                        *(uint32_u *)&local_958[32] = v123;
                    }
                    memcpy(&local_958[40], &local_e28[8], (uint64_t)v123 << 2);
                    *(uint32_u *)&local_958[36] = v123;
                }
                v124 = *(ptr_u *)&local_eac[20];
                v125 = *(ptr_u *)&local_eac[12];
                v126 = *(v256_u *)v124;
                v127 = *(v256_u *)(v124 + 32);
                v128 = *(v256_u *)(v124 + 64);
                v129 = *(ptr_u *)&local_eac[28];
                *(v256_u *)(v129 + 77) = *(v256_u *)(v124 + 77);
                *(v256_u *)(v129 + 64) = v128;
                *(v256_u *)(v129 + 32) = v127;
                *(v256_u *)v129 = v126;
                v130 = *(v256_u *)v125;
                v131 = *(v256_u *)(v125 + 32);
                v121 = (void *)local_ed8;
                *(v256_u *)(v121 + 48) = *(v256_u *)(v125 + 48);
                *(v256_u *)(v121 + 32) = v131;
                *(v256_u *)v121 = v130;
                v122 = (uint64_t)local_958;
            }
            v132 = *(uint8_t *)local_ee0;
            *(ptr_u *)local_958 = v121;
            v133 = *(uint32_u *)(g_146165ed8 + ((uint64_t)v132 << 2));
            v134 = (void *)sub_144febb80(v122);
            local_e68 = v_fsub32x4(v117, v_shuffle32x4(v133, v133, -1, -1, 4, -1));
            local_e58 = v117;
            sub_1451ae4b0(v134, &local_e58, &local_e68);
            *(uint64_u *)&local_4b8[376] = 0;
            sub_144f65500(*(uint64_u *)local_958, 0, 0, 0);
            *(uint64_u *)(*(uint64_u *)local_958 + 16) = 0;
            *(uint64_u *)&local_530[72] = 4;
            sub_144f64030(v122, 0, 0);
            v135 = sub_1400d0610(v122, 0);
            v136 = v96->f0x0_32;
            *(uint8_t *)local_ee0 = (uint8_t)v135 ^ 1;
            *(uint32_u *)local_e48 = v136;
            *(uint128_t *)&local_e48[16] = v117;
            *(uint128_u *)&local_e28[12] = 0;
            *(uint128_t *)local_e28 = 0;
            *(uint64_u *)&local_e28[28] = 0x3f8000003f800000;
            *(uint32_u *)&local_e28[36] = 0;
            *(uint64_u *)&local_e28[40] = 0xbf800000bf800000;
            *(uint64_u *)&local_e28[48] = 0x100000000;
            *(uint64_u *)&local_e28[64] = 0;
            *(uint64_u *)&local_e28[72] = 0x3f800000;
            *(uint32_u *)&local_dd8[16] = 0;
            *(uint128_t *)local_dd8 = 0;
            *(uint64_u *)&local_dd8[20] = 0xffffffff;
            ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_db8,   &v137);
            *(uint32_u *)&local_db8[24] = 0xfffcffff;
            *(uint32_u *)&local_db8[32] = 0;
            *(uint128_u *)&local_db8[36] = v_eq32x4(v137, v137);
            *(v256_u *)&local_db8[108] = v256(0, 0, 0, 0);
            *(v256_u *)&local_db8[88] = v256(0, 0, 0, 0);
            *(v256_u *)&local_db8[56] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_db8[52] = 8;
            *(uint64_u *)&local_db8[124] = 0x3f8000003f800000;
            *(uint32_u *)&local_db8[132] = 0x3f800000;
            *(uint64_u *)&local_db8[144] = 0;
            *(uint8_t *)&local_db8[152] = 255;
            *(uint128_u *)&local_db8[154] = 0;
            *(uint32_u *)&local_db8[172] = 0xffffffff;
            sub_145302dc0(local_e28, v1);
            sub_145302dc0(&local_e28[8], local_ed0);
            *(uint8_t *)&local_e28[54] = *(uint8_t *)local_ee0;
            v138 = sub_1404e36f0(*(uint32_u *)(a1->f0x20_64 + 16), 32);
            *(uint8_t *)&local_db8[161] = (uint8_t)v138 | *(uint8_t *)&local_eac[4];
            sub_145302dc0(local_dd8, v1);
            v139 = (struct class_146334660 *)local_ec0;
            v140 = (struct s_142b87540_57 *)v139->f0x8_64;
            if (v140 == NULL || v139->f0x10_64 == 0) {
                v141 = 0xd418625e;
            } else {
                v141 = v140->f0x4_32;
            }
            *(uint32_u *)&local_dd8[12] = v141;
            v142 = *(uint8_t *)local_ec8;
            v143 = local_eb0;
            v144 = *(float_u *)local_eb8;
            *(uint32_u *)&local_e28[24] = f32_to_i32_trunc(v116 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v118) & as_u32(f32_fma(v120, v119, v119) * v118)));
            *(uint8_t *)&local_db8[165] = v142;
            *(float_u *)&local_e28[28] = v144 * v96->f0x44_f32;
            *(uint32_u *)&local_e28[32] = v143;
            *(uint8_t *)&local_db8[168] = 1;
            sub_141c581a0(local_e48, 0, 4);
            *(uint64_u *)&local_db8[52] = 8;
            v145 = *(ptr_u *)local_dd8;
            if (v145 != NULL) {
                sub_1450cb0e0(v145, local_dd8);
            }
            *(uint64_u *)local_dd8 = 0;
            v146 = *(ptr_u *)&local_e28[16];
            if (v146 != NULL) {
                sub_1450cb0e0(v146, &local_e28[16]);
            }
            *(uint64_u *)&local_e28[16] = 0;
            v147 = *(ptr_u *)&local_e28[8];
            if (v147 != NULL) {
                sub_1450cb0e0(v147, &local_e28[8]);
            }
            *(uint64_u *)&local_e28[8] = 0;
            v148 = *(ptr_u *)local_e28;
            if (v148 != NULL) {
                sub_1450cb0e0(v148, local_e28);
            }
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_4b8[388] = 0;
            v149 = *(uint64_u *)&local_4b8[392];
            if ((uint64_t)local_328 != v149 && v149 != 0) {
                sub_144d9c130(v149);
            }
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_4b8[392] = 0;
            sub_144f67c80(local_958);
            v94 = v94 + 1;
            if (v94 == v93) {
                sub_144d9c130(v75);
                break;
            }
            v95 = 1;
        } else {
            v94 = v94 + 1;
            if (v93 == v94) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v75,   &v37);
                if ((v95 & 1) != 0) break;
                return 1;
            }
        }
    }
    sub_145ef4390(a1);
    v150 = (struct s_142b87540_58 *)local_ed0;
    if (v150 == NULL) {
        v151 = NULL;
    } else {
        v151 = v150->f0x30_8 == 3 ? v150 : NULL;
    }
    *(ptr_u *)local_958 = v1;
    *(ptr_u *)&local_958[8] = v151;
    sub_145a61780(local_958);
    ((void (*)(FD_ANYARGS))sub_141d5d3e0)(v1,   &v37);
    return 1;
}
