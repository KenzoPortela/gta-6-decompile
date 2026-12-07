#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/system/system_141c09890.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/system/system_143b0fa20.h"
#include "americas/src/sub_story/game/physics/physics_1447c1b70.h"
#include "americas/src/sub_story/game/physics/physics_1447c1bc0.h"
#include "americas/src/sub_story/game/physics/physics_1447c1c10.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void sub_1417f05f0(struct s_1417f05f0_0 *a1)
{
    struct s_1417f05f0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1417f05f0_32 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x859_8;
    if (v2 == 0) {
        v3 = sub_141c09890(a1);
        a1->f0x859_8 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (v4 != 0 && v1->f0x156_8 != 2 && *(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1417f12b0(a1);
            sub_1417f0680(a1);
            sub_140c6cef0(a1); return;
        }
    }
    return;
}

void sub_1417f0680(struct s_1417f0680_0 *a1)
{
    uint64_t v1, v10;
    struct s_1417f0680_32 *v2;
    uint128_t v3, v4, v6, v7, v8;
    uint32_t v5, v11;
    void *v9;
    struct s_1417f0680_33 *v12;
    float v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_1417f0680_32 *)sub_144e8f430(*(uint64_u *)(v1 + 32) + 16, *(uint32_u *)&g_14999ec04);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)(v1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_14002d2d0(&local_68, *(uint32_u *)(v1 + 160), *(uint32_u *)(v1 + 164), &local_48);
    v5 = a1->f0x24_32;
    if (v5 == 0) {
        return;
    }
    v6 = local_68;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = (void *)a1 + 56;
    v10 = 0;
    v11 = v5;
    do {
        v12 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)*(uint32_u *)(v9 - 8) << 3));
        v13 = v12->f0x4_f32;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v13 * v13) {
            local_58 = local_68;
            sub_1417f0790(a1, v12, &local_58, *(uint32_u *)v9);
            v11 = a1->f0x24_32;
        }
        v10 = v10 + 1;
        v9 = v9 + 48;
    } while (v10 < v11);
    return;
}

void sub_1417f0790(struct s_1417f0790_0 *a1, struct s_1417f0790_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v34, *v49, *v89, *v110, *v113, *v116, *v119;
    struct s_144e25a70_0 *v2;
    struct s_1417f0790_32 *v3;
    uint32_t v4, v12, v20, v32, v47, v87, v121, v123;
    struct s_1417f0790_33 *v5;
    struct s_1417f0790_34 *v6;
    uint64_t v7, v9, v11, v17, v19, v24, v27, v29, v31, v37, v44, v46, v84, v86, v111, v112, v114, v115,
        v124;
    uint8_t v8, v13, v21, v33, v48, v88;
    struct s_1417f0790_36 *v10;
    struct s_1417f0790_37 *v14;
    struct s_1417f0790_38 *v15;
    struct s_1417f0790_39 *v16;
    struct s_1417f0790_41 *v18;
    struct s_1417f0790_42 *v22;
    struct s_1417f0790_43 *v23;
    struct s_1417f0790_44 *v25, *v38;
    struct s_1417f0790_46 *v26;
    struct s_1417f0790_45 *v28;
    struct s_1417f0790_55 *v30;
    uint128_t v35, v36, v39, v40, v41, v42, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v120, v122;
    struct s_1417f0790_49 *v43;
    struct s_1417f0790_56 *v45;
    float v50, v52, v53, v107;
    struct s_1417f0790_50 *v81;
    struct s_1417f0790_51 *v82;
    struct s_1417f0790_54 *v83;
    struct s_1417f0790_58 *v85;
    int32_t v109, v117;
    int16_t v118;
    uint8_t local_280[9];
    uint32_t local_264;
    uint32_t local_260;
    uint8_t local_25c[12];
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_238[16];
    uint32_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[141];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1417f0790_32 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)local_25c = 0xffffffff;
    sub_1400746e0(v3, a4, local_25c);
    v4 = *(uint32_u *)local_25c;
    if (v4 == -1) {
        return;
    }
    if ((uint32_t)sub_144da5a50(v3, v4) == -1) {
        return;
    }
    sub_144e25ab0(v2, &local_250, v4);
    sub_1406a2ab0(local_280, local_250);
    v5 = *(ptr_u *)local_280;
    if (v5 == NULL) {
        sub_1406a2840(local_280);
        return;
    }
    v6 = (struct s_1417f0790_34 *)v5->f0x20_64;
    v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 255;
    if (v6 == NULL) {
        v8 = 255;
        v6 = NULL;
    } else if ((v6->f0x26e_8 & 2) == 0) {
        v8 = 255;
        v6 = NULL;
    } else {
        v9 = sub_1401c0010(v5, *(uint16_u *)(*(uint64_u *)(v5->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_280[8] * 432 + 386));
        v10 = *(ptr_u *)local_280;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0x10_32;
            v11 = v12 + (v12 == 0);
        }
        v13 = (uint8_t)sub_145022f60(v6, ((uint64_t)(uint16_t)v9 << 32) | v11 | 0xffff000000000000);
        if (v13 == 255) {
            v8 = 255;
            v6 = NULL;
        } else {
            v14 = *(ptr_u *)((void *)v6 + ((uint64_t)v13 << 3) + 1048);
            if (v14 == NULL) {
                v8 = 255;
                v6 = NULL;
            } else {
                v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v14->f0x38d_8;
                v8 = v7 + 1;
            }
        }
    }
    v15 = *(ptr_u *)local_280;
    v16 = (struct s_1417f0790_39 *)v15->f0x20_64;
    if (v16 == NULL) {
        sub_1406a2840(local_280);
        return;
    }
    if ((v16->f0x26e_8 & 2) == 0) {
        sub_1406a2840(local_280);
        return;
    }
    v17 = sub_1401c0010(v15, *(uint16_u *)(*(uint64_u *)(v15->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_280[8] * 432 + 386));
    v18 = *(ptr_u *)local_280;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = v18->f0x10_32;
        v19 = v20 + (v20 == 0);
    }
    v21 = (uint8_t)sub_145022f60(v16, ((uint64_t)(uint16_t)v17 << 32) | v19 | 0xffff000000000000);
    if (v21 == 255) {
        sub_1406a2840(local_280);
        return;
    }
    v22 = *(ptr_u *)((void *)v16 + ((uint64_t)v21 << 3) + 1048);
    if (v22 == NULL) {
        sub_1406a2840(local_280);
        return;
    }
    if ((uint8_t)v7 == v8) {
        sub_1406a2840(local_280);
        return;
    }
    v23 = *(ptr_u *)local_280;
    v24 = v22->f0x38c_8;
    v25 = (struct s_1417f0790_44 *)v23->f0x20_64;
    if (v25 != NULL) {
        if ((v25->f0x26e_8 & 2) == 0) {
            v26 = (struct s_1417f0790_46 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v23->f0x30_64 + 24));
        } else {
            v27 = *(uint8_t *)&local_280[8];
            v28 = (struct s_1417f0790_45 *)v23->f0x30_64;
            *(uint64_u *)&local_25c[4] = v24;
            v29 = sub_1401c0010(v23, *(uint16_u *)(v28->f0x18_64 + v27 * 432 + 386));
            v30 = *(ptr_u *)local_280;
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v32 = v30->f0x10_32;
                v31 = v32 + (v32 == 0);
            }
            v33 = (uint8_t)sub_145022f60(v25, ((uint64_t)(uint16_t)v29 << 32) | v31 | 0xffff000000000000);
            if (v33 == 255) {
                v23 = *(ptr_u *)local_280;
                v24 = *(uint64_u *)&local_25c[4];
                v26 = (struct s_1417f0790_46 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v23->f0x30_64 + 24));
            } else {
                v23 = *(ptr_u *)local_280;
                v24 = *(uint64_u *)&local_25c[4];
                v34 = *(ptr_u *)((void *)v25 + ((uint64_t)v33 << 3) + 1048);
                if (v34 == NULL) {
                    v26 = (struct s_1417f0790_46 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v23->f0x30_64 + 24));
                } else {
                    v26 = v34 + 16;
                }
            }
        }
    } else {
        v26 = (struct s_1417f0790_46 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v23->f0x30_64 + 24));
    }
    local_260 = 0;
    local_264 = 0;
    v35 = *(uint128_t *)((void *)v6 + 192);
    v36 = *(uint128_t *)((void *)v16 + 192);
    v37 = (uint64_t)v6 + ((uint64_t)(uint8_t)v7 << 3) + 784;
    v38 = (struct s_1417f0790_44 *)v23->f0x20_64;
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v35), *(uint128_u *)(*(uint64_u *)v37 + 48));
    v42 = v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v40, v40, 1, 3), v_fneg32x4(v36)), *(uint128_u *)(*(uint64_u *)((void *)v16 + (v24 << 3) + 784) + 48));
    if (v38 != NULL) {
        if ((v38->f0x26e_8 & 2) == 0) {
            v43 = (struct s_1417f0790_49 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
        } else {
            v44 = sub_1401c0010(v23, *(uint16_u *)(*(uint64_u *)(v23->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_280[8] * 432 + 386));
            v45 = *(ptr_u *)local_280;
            if (v45 == NULL) {
                v46 = 0;
            } else {
                v47 = v45->f0x10_32;
                v46 = v47 + (v47 == 0);
            }
            v48 = (uint8_t)sub_145022f60(v38, ((uint64_t)(uint16_t)v44 << 32) | v46 | 0xffff000000000000);
            if (v48 == 255) {
                v43 = (struct s_1417f0790_49 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
            } else {
                v49 = *(ptr_u *)((void *)v38 + ((uint64_t)v48 << 3) + 1048);
                if (v49 == NULL) {
                    v43 = (struct s_1417f0790_49 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
                } else {
                    v43 = v49 + 16;
                }
            }
        }
    } else {
        v43 = (struct s_1417f0790_49 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
    }
    if (v43->f0x8c_8 == 0) {
        sub_140d1f410(local_280, local_178);
        v50 = v26->f0x88_f32;
        v51 = *(uint128_t *)&local_178[32];
        v52 = v50 + v26->f0x80_f32;
        local_260 = as_u32(v52);
        v53 = v50 + v26->f0x84_f32;
        local_264 = as_u32(v53);
        if (v52 > v53) {
            sub_144e9ec20(&local_260, &local_264);
            v53 = as_f32(local_264);
            v52 = as_f32(local_260);
        }
        sub_144e277c0(local_280, local_178);
        v54 = *(uint128_t *)local_178;
        v55 = *(uint128_t *)&local_178[16];
        v56 = *(uint128_t *)&local_178[32];
        v57 = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
        v59 = v_fadd32x4(v58, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
        v60 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = rsqrtps(v60);
        v62 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v54, 2, 0, 5, 4);
        v63 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v56, 0, 5, 2, 3);
        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
        v65 = v_fadd32x4(v62, v64);
        v66 = v_fsub32x4(v62, v64);
        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v68 = *(uint32_u *)&local_178[40];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_shuffle32x4(v65, v66, 4, 1, 2, 3);
        v71 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
        v72 = (uint32_t)v67;
        v73 = *(uint32_u *)&local_178[20];
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = *(uint32_u *)local_178;
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = (uint32_t)v_fcmp_olt32x4(0, v59);
        local_1d8 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_shuffle32x4(v66, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v69) & v_fcmp_olt32x4(v76, v69), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v65, v66, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v74), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v60, 0, 5, 2, 3), v_shuffle32x4(v67, v67, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v60, 4, 1, 2, 3)))));
        v78 = sub_1402d2730(&local_1d8);
        v79 = 0x3f800000;
        v80 = *(uint128_t *)a3;
    } else {
        v81 = *(ptr_u *)local_280;
        v82 = (struct s_1417f0790_51 *)v81->f0x20_64;
        if (v82 != NULL) {
            if ((v82->f0x26e_8 & 2) == 0) {
                v83 = (struct s_1417f0790_54 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
            } else {
                v84 = sub_1401c0010(v81, *(uint16_u *)(*(uint64_u *)(v81->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_280[8] * 432 + 386));
                v85 = *(ptr_u *)local_280;
                if (v85 == NULL) {
                    v86 = 0;
                } else {
                    v87 = v85->f0x10_32;
                    v86 = v87 + (v87 == 0);
                }
                v88 = (uint8_t)sub_145022f60(v82, ((uint64_t)(uint16_t)v84 << 32) | v86 | 0xffff000000000000);
                if (v88 == 255) {
                    v83 = (struct s_1417f0790_54 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
                } else {
                    v89 = *(ptr_u *)((void *)v82 + ((uint64_t)v88 << 3) + 1048);
                    if (v89 == NULL) {
                        v83 = (struct s_1417f0790_54 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
                    } else {
                        v83 = v89 + 16;
                    }
                }
            }
        } else {
            v83 = (struct s_1417f0790_54 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
        }
        if (v83->f0x8c_8 != 1) {
            sub_1406a2840(local_280);
            return;
        }
        v90 = v_fadd32x4(v41, v42);
        v80 = *(uint128_t *)a3;
        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        v95 = v_fcmp_olt32x4(0, v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90);
        v96 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
        v101 = v_fmul32x4(v100, 0xbf800000);
        v102 = v_fmuladd32x4(u128(0x8000000080000000, 0x800000003f800000), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_shuffle32x4(v101, v101, 2, 0, 5, 7));
        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = rsqrtps(v105);
        v53 = as_f32((uint32_t)sub_1447c1c10(v26));
        if (v53 > 0.01f) {
            v107 = as_f32((uint32_t)sub_1447c1b70(v26));
            if (!(v107 > 0.01f) || v107 > v53) {
                v52 = as_f32(as_u32(v53) ^ 0x80000000);
                goto L_b55;
            }
        }
        v108 = sub_1447c1b70(v26);
        v52 = as_f32((uint32_t)sub_1447c1bc0(v26));
        v53 = as_f32((uint32_t)v108);
    L_b55:
        *(uint64_u *)&local_178[16] = v26->f0x10_64;
        *(uint128_t *)local_178 = *(uint128_t *)v26;
        v109 = v26->f0x78_32;
        *(uint32_u *)&local_178[120] = v109;
        if (v109 != 0) {
            v110 = (void *)v26 + 24;
            v111 = ((int64_t)v109 << 2) + ((int64_t)v109 << 3);
            v112 = 0;
            do {
                v113 = v110 + v112;
                v114 = (uint64_t)&local_178[24] + v112;
                *(uint32_u *)(v114 + 8) = *(uint32_u *)(v113 + 8);
                *(uint64_u *)v114 = *(uint64_u *)v113;
                v112 = v112 + 12;
            } while (v111 != v112);
        }
        *(uint32_u *)&local_178[124] = v26->f0x7c_32;
        v115 = v26->f0x85_64;
        *(uint64_u *)&local_178[128] = v26->f0x80_64;
        *(uint64_u *)&local_178[133] = v115;
        sub_144e161e0(local_178, local_218);
        v116 = (void *)v3->f0x0_64;
        v117 = *(uint32_u *)local_25c;
        v118 = *(uint16_u *)(v116 + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)v117 << 1) + 48);
        if (v118 == -1) {
            v119 = (void *)sub_144da1090(v3, (uint32_t)v117, &local_248);
        } else {
            v119 = v116 + (int64_t)v118 * 48;
        }
        v51 = v_fcmp_olt32x4(0, v105) & v_fmul32x4(v102, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v105, v_fmul32x4(v106, v106)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106));
        local_1c8 = *(uint128_t *)v119;
        sub_144e163e0(local_198, &local_1c8, local_218, &local_248);
        sub_140c6dfd0(local_178, local_1a8, local_198, local_218, &local_228, local_188);
        v79 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 1, 2, 4, 7)), 0, v_fmul32x4(0, v_shuffle32x4(v95, v95, 2, 0, 5, 7)));
        v78 = local_228;
    }
    local_228 = 0;
    local_1f8 = v79;
    local_1e8 = v80;
    ((void (*)(FD_ANYARGS))sub_140c6e410)(a1, a2, &local_1e8, 1.0f, &local_1f8, (uint32_t)v78, &local_228,   &v120);
    v121 = local_228;
    v122 = *(uint128_t *)(*(uint64_u *)v37 + 272);
    local_1b8 = v51;
    v123 = a2->f0x10_32;
    local_208 = v122;
    sub_140c6e530(local_238, v123, v78, v120, v52, v53, v121, &local_1b8, &local_208, 0x40400000, 0x40200000);
    v124 = local_250;
    *(ptr_u *)local_178 = &local_248;
    *(ptr_u *)&local_178[8] = (void *)sub_143b0fa20;
    *(ptr_u *)&local_178[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    local_248 = v124;
    sub_1402e5b80(6, local_178);
    sub_1406a2840(local_280);
    return;
}

void sub_1417f12b0(struct s_1417f12b0_0 *a1)
{
    void *v1, *v4, *v24, *v26;
    struct s_1417f12b0_32 *v2;
    struct s_1400746e0_0 *v3;
    uint64_t v5, v6, v10, v13, v14, v16, v18, v23, v25, v27, v30, v35, v37;
    uint32_t v7, v9, v17;
    uint8_t v8, v28, v29;
    struct s_1417f12b0_33 *v11;
    struct s_1417f12b0_34 *v12;
    struct s_1417f12b0_36 *v15;
    struct s_1417f12b0_37 *v19;
    struct s_1417f12b0_38 *v20;
    uint128_t v21, v31, v32, v33, v34, v36;
    int32_t v22;
    uint8_t local_681;
    uint32_t local_680;
    uint8_t local_67c[20];
    uint8_t local_668[9];
    uint64_t local_650;
    uint128_t local_648;
    uint128_t local_638;
    uint8_t local_628;
    uint8_t local_610[120];
    uint8_t local_598[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1417f12b0_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x156_8 != 1) {
        return;
    }
    sub_144ee9d60(local_598, v1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_598, *(uint32_u *)&local_598[20]) != 0) {
        return;
    }
    if ((uint8_t)sub_14002d280(a1->f0x8_64) != 0) {
        return;
    }
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v3 != NULL) {
        if (a1->f0x24_32 != 0) {
            v4 = (void *)a1 + 48;
            *(ptr_u *)&local_67c[12] = (void *)a1 + 832;
            v5 = 0;
            do {
                v6 = (uint64_t)v4 + v5 * 48 + 8;
                if ((uint8_t)sub_143aeee30(v1, *(uint32_u *)v6, &local_681) == 0) goto continue_b27;
                *(uint32_u *)local_67c = 0xffffffff;
                sub_1400746e0(v3, *(uint32_u *)v6, local_67c);
                v7 = *(uint32_u *)local_67c;
                if (v7 == -1) goto continue_b27;
                v8 = local_681;
                if (v8 == 1) {
                    sub_14016a100(&local_650, v1, *(uint32_u *)v6);
                    sub_1406a2ab0(local_668, local_650);
                    if (*(uint64_u *)local_668 != 0) {
                        local_680 = 0xffffffff;
                        sub_1400746e0(v3, *(uint32_u *)v6, &local_680);
                        v9 = local_680;
                        if (v9 != -1) {
                            v10 = sub_140c6dfb0(v1, v9);
                            if (v10 != 0) {
                                v11 = *(ptr_u *)local_668;
                                v12 = (struct s_1417f12b0_34 *)v11->f0x20_64;
                                if (v12 != NULL) {
                                    if ((v12->f0x26e_8 & 2) != 0) {
                                        v13 = *(uint8_t *)&local_668[8];
                                        *(uint64_u *)&local_67c[4] = v10;
                                        v14 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + v13 * 432 + 386));
                                        v15 = *(ptr_u *)local_668;
                                        if (v15 == NULL) {
                                            v16 = 0;
                                        } else {
                                            v17 = v15->f0x10_32;
                                            v16 = v17 + (v17 == 0);
                                        }
                                        v18 = sub_145022f60(v12, ((uint64_t)(uint16_t)v14 << 32) | v16 | 0xffff000000000000);
                                        v19 = *(ptr_u *)&local_67c[4];
                                        if ((uint8_t)v18 != 255) {
                                            v20 = *(ptr_u *)((void *)v12 + ((uint64_t)(uint8_t)v18 << 3) + 1048);
                                            if (v20 != NULL) {
                                                v21 = *(uint128_t *)(*(uint64_u *)((void *)v12 + ((uint64_t)v20->f0x38d_8 << 3) + 784) + 224);
                                                v22 = v19->f0x78_32;
                                                if (v22 != 0) {
                                                    v23 = ((int64_t)v22 << 2) + ((int64_t)v22 << 3);
                                                    v24 = (void *)v19 + 24;
                                                    v25 = 0;
                                                    do {
                                                        v26 = v24 + v25;
                                                        v27 = (uint64_t)local_610 + v25;
                                                        *(uint32_u *)(v27 + 8) = *(uint32_u *)(v26 + 8);
                                                        *(uint64_u *)v27 = *(uint64_u *)v26;
                                                        v25 = v25 + 12;
                                                    } while (v23 != v25);
                                                }
                                                v28 = v19->f0x7d_8;
                                                *(uint8_t *)&local_67c[4] = v28;
                                                sub_140c6df50(v28, &local_638);
                                                v29 = *(uint8_t *)&local_67c[4];
                                                v30 = v5 << 5;
                                                v31 = v_shuffle32x4(v_fmul32x4(v21, local_638), 0, 0, 1, 2, 7);
                                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                                *(uint32_u *)(*(uint64_u *)&local_67c[12] + v30) = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) ^ 0x80000000;
                                                sub_140c6df80(v29, &local_648);
                                                v33 = v_shuffle32x4(v_fmul32x4(v21, local_648), 0, 0, 1, 2, 7);
                                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                                v35 = *(uint64_u *)&local_67c[12] + v30;
                                                *(uint32_u *)(v35 + 4) = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                                *(uint32_u *)(v35 + 8) = 0;
                                                *(uint8_t *)(v35 + 16) = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_1406a2840(local_668);
                } else if (v8 == 0) {
                    ((void (*)(FD_ANYARGS))sub_145219530)(v1, v7,   &v36);
                    v37 = *(uint64_u *)&local_67c[12] + (v5 << 5);
                    *(uint32_u *)v37 = v36;
                    *(uint8_t *)(v37 + 16) = 1;
                }
            continue_b27:
                v5 = v5 + 1;
            } while (v5 < a1->f0x24_32);
        }
    }
    local_628 = 1;
    sub_1414b2d80(v2, &local_628, 0);
    return;
}
