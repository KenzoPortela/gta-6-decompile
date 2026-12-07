#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27850.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/network/network_141bfde50.h"
#include "americas/src/sub_story/game/peds/peds_14206c880.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4d40.h"

void sub_141b27850(struct s_141b27c10_0 *a1, struct s_1458e4d40_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4, *v10, *v12, *v13, *v14, *v16, *v20;
    uint32_t v7, v8, v9, v11, v15, v26, v52, v53;
    uint128_t v17, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    v2 = v1 >> 5;
    if ((uint32_t)(v1 >> 5) == 0) {
        sub_141b27c10(a1, a2); return;
    }
    v3 = v2 & 0xffffffff;
    v4 = *(ptr_u *)&g_14ab83ed8;
    v5 = 0;
    do {
        v6 = v5 << 2;
        v7 = ctz32(*(uint32_u *)(v4 + v6));
        if (v7 >= 32) goto continue_b3;
        v8 = (uint32_t)v5 << 5;
        v9 = v7;
        v10 = *(ptr_u *)&g_14ab83ed0;
        v11 = 0xffffffff;
        for (;;) {
            v12 = v10 + (uint64_t)(v9 | v8) * 592;
            if ((*(uint8_t *)(v12 + 292) & 1) != 0) {
                v13 = v12 + 176;
                if (*(uint64_u *)v13 == (uint64_t)a1) {
                    v14 = v12 + 144;
                    v15 = *(uint32_u *)v14;
                    local_150 = (uint64_t)a1;
                    local_158 = (uint64_t)a2;
                    if (sub_144de7c70(v15) == 0) {
                        a1 = (struct s_141b27c10_0 *)local_150;
                        a2 = (struct s_1458e4d40_1 *)local_158;
                    } else {
                        v16 = v12 + 128;
                        v17 = *(uint128_t *)v16;
                        v18 = *(uint32_u *)(v12 + 140);
                        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                        local_108 = 0x3f800000;
                        v20 = v12 + 16;
                        v21 = v_fadd32x4(v17, v17);
                        v22 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                        v23 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                        v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                        v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                        local_148 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v19)), v_fmuladd32x4(v_fneg32x4(v19), v25, v_fmul32x4(v22, v21)), 0, 5, 2, 3), 4, 5, 2, 3);
                        local_118 = *(uint128_t *)(v12 + 32);
                        v26 = *(uint32_u *)(v12 + 192);
                        sub_141b27e30(sub_144de7c70(*(uint32_u *)v14), v26, &local_118, &local_108, v20, &local_148);
                        v27 = local_148;
                        local_128 = 0;
                        local_138 = v27;
                        sub_140684530(local_f8, &local_128, &local_138);
                        v28 = *(uint128_t *)local_f8;
                        v29 = *(uint128_t *)&local_f8[16];
                        v30 = *(uint128_t *)&local_f8[32];
                        v31 = *(uint32_u *)&local_f8[40];
                        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        a1 = (struct s_141b27c10_0 *)local_150;
                        a2 = (struct s_1458e4d40_1 *)local_158;
                        v33 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
                        v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
                        v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
                        v38 = rsqrtps(v36);
                        v39 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
                        v40 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
                        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
                        v42 = v_fadd32x4(v39, v41);
                        v43 = v_fsub32x4(v39, v41);
                        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
                        v46 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
                        v47 = (uint32_t)v44;
                        v48 = *(uint32_u *)local_f8;
                        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                        v50 = *(uint32_u *)&local_f8[20];
                        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                        *(uint128_t *)v16 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v32) & v_fcmp_olt32x4(v49, v32), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v36, 0, 5, 2, 3), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
                        *(uint64_u *)v13 = 0;
                        v4 = *(ptr_u *)&g_14ab83ed8;
                        v10 = *(ptr_u *)&g_14ab83ed0;
                    }
                }
            }
            v52 = v11 & ~((uint32_t)1 << (v9 & 0x1f));
            v53 = ctz32(*(uint32_u *)(v4 + v6) & v52);
            if (v53 > 31) break;
            v9 = v53;
            v11 = v52;
        }
    continue_b3:
        v5 = v5 + 1;
    } while (v5 != v3);
    sub_141b27c10(a1, a2); return;
}

void sub_141b27c10(struct s_141b27c10_0 *a1, struct s_1458e4d40_1 *a2)
{
    struct s_141b27c10_33 *v1;
    uint8_t v2, v3;
    uint32_t v4, v14;
    struct s_141b27c10_34 *v5;
    int32_t v6, v7, v16, v18;
    struct s_141b27c10_35 *v8, *v9, *v11;
    uint64_t v10, v12;
    uint128_t v13;
    struct s_141b27c10_36 *v15;
    struct s_141b27c10_32 *v17;
    struct s_1458e4d40_0 *v19;
    uint8_t local_48[9];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xc4_32 != 6) {
        v1 = (struct s_141b27c10_33 *)a1->f0xb8_64;
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v3 = v1->f0xa4_8;
            if ((v3 & 1) != 0) {
                sub_143a04960(v1->f0xb0_64, a1);
            }
            v2 = v3 ^ 1;
        }
        v4 = a1->f0x90_32;
        v5 = (struct s_141b27c10_34 *)sub_144de7c70(v4);
        if (((~v2 | (v5 == NULL)) & 1) == 0) {
            v6 = (uint32_t)sub_1410cee70(v4, a1->f0x114_32);
            v7 = v5->f0x30_8 == 12 ? v6 : -1;
            sub_141a9b770(local_48, &g_14ab4e8d0, 1);
            v8 = *(ptr_u *)&g_14ab4e8f8;
            if (v8 != NULL) {
                v9 = NULL;
                do {
                    v10 = v8->f0x20_64;
                    if (v10 < (uint64_t)v5 || (v10 <= (uint64_t)v5 && (int32_t)v8->f0x28_32 < v7)) {
                        v8 = (struct s_141b27c10_35 *)(v8->f0x8_64 & 0xfffffffffffffffe);
                    } else {
                        v9 = v8;
                        v8 = (struct s_141b27c10_35 *)v8->f0x10_64;
                    }
                } while (v8 != NULL);
                if (v9 == NULL) {
                    v11 = NULL;
                } else {
                    v12 = v9->f0x20_64;
                    if ((uint64_t)v5 < v12) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_141b27c10_35 *)((uint64_t)v5 > v12 ? (uint64_t)v9 : (v7 >= (int32_t)v9->f0x28_32 ? (uint64_t)v9 : 0));
                    }
                }
            } else {
                v11 = NULL;
            }
            if (*(uint8_t *)&local_48[8] == 1) {
                sub_1402c59f0(*(uint64_u *)local_48);
            }
            if (v11 != NULL) {
                sub_143a04960(v11, a1);
            }
        }
    } else {
        v13 = *(uint128_t *)((void *)a1 + 32);
        sub_141a9b770(local_48, &g_14ab50990, 1);
        v14 = *(uint32_u *)&g_14ab509c0;
        if (v14 == 0) {
            v15 = NULL;
        } else {
            v16 = f32_to_i32_trunc(as_f32((uint32_t)v13));
            v17 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v16 >> 4) % v14) << 3));
            if (v17 == NULL) {
                v15 = NULL;
            } else {
                v18 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)));
                for (;;) {
                    if ((f32_to_i32_trunc(v17->f0x0_f32) ^ v16) <= 15) {
                        if ((f32_to_i32_trunc(v17->f0x4_f32) ^ v18) < 16) {
                            v15 = (struct s_141b27c10_36 *)v17->f0x10_64;
                            break;
                        }
                    }
                    v17 = (struct s_141b27c10_32 *)v17->f0x18_64;
                    if (v17 == NULL) {
                        v15 = NULL;
                        break;
                    }
                }
            }
        }
        if (*(uint8_t *)&local_48[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_48);
        }
        if (v15 != NULL) {
            sub_141bfde50(v15->f0x50_64, a1, a2);
        }
    }
    v19 = (struct s_1458e4d40_0 *)sub_14206c880(a1);
    if (v19 != NULL) {
        sub_1458e4d40(v19, a2);
    }
    return;
}
