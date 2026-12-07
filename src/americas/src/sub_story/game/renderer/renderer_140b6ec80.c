#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vfx/vfx_141158f30.h"
#include "americas/src/sub_story/game/audio/audio_141168590.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417762d0.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/streaming/streaming_142015a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bf20.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"

void sub_140b6ec80(struct s_140b6ec80_0 *a1)
{
    uint64_t v1, v5, v11, v20, v30, v33, v43, v54, v55, v57, v63, v70, v71, v79, v84, v87, v91, v95, v96,
        v100, v103, v105, v107, v108, v118, v123;
    void *v2, *v3, *v17, *v32, *v77, *v99;
    uint32_t v4, v8, v9, v10, v14, v15, v21, v22, v27, v28, v38, v41, v42, v44, v64, v66, v76, v78, v80,
        v82, v83, v85, v92, v93, v94, v97, v101, v109, v111, v114, v119, v120;
    struct s_140b6ec80_34 *v6;
    struct s_140b6ec80_33 *v7;
    struct s_140b6ec80_36 *v12;
    struct s_140b6ec80_35 *v13;
    uint128_t v16, v18, v37, v46, v47, v48, v49, v50, v51, v58, v59, v60, v61, v62, v72;
    float v19, v75, v112;
    uint8_t v23, v24, v25, v86, v88, v89, v90, v98, v113, v115, v116;
    bool v26, v45, v74;
    struct s_140b6ec80_37 *v29;
    int32_t v31, v34, v68;
    int64_t v35;
    uint16_t v36, v40, v104, v122, v124;
    struct s_140b6ec80_38 *v39;
    struct s_140b6ec80_39 *v52, *v53, *v56;
    struct s_140b6ec80_41 *v65;
    struct s_140b6ec80_40 *v67;
    struct s_1439d14f0_0 *v69;
    struct s_140b6ec80_42 *v73;
    struct s_140b6ec80_43 *v81;
    struct s_140b6ec80_44 *v102;
    struct s_140b6ec80_45 *v106;
    struct s_140b6ec80_46 *v110;
    struct s_140b6ec80_47 *v117;
    struct s_1400b2470_0 *v121;
    uint8_t local_280[4];
    uint8_t local_279;
    uint32_t local_278;
    uint8_t local_273;
    uint8_t local_272;
    uint8_t local_271[9];
    uint8_t local_264[36];
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[117];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[116];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x80_64;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    *(uint64_u *)&local_264[28] = v1;
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        *(uint64_u *)&local_271[1] = 0;
    } else {
        *(uint64_u *)&local_271[1] = *(uint64_u *)v3;
    }
    v4 = a1->f0x74_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_140b6ec80_34 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    v10 = a1->f0x70_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_140b6ec80_36 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    v16 = *(uint128_t *)a1;
    v17 = (void *)a1 + 32;
    v18 = *(uint128_t *)v17;
    v19 = a1->f0x9c_f32;
    v20 = a1->f0x88_64;
    v21 = a1->f0xb0_32;
    v22 = a1->f0x90_32;
    v23 = a1->f0xc0_8;
    v24 = v23;
    v25 = a1->f0xc2_8;
    local_272 = a1->f0xc1_8;
    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v26 = v6 == NULL;
    if (v26) {
        v27 = v21;
    } else {
        if ((uint8_t)sub_141168590(v6, *(uint64_u *)&local_264[28]) != 0) {
            return;
        }
        if (v6->f0x30_8 != 2) {
            v27 = v21;
        } else {
            v28 = v6->f0x9c_32;
            local_278 = v21;
            *(uint8_t *)local_280 = v23;
            v29 = (struct s_140b6ec80_37 *)sub_144ebbf10(v28);
            if (v29 == NULL) {
                v27 = local_278;
                v24 = *(uint8_t *)local_280;
            } else {
                v30 = sub_144e258f0(v6);
                *(uint64_u *)&local_264[4] = v30;
                if (v30 == 0) {
                    v27 = local_278;
                    v24 = *(uint8_t *)local_280;
                } else {
                    v31 = v29->f0x2c4_32;
                    if (v31 < 1) {
                        v27 = local_278;
                        v24 = *(uint8_t *)local_280;
                    } else {
                        v32 = (void *)v29->f0x2c8_64;
                        if (v32 == NULL) {
                            v27 = local_278;
                            v24 = *(uint8_t *)local_280;
                        } else {
                            *(ptr_u *)&local_264[20] = v12;
                            *(uint64_u *)&local_264[12] = v20;
                            v33 = 180;
                            v34 = v31;
                            v35 = 1;
                            for (;;) {
                                if (v32 != NULL) {
                                    v36 = *(uint16_u *)(v32 + v33);
                                    if (v36 == (uint16_t)sub_140193d70(*(uint64_u *)&local_264[4], *(uint64_u *)&local_264[28], 1)) {
                                        v27 = local_278;
                                        v20 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 528);
                                        break;
                                    }
                                    v34 = v29->f0x2c4_32;
                                }
                                if (v35 >= v34) {
                                    v27 = local_278;
                                    v20 = *(uint64_u *)&local_264[12];
                                    break;
                                }
                                v32 = (void *)v29->f0x2c8_64;
                                v33 = v33 + 1344;
                                v35 = v35 + 1;
                            }
                            v12 = *(ptr_u *)&local_264[20];
                            v24 = *(uint8_t *)local_280;
                        }
                    }
                }
            }
        }
    }
    local_c8 = v16;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_c8, 0,   &v37);
    local_23c = 0;
    local_d8 = v16;
    sub_145362640(&local_d8, &local_23c);
    local_273 = v25;
    if (v12 == NULL) {
        v38 = 0;
    } else if (v12->f0x30_8 != 3) {
        v12 = NULL;
        v38 = 0;
    } else {
        v38 = (uint32_t)sub_144e238f0(v12->f0x9c_32);
    }
    v39 = *(ptr_u *)&local_271[1];
    *(uint32_u *)local_264 = 0xfffcffff;
    local_278 = v27;
    *(ptr_u *)&local_264[20] = v12;
    *(uint64_u *)&local_264[12] = v20;
    if (v39 == NULL || (v39->f0x154_8 & 2) == 0) {
        if (v26) {
            *(uint32_u *)&local_271[1] = 0;
            *(uint32_u *)&local_264[4] = 0;
            v40 = 0xffff;
            v41 = ((uint64_t)v22 & 0xffffffffffff0000) | 0xfffc;
            goto L_b44;
        }
        v42 = v6->f0xa0_32;
        *(uint32_u *)&local_271[1] = 0;
        *(uint32_u *)&local_264[4] = 0;
        *(uint32_u *)local_264 = v42;
        v40 = v42;
        v41 = v42 >> 16;
    } else {
        v43 = sub_1415542e0(v39, v22, local_264);
        v44 = *(uint32_u *)local_264;
        v45 = (uint32_t)v43 < 2;
        *(uint32_u *)&local_271[1] = (v43 & 0xffffffffffffff00) | (uint8_t)v45;
        v41 = v44 >> 16;
        *(uint32_u *)&local_264[4] = v45 ? v44 : 0;
        if (v26) {
            v40 = v44;
            goto L_b44;
        }
        v40 = v44;
    }
    v46 = *(uint128_t *)((void *)v6 + 112);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v46)));
    v49 = v_fmul32x4(v48, *(uint128_u *)((void *)v6 + 64));
    v50 = v_fmul32x4(v48, *(uint128_u *)((void *)v6 + 80));
    v51 = v_fmul32x4(v48, *(uint128_u *)((void *)v6 + 96));
    sub_141a9b770(local_1a8, &g_14ab4e8d0, 1);
    v52 = *(ptr_u *)&g_14ab4e8f8;
    if (v52 != NULL) {
        v53 = NULL;
        do {
            v54 = v52->f0x20_64;
            if (v54 < (uint64_t)v6 || (v54 <= (uint64_t)v6 && (int32_t)v52->f0x28_32 <= -2)) {
                v52 = (struct s_140b6ec80_39 *)(v52->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v53 = v52;
                v52 = (struct s_140b6ec80_39 *)v52->f0x10_64;
            }
        } while (v52 != NULL);
        v55 = *(uint64_u *)&local_264[12];
        if (v53 == NULL) {
            v56 = NULL;
        } else {
            v57 = v53->f0x20_64;
            if ((uint64_t)v6 < v57) {
                v56 = NULL;
            } else {
                v56 = (struct s_140b6ec80_39 *)((uint64_t)v6 > v57 ? (uint64_t)v53 : ((int32_t)v53->f0x28_32 < 0 ? (uint64_t)v53 : 0));
            }
        }
    } else {
        v55 = *(uint64_u *)&local_264[12];
        v56 = NULL;
    }
    if (*(uint8_t *)&local_1a8[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_1a8);
    }
    if (v56 == NULL) {
        *(uint32_u *)local_280 = 0;
        goto L_b68;
    }
    v58 = v_shuffle32x4(v49, 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
    *(uint128_t *)local_1a8 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
    v63 = sub_141838940(v56, local_1a8, 0xffffffff, 0);
    v40 = *(uint16_u *)local_264;
    v41 = *(uint16_u *)&local_264[2];
    *(uint32_u *)local_280 = v63;
    goto L_b68;
L_b44:
    sub_141a9b770(local_1a8, &g_14ab50990, 1);
    v64 = *(uint32_u *)&g_14ab509c0;
    if (v64 == 0) {
        v65 = NULL;
        v55 = *(uint64_u *)&local_264[12];
    } else {
        v66 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v16)) >> 4;
        v67 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)(v66 % v64) << 3));
        v55 = *(uint64_u *)&local_264[12];
        if (v67 == NULL) {
            v65 = NULL;
        } else {
            v68 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)));
            for (;;) {
                if (v66 == (uint32_t)((int32_t)f32_to_i32_trunc(v67->f0x0_f32) >> 4)) {
                    if ((f32_to_i32_trunc(v67->f0x4_f32) ^ v68) < 16) {
                        v65 = (struct s_140b6ec80_41 *)v67->f0x10_64;
                        break;
                    }
                }
                v67 = (struct s_140b6ec80_40 *)v67->f0x18_64;
                if (v67 == NULL) {
                    v65 = NULL;
                    break;
                }
            }
        }
    }
    if (*(uint8_t *)&local_1a8[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_1a8);
    }
    if (v65 == NULL) {
        *(uint32_u *)local_280 = 0;
    } else {
        v69 = (struct s_1439d14f0_0 *)v65->f0x50_64;
        local_128 = v16;
        v70 = sub_1439d14f0(v69, &local_128, 0);
        *(uint32_u *)local_280 = v70;
    }
L_b68:
    v71 = sub_144d9d7a0(v40, v41);
    local_240 = 0;
    *(uint8_t *)local_271 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    sub_14335bcb0(a1, v55, v38, &local_1b8, &local_1b0, &local_240, local_271);
    local_e8 = v16;
    v72 = sub_1452db830(&local_e8);
    v73 = (struct s_140b6ec80_42 *)local_1b0;
    local_279 = v71;
    v74 = v73 == NULL;
    if (v74) {
        v75 = 0.0f;
    } else {
        v75 = v19 * 0.5f * (v73->f0x20_f32 + v73->f0x24_f32) * v73->f0x50_f32;
    }
    local_f8 = v18;
    local_108 = v16;
    v76 = a1->f0x74_32;
    sub_14547d2d0(local_1a8, v76, &local_108, &local_f8, f32_max_x86(v75, 0.01f), v55);
    if (local_272 == 0) {
        *(uint32_u *)local_238 = v76;
        v77 = (void *)a1 + 64;
        *(uint128_t *)&local_238[16] = *(uint128_t *)a1;
        *(uint128_t *)&local_238[32] = *(uint128_t *)v17;
        *(uint128_t *)&local_238[48] = *(uint128_t *)v77;
        v78 = local_240;
        v79 = *(uint64_u *)&local_264[28];
        *(uint128_t *)&local_238[64] = *(uint128_t *)(a1->f0xa0_32 == 2 ? (uint64_t)a1 + 96 : (uint64_t)v77);
        *(uint64_u *)&local_238[80] = v79;
        *(uint64_u *)&local_238[88] = a1->f0x88_64;
        *(uint32_u *)&local_238[96] = v78;
        v80 = a1->f0x78_32;
        if (v80 != 0x1ffff) {
            v81 = *(ptr_u *)&g_14abbe940;
            v82 = v80 & 0x1ffff;
            v83 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2));
            if ((v80 ^ v83) > 0x1ffff) {
                v84 = 0;
            } else {
                v85 = v81->f0x30_32;
                if ((v83 & v85) != v85) {
                    v84 = 0;
                } else {
                    v84 = v82 * v81->f0x8_32 + v81->f0x0_64;
                }
            }
        } else {
            v84 = 0;
        }
        v86 = *(uint8_t *)local_271;
        *(uint64_u *)&local_238[8] = v84;
        *(uint8_t *)&local_238[100] = v86;
        v87 = sub_142015a50(local_238, local_1a8);
    } else {
        v87 = 0;
    }
    v88 = (uint8_t)v87 | local_273;
    v89 = v88 ^ 1;
    if (!v26 && v88 == 0) {
        v89 = v6->f0x30_8 != 3;
    }
    if (v74 || v89 == 0) {
        v90 = 0;
    } else {
        *(uint32_u *)local_238 = a1->f0x74_32;
        v91 = *(uint64_u *)&local_264[28];
        *(uint128_t *)&local_238[16] = *(uint128_t *)a1;
        *(uint128_t *)&local_238[32] = *(uint128_t *)v17;
        *(uint128_t *)&local_238[48] = *(uint128_t *)((void *)a1 + 64);
        *(uint64_u *)&local_238[64] = v91;
        *(uint64_u *)&local_238[72] = a1->f0x88_64;
        *(uint32_u *)&local_238[80] = a1->f0x90_32;
        *(uint32_u *)&local_238[88] = a1->f0x9c_32;
        *(uint8_t *)&local_238[92] = a1->f0xbf_8;
        *(ptr_u *)&local_238[96] = v73;
        *(uint32_u *)&local_238[104] = v37;
        *(uint8_t *)&local_238[108] = v38;
        *(uint32_u *)&local_238[84] = a1->f0x94_32;
        *(uint8_t *)&local_238[109] = a1->f0xc5_8;
        *(uint8_t *)&local_238[110] = a1->f0xc6_8;
        v92 = v73->f0x0_32;
        if (v92 == 0) {
            v90 = 0;
            sub_1417762d0(local_238, local_1a8);
        } else {
            v93 = *(uint32_u *)&g_14ab3cbf8;
            if (v93 == 0) {
                v90 = 0;
                sub_1417762d0(local_238, local_1a8);
            } else {
                v94 = v93 - 1;
                v95 = *(uint64_u *)&g_14ab3cc00;
                v96 = v94 & v92;
                v97 = *(uint32_u *)(v95 + (v96 << 4));
                if (((v97 == v92) | (v97 == 0)) != 0) {
                    v98 = v97 != 0;
                } else {
                    v99 = (void *)(v95 + 16);
                    do {
                        v96 = (uint32_t)(((v96 << 4) + (uint64_t)v99 - v95) >> 4) & v94;
                        v100 = v96 << 4;
                        v101 = *(uint32_u *)(v95 + v100);
                        v98 = v101 != 0;
                    } while (v101 != 0 && v101 != v92);
                }
                if (v98 == 0) {
                    v90 = 0;
                    sub_1417762d0(local_238, local_1a8);
                } else {
                    v102 = *(ptr_u *)(v95 + (v96 << 4) + 8);
                    v103 = *(uint64_u *)&g_14ab4e7c0;
                    v104 = v102->f0x10_16;
                    v105 = (uint64_t)(uint32_t)v103 * 0x5cdcfaa7 + (v103 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v105;
                    v106 = *(ptr_u *)(v102->f0x8_64 + ((uint64_t)(((uint32_t)v105 & 0x7fffffff) % v104) << 3));
                    if (v106 == NULL) {
                        v90 = 0;
                        sub_1417762d0(local_238, local_1a8);
                    } else {
                        v90 = v106->f0x99_8 & 1;
                        sub_1417762d0(local_238, local_1a8);
                    }
                }
            }
        }
    }
    v107 = local_1b8;
    if ((v24 | (v107 == 0)) == 0) {
        *(uint32_u *)local_238 = a1->f0x74_32;
        *(uint128_t *)&local_238[16] = *(uint128_t *)a1;
        *(uint128_t *)&local_238[32] = *(uint128_t *)v17;
        *(uint128_t *)&local_238[48] = *(uint128_t *)((void *)a1 + 64);
        *(uint64_u *)&local_238[64] = a1->f0x88_64;
        *(uint32_u *)&local_238[72] = a1->f0xa8_32;
        *(uint8_t *)&local_238[76] = a1->f0xbc_8;
        *(uint8_t *)&local_238[77] = a1->f0xbf_8;
        v108 = *(uint64_u *)&local_264[20];
        if (v108 == 0) {
            v109 = 0x1ffff;
        } else {
            v110 = *(ptr_u *)&g_14abb6918;
            v111 = (uint32_t)((v108 - v110->f0x0_64) / v110->f0x8_32) & 0x1ffff;
            v109 = (*(uint32_u *)(v110->f0x28_64 + ((uint64_t)v111 << 2)) & 0xfffe0000) | v111;
        }
        v112 = as_f32(local_23c);
        v113 = *(uint32_u *)&local_271[1];
        v114 = *(uint32_u *)&local_264[4];
        v115 = *(uint32_u *)local_280;
        v116 = local_279;
        *(uint32_u *)&local_238[80] = v109;
        *(uint8_t *)&local_238[84] = v38;
        *(uint32_u *)&local_238[88] = v37;
        *(uint64_u *)&local_238[96] = v107;
        *(uint32_u *)&local_238[104] = v72;
        *(uint32_u *)&local_238[108] = v114;
        *(uint8_t *)&local_238[112] = v113;
        *(uint8_t *)&local_238[113] = v116;
        *(uint8_t *)&local_238[114] = v112 > 0.0f;
        *(uint8_t *)&local_238[115] = v115;
        *(uint8_t *)&local_238[116] = v90;
        sub_141324f70(local_238, local_1a8);
    }
    v117 = *(ptr_u *)&g_14a9b33c0;
    v118 = v55 & v117->f0x10_64;
    if (v118 >= v117->f0x18_32) {
        v118 = 0;
    }
    v119 = local_278;
    v120 = *(uint32_u *)(v117->f0x20_64 + v117->f0x1c_32 * v118 + 64);
    local_118 = v16;
    sub_14335bf20(&local_118, v120, v119);
    sub_141158f30(a1);
    v121 = (struct s_1400b2470_0 *)sub_144fab510();
    v122 = *(uint16_u *)&local_1a8[114];
    if (v122 <= 8963) {
        v123 = ((uint64_t)v122 << 1) + (uint64_t)g_149e4a210;
        v124 = atomic_add16(v123, 0xffff);
        if (v124 == 1) {
            sub_1400b2470(v121, v122);
        }
    }
    return;
}
