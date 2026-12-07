#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1425581f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012a9a0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140b9bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_1412f7f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_1425590b0.h"
#include "americas/src/sub_story/game/network/network_1425590c0.h"
#include "americas/src/sub_story/game/peds/peds_1425591e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_1440fbff0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

uint64_t sub_1425581f0(struct s_1425581f0_0 *a1, struct s_1425581f0_1 *a2, uint8_t a3, uint128_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v5, v12, v27, v41, v61, v64, v65, v74, v75, v76, v84, v86, v87, v88, v94, v95,
        v96, v98, v99, v101;
    struct s_1425581f0_32 *v2;
    void *v6, *v7, *v13, *v24, *v25, *v35, *v85, *v91, *v104;
    v256_t v8, v14;
    float v9, v69, v70;
    uint128_t v10, v11, v16, v17, v18, v19, v20, v21, v36, v37, v38, v46, v47, v51, v52, v66, v67, v68;
    uint64_t v15, v39, v55, v56, v62, v77, v82, v83, v90, v93, v97, v103, v105;
    uint8_t v22, v40, v73, v79;
    struct s_1425581f0_36 *v23;
    struct s_1425581f0_37 *v26;
    bool v28;
    struct s_1425581f0_39 *v29;
    struct s_1425581f0_40 *v30;
    struct s_1425581f0_0 *v31;
    struct s_1425581f0_41 *v32, *v45, *v48, *v57, *v71, *v80;
    struct s_1425581f0_42 *v33, *v49, *v58, *v60, *v72;
    uint16_t v34;
    struct s_1425581f0_44 *v42;
    struct s_1425581f0_45 *v43;
    struct s_1425581f0_46 *v44;
    struct s_1425581f0_52 *v50;
    struct s_1425581f0_47 *v53;
    struct s_14048d2f0_0 *v54;
    struct s_1450bc1b0_1 *v59;
    struct s_1425581f0_48 *v63;
    struct s_1425581f0_49 *v78;
    struct s_1425581f0_50 *v81;
    struct s_1425581f0_53 *v89;
    struct s_1425581f0_51 *v92;
    struct s_1425581f0_54 *v100;
    struct s_1425581f0_55 *v102;
    struct s_1452e2b10_0 *v106;
    struct s_1452e2b10_0 *v107;
    uint32_t local_27c;
    uint128_t local_278;
    uint8_t local_260[24];
    uint8_t local_248[32];
    uint8_t local_228[128];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[77];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1425581f0_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0xa8_32 == -1) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1425581f0_32 *)v2->f0x88_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)((void *)v2 + 24);
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(*(uint64_u *)((void *)v2 + 40) + ((uint64_t)v4 << 2));
    if ((~v5 & *(uint32_u *)((void *)v2 + 48)) != 0) {
        return (uint64_t)v2;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v6 = *(ptr_u *)v2;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1425581f0_32 *)sub_14523f870(*(uint32_u *)(v6 + v4 * *(uint32_u *)((void *)v2 + 8) + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v7 = *(ptr_u *)((void *)v2 + 832);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = *(v256_u *)(v7 + 64);
    v9 = as_f32(a7);
    *(v256_u *)&local_118[16] = *(v256_u *)(v7 + 80);
    *(v256_u *)local_118 = v8;
    v10 = *(uint128_t *)(v7 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_248 = 0;
    local_278 = 0;
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        sub_145225c60(sub_144fa1020(v1), local_228, 7);
        *(uint128_t *)local_248 = *(uint128_t *)local_228;
        r15 = (uint64_t)local_228;
        v12 = 0;
    } else {
        v13 = (void *)a6;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = *(v256_u *)(v13 + 32);
            *(v256_u *)local_118 = *(v256_u *)v13;
            *(v256_u *)&local_118[32] = v14;
            if (__builtin_expect(!!(!(v9 > 0.0f)), 0)) {
                v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            } else {
                v12 = 0;
            }
        }
        v15 = sub_1453aaf60(1);
        v16 = *(uint128_t *)(v15 + 16);
        v17 = *(uint128_t *)(v15 + 48);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_118[48], v19), v16), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        *(uint128_t *)local_248 = v_fmuladd32x4(v16, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v19);
    }
    if ((uint8_t)sub_145311e60(a2) == 0) {
        v22 = 0;
    } else if ((uint8_t)sub_140481200(a1) == 0) {
        v22 = 0;
    } else {
        v23 = (struct s_1425581f0_36 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = (void *)v23->f0x1e68_64;
            if (v24 == NULL) {
                v22 = 0;
            } else {
                v25 = v24 + 96;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v25)) & 7) != 0) {
                    local_278 = *(uint128_t *)v25;
                    v22 = 1;
                } else {
                    v22 = 0;
                }
            }
        }
    }
    v26 = (struct s_1425581f0_37 *)sub_14048d720(a1);
    local_27c = v12;
    if (v26 != NULL && (v26->f0x5d9_8 & 1) != 0) {
        v22 = (uint8_t)sub_141a483d0(v26, &local_278) == 0 ? (uint32_t)v22 : 1;
    }
    v27 = a1->f0x9c_32;
    v28 = (uint8_t)sub_144e238f0(v27) == 0;
    if (!v28 && v22 == 0) {
        sub_1440fbff0(*(uint64_u *)(sub_144da6540(v27) + 4264), local_228);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_228)) & 7) != 0) {
            local_278 = *(uint128_t *)local_228;
            v22 = 1;
        }
    }
    if (v22 == 0) {
        if ((uint8_t)sub_144da28f0(v27) != 0) {
            v29 = (struct s_1425581f0_39 *)sub_144da6540(v27);
            if (v29 == NULL) {
                v30 = NULL;
            } else {
                v30 = (struct s_1425581f0_40 *)v29->f0x1080_64;
            }
            if (__builtin_expect(!!(v30->f0xc4_32 == 0), 1)) {
                *(uint128_t *)local_228 = 0;
                v31 = (struct s_1425581f0_0 *)sub_144dd7510(v27);
                v22 = (uint8_t)sub_14103bc40(v2, v31 == NULL ? (uint64_t)a1 : (uint64_t)v31, local_118, local_228, &local_278, 0, 0, 1, 0, 1, 0);
            }
        }
    }
    if (v22 == 0) {
        if ((uint8_t)sub_145311e60(a2) != 0) {
            sub_1409cbc80(a2, a1, &local_278);
        }
    }
    *(uint32_u *)&local_228[32] = 0;
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[44] = 0xffffffff00000000;
    *(uint16_u *)&local_228[72] = 2;
    *(uint64_u *)&local_228[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_228[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_228[64] = 0;
    *(uint8_t *)&local_228[74] = *(uint8_t *)&local_228[74] & 0xfc;
    *(ptr_u *)&local_228[80] = a1;
    *(uint128_u *)&local_228[88] = 0;
    *(ptr_u *)&local_228[104] = local_118;
    *(ptr_u *)&local_228[112] = local_248;
    *(ptr_u *)&local_228[120] = &local_278;
    *(uint64_u *)&local_188[8] = 0;
    *(uint64_u *)&local_188[24] = 0;
    *(uint32_u *)local_168 = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[16] = 0xffffffff;
    *(uint64_u *)&local_168[4] = 0xffffffffffffffff;
    *(uint64_u *)&local_168[20] = 0x3fffff;
    *(uint8_t *)&local_168[28] = 1;
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0xbf800000bf800000;
    *(uint64_u *)&local_168[48] = 0xff7fffff;
    *(uint64_u *)&local_168[56] = 0xbf8000003f800000;
    *(uint64_u *)&local_168[64] = 0xbf800000;
    *(uint8_t *)&local_168[72] = 0;
    *(uint32_u *)&local_168[73] = 257;
    v32 = *(ptr_u *)((void *)v2 + 40);
    if ((uint8_t)sub_1450e1330(v32, 58) == 0) {
        v33 = (struct s_1425581f0_42 *)v32->f0x28_64;
        v35 = (void *)v33->f0x110_64;
        v34 = v33->f0x118_16;
        ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v35, v34, 0, 1,   &v36);
        ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v35, v34, 0, 0,   &v37);
        v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v36)), v36, v37);
    } else {
        if ((*(uint8_t *)((void *)v2 + 4552) & 2) == 0) {
            sub_14254fc40(v2, *(uint32_u *)&g_14abbef40, a1);
        }
        v38 = sub_14254b640(v2, a1, *(uint32_u *)&g_14abbef40);
    }
    *(uint32_u *)&local_168[48] = v38;
    v39 = sub_1406bc060(v2);
    if (v39 == 0 || (*(uint8_t *)(*(uint64_u *)(v39 + 16) + 364) & 4) == 0) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v40 = 0;
        } else {
            v41 = a1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v41) == 0) {
                v40 = 0;
            } else {
                v42 = (struct s_1425581f0_44 *)sub_144da6540(v41);
                if (v42 == NULL) {
                    v40 = 0;
                } else {
                    v43 = (struct s_1425581f0_45 *)v42->f0x10b0_64;
                    if (v43 == NULL) {
                        v40 = 0;
                    } else {
                        v44 = (struct s_1425581f0_46 *)sub_1400519f0(v43->f0xf80_64);
                        if (v44 == NULL) {
                            v40 = 0;
                        } else {
                            if ((uint8_t)sub_1425590b0() != 0) {
                                if ((uint8_t)sub_144e23920(v44->f0x9c_32) != 0) {
                                    v40 = 0;
                                    goto L_b56;
                                }
                            }
                            v45 = *(ptr_u *)((void *)v2 + 40);
                            if (v45 == NULL) {
                                v40 = 0;
                            } else if ((uint8_t)sub_142c2fd10(a1, v44->f0x9c_32, v45) == 0) {
                                v40 = 0;
                            } else {
                                v46 = *(uint128_t *)((void *)v44 + 112);
                                local_c8 = *(uint128_t *)local_248;
                                v47 = local_278;
                                local_b8 = v46;
                                local_d8 = v47;
                                sub_142559010(&local_278, &local_b8, &local_c8, &local_d8);
                                v40 = 0;
                                *(uint8_t *)&local_168[27] = *(uint8_t *)&local_168[27] | 2;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v48 = *(ptr_u *)((void *)v2 + 40);
        if (v48 == NULL) {
            v49 = NULL;
        } else {
            v49 = (struct s_1425581f0_42 *)v48->f0x28_64;
        }
        v50 = (struct s_1425581f0_52 *)sub_142558ed0(a1, v49, v39, 0);
        v40 = 1;
        if (v50 != NULL && v50->f0x30_8 == 3) {
            v51 = *(uint128_t *)((void *)v50 + 112);
            local_98 = *(uint128_t *)local_248;
            v52 = local_278;
            local_88 = v51;
            local_a8 = v52;
            sub_142559010(&local_278, &local_88, &local_98, &local_a8);
            *(uint8_t *)&local_168[27] = *(uint8_t *)&local_168[27] | 2;
        }
    }
L_b56:
    if (!v28) {
        v53 = (struct s_1425581f0_47 *)sub_144da6540(a1->f0x9c_32);
        if (v53 != NULL) {
            v54 = (struct s_14048d2f0_0 *)v53->f0x10a8_64;
            if (v54 != NULL) {
                v55 = sub_14048d2f0(v54);
                v56 = sub_144dd7510(a1->f0x9c_32);
                if ((uint8_t)v55 != 0 && v56 == 0) goto L_b75;
            }
        }
    }
    if ((uint8_t)sub_145311e60(a2) == 0) {
        v57 = *(ptr_u *)((void *)v2 + 40);
        if (v57 == NULL) {
            v58 = NULL;
            v59 = (struct s_1450bc1b0_1 *)sub_142558ed0(a1, v58, v39, 0);
        } else {
            v60 = (struct s_1425581f0_42 *)v57->f0x28_64;
            v59 = (struct s_1450bc1b0_1 *)sub_142558ed0(a1, v60, v39, 0);
        }
    } else {
        v61 = a2->f0x48_32;
        v62 = (uint64_t)v61 & 0x1ffff;
        if (v62 == 0x1ffff) {
            v59 = NULL;
        } else {
            v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
            if (v63 == NULL) {
                v59 = NULL;
            } else {
                v64 = v63->f0x30_32;
                v65 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                v59 = (struct s_1450bc1b0_1 *)((((v61 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v64) ^ v64)) == 0 ? v63->f0x8_32 * (uint32_t)v62 + v63->f0x0_64 : 0);
            }
        }
    }
    sub_1450bc1b0(local_188, v59);
    v66 = v_fsub32x4(*(uint128_t *)local_248, local_278);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
    v70 = as_f32(rsqrtss(as_u32(v69)));
    *(uint32_u *)&local_168[44] = (uint32_t)-(int32_t)(1.1754944e-38f <= v69) & as_u32(f32_fma(f32_fma(v70 * v70 * v69, -0.5f, 0.5f), v70, v70) * v69);
    *(uint32_u *)&local_168[56] = a4;
    v71 = *(ptr_u *)((void *)v2 + 40);
    if (v71 == NULL) {
        v72 = NULL;
    } else {
        v72 = (struct s_1425581f0_42 *)v71->f0x28_64;
    }
    sub_1412f87a0(a1, v72, v40, local_188, local_168, local_1a8, &local_1a8[16]);
L_b75:
    v73 = a5;
    if (a3 != 0 && *(uint64_u *)&local_188[8] != 0) {
        *(uint8_t *)&local_168[26] = *(uint8_t *)&local_168[26] | 0x10;
    }
    v74 = local_27c;
    if (v73 != 0) {
        *(uint8_t *)&local_168[24] = *(uint8_t *)&local_168[24] | 0x80;
    }
    if ((uint8_t)v74 != 0) {
        v75 = 0x40000000;
        *(uint32_u *)&local_168[24] = *(uint32_u *)&local_168[24] | v75;
    } else if (v9 > 0.0f) {
        *(float_u *)&local_168[64] = v9;
        v76 = 0x80000000;
        *(uint32_u *)&local_168[24] = *(uint32_u *)&local_168[24] | v76;
    }
    *(uint64_u *)local_260 = 0;
    v77 = sub_140e0a0a0(v2, local_228, local_260, 0);
    v78 = *(ptr_u *)local_260;
    if (((v78 != NULL) & (uint8_t)v77) != 1) {
        v79 = v74;
    } else {
        v80 = *(ptr_u *)((void *)v2 + 40);
        if (v80 == NULL) {
            v79 = v74;
        } else if ((uint8_t)sub_1450e1330(v80, 243) == 0) {
            v79 = v74;
        } else {
            v81 = *(ptr_u *)&g_14abb6918;
            v82 = v81->f0x0_64;
            *(uint64_u *)&local_260[8] = v82;
            v83 = v81->f0x8_32;
            *(uint64_u *)&local_260[16] = v83;
            v84 = v78->f0x9c_32;
            v85 = (void *)v81->f0x28_64;
            v86 = (uint32_t)(((uint64_t)a1 - v82) / v83) & 0x1ffff;
            v87 = *(uint32_u *)(v85 + ((uint64_t)v86 << 2));
            *(ptr_u *)&local_248[24] = v85;
            v88 = (v87 & 0xfffe0000) | v86;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3820)(v84, __noarg)   == 0) {
                v89 = (struct s_1425581f0_53 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v78, 34, 0, 1, 5);
                v79 = local_27c;
                if (__builtin_expect(!!(v89 != NULL), 0)) {
                    v90 = v89->f0x70_64;
                    v91 = (void *)(((uint64_t)v89 + 31) & 0xfffffffffffffff0);
                    if (v90 != 0) {
                        ((fn_t)v90)(v91);
                    }
                    if (v91 != NULL) {
                        *(uint32_u *)v91 = v88;
                        *(ptr_u *)(v91 + 8) = v78;
                    }
                    v89->f0x60_64 = (uint64_t)sub_1425590c0;
                    v89->f0x68_64 = (uint64_t)sub_142254ff0;
                    v89->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v92 = (struct s_1425581f0_51 *)sub_140a0aa60(v84);
                if (v88 == 0x1ffff || ((v87 > 0x7ffffff) | ((~v87 & v81->f0x30_32) != 0)) != 0) {
                    v93 = 0;
                } else {
                    v93 = v86 * *(uint32_u *)&local_260[16] + *(uint64_u *)&local_260[8];
                }
                v79 = local_27c;
                v94 = v92->f0x2e8_32;
                if (__builtin_expect(!!(v94 != 0x1ffff), 0)) {
                    v95 = v94 & 0x1ffff;
                    v96 = *(uint32_u *)(*(uint64_u *)&local_248[24] + ((uint64_t)v95 << 2));
                    if ((~v96 & v81->f0x30_32) != 0) {
                        v97 = 0;
                    } else if ((v96 & 0x7fe0000) != (v94 & 0xfffe0000)) {
                        v97 = 0;
                    } else {
                        v97 = v95 * *(uint32_u *)&local_260[16] + *(uint64_u *)&local_260[8];
                    }
                } else {
                    v97 = 0;
                }
                if (v97 != v93) {
                    if (v93 == 0) {
                        v98 = 0x1ffff;
                    } else {
                        v99 = (uint32_t)((v93 - *(uint64_u *)&local_260[8]) / *(uint64_u *)&local_260[16]) & 0x1ffff;
                        v98 = (*(uint32_u *)(*(uint64_u *)&local_248[24] + ((uint64_t)v99 << 2)) & 0xfffe0000) | v99;
                    }
                    v92->f0x2e8_32 = v98;
                }
            }
            if ((uint8_t)sub_144ed0390(a1->f0x9c_32) != 0) {
                v100 = *(ptr_u *)local_260;
                v101 = v100->f0x9c_32;
                if ((uint8_t)sub_1451a3890(v101) == 0) {
                    v102 = (struct s_1425581f0_55 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v100, 33, 0, 1, 5);
                    if (v102 != NULL) {
                        v103 = v102->f0x70_64;
                        v104 = (void *)(((uint64_t)v102 + 31) & 0xfffffffffffffff0);
                        if (v103 != 0) {
                            ((fn_t)v103)(v104);
                        }
                        if (v104 != NULL) {
                            *(uint32_u *)v104 = v88;
                            *(ptr_u *)(v104 + 8) = v100;
                        }
                        v102->f0x60_64 = (uint64_t)sub_1425591e0;
                        v102->f0x68_64 = (uint64_t)sub_142254ff0;
                        v102->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    sub_140b08940(sub_1450da490(v101), 1, 0);
                }
                sub_1425249f0(a1, *(uint64_u *)local_260);
            }
        }
    }
    v105 = sub_1451cada0(a1->f0x9c_32);
    if (v105 != 0) {
        sub_140b9bd30(v105 + 5136, *(uint64_u *)local_260);
    }
    if ((v79 | v73) == 0) {
        sub_1443e15d0(*(uint64_u *)local_260);
    }
    v2 = (struct s_1425581f0_32 *)sub_144da28f0(a1->f0x9c_32);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_1425581f0_32 *)sub_1418064e0(a1, 0, 0);
    }
    v106 = *(ptr_u *)&local_188[24];
    if (v106 != NULL) {
        v2 = (struct s_1425581f0_32 *)sub_1452e2b10(v106, *(uint16_u *)&local_188[16]);
    }
    *(uint64_u *)&local_188[24] = 0;
    v107 = *(ptr_u *)&local_188[8];
    if (v107 != NULL) {
        v2 = (struct s_1425581f0_32 *)sub_1452e2b10(v107, *(uint16_u *)local_188);
    }
    return (uint64_t)v2;
}

void *sub_142558ed0(struct s_142558ed0_0 *a1, struct s_14103b600_1 *a2, struct s_142558ed0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_142558ed0_32 *v2;
    uint8_t v3, v6, v10, v11;
    struct s_142558ed0_33 *v4;
    struct s_142558ed0_34 *v5;
    struct s_1452cd380_0 *v7;
    void *v8;
    uint64_t v9;
    uint8_t local_38[5];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_142558ed0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10c8_64 != 0;
    }
    v4 = (struct s_142558ed0_33 *)sub_144da6540(v1);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_142558ed0_34 *)v4->f0x10b0_64;
    if (((v3 ^ 1) | (v5 == NULL)) != 0) {
        return NULL;
    }
    if ((((uint8_t)a4 ^ 1) | (a2 == NULL)) == 0) {
        sub_14012ac40(v5, 1);
        *(uint8_t *)&local_38[4] = 0;
        *(uint32_u *)local_38 = 0x10100;
        sub_14103aeb0(v5, a2, local_38);
    }
    if (a3 == NULL) {
        v6 = 1;
    } else {
        v6 = (*(uint8_t *)(a3->f0x10_64 + 364) & 4) == 0;
    }
    v7 = (struct s_1452cd380_0 *)v5->f0x4e0_64;
    v8 = (void *)sub_1452cd380(v7);
    if (v8 != NULL) {
        return v8;
    }
    v9 = sub_144ef6280(a1->f0x9c_32);
    if ((*(uint8_t *)(v9 + 71) & 0x40) != 0) {
        v10 = 1;
    } else {
        v10 = (*(uint8_t *)(v9 + 211) & 0x40) >> 6;
    }
    v11 = (v7 != NULL) & v10;
    if ((v6 | v11) == 0) {
        return sub_1400519f0(v5->f0xf80_64);
    }
    if (v11 != 0) {
        return (void *)v7;
    }
    return NULL;
}

void sub_142559010(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(local_48, v2)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    *(uint128_t *)a1 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2);
    return;
}
