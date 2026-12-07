#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145306e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140575550.h"
#include "americas/src/sub_story/game/scene/scene_140575630.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/scene/scene_143cf16d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"

int32_t sub_145306e40(struct s_145306e40_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v10, v12, v16, v19, v33, v34, v35, v37, v39, v45, v46, v48, v49, v51, v52, v53, v54,
        v55, v61;
    struct s_145306e40_32 *v2;
    uint64_t v4, v5, v13, v18, v24, v26, v36, v40, v42, v47, v58, v59;
    struct s_145306e40_45 *v6;
    float v7, v31, v62, v63;
    bool v8, v9, v22, v32, v44, v64;
    struct s_145307420_0 *v11;
    struct s_145306e40_33 *v14;
    int32_t v15, v23;
    void *v17, *v50;
    struct s_145306e40_34 *v20;
    struct s_145306e40_35 *v21;
    struct s_145306e40_36 *v25;
    struct s_144fbcfc0_1 *v27;
    uint128_t v28, v29, v30, v43;
    struct s_145306e40_38 *v38;
    struct s_145306e40_39 *v41;
    struct s_145306e40_40 *v56;
    struct s_145306e40_41 *v57;
    struct s_145306e40_42 *v60;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145306e40_32 *)sub_144db7a10(v1);
    v3 = a1->f0xb4_32;
    v4 = (rsi & 0xffffffffffffff00) | v2->f0x229_8;
    local_c8 = (uint64_t)v2;
    if ((v3 & 0x3e) != 14) {
        if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 1)) {
            if ((~*(uint8_t *)(sub_144f80af0(v1) + 2024) & 3) == 0) goto L_b3;
            if ((a1->f0xee_8 & 8) != 0) goto L_b3;
        }
        v5 = sub_145200c40(v1);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if ((uint8_t)sub_144dd0a60(v1) == 0 || (*(uint8_t *)v5 & 0x20) != 0) {
                v6 = (struct s_145306e40_45 *)sub_144dd1230(v1);
                if (v6 != NULL) {
                    v7 = v6->f0x44_f32;
                    if ((v6->f0x10_8 & 1) != 0) {
                        v8 = f32_unordered(v7, 1.0f);
                        if (f32_lessgreater(v7, 1.0f)) {
                            v4 = (rsi & 0xffffffffffffff00) | 1;
                            goto L_b3;
                        }
                        if (v8) {
                            v4 = (rsi & 0xffffffffffffff00) | 1;
                            goto L_b3;
                        }
                    }
                    v9 = f32_unordered(v7, 1.0f);
                    if (!f32_lessgreater(v7, 1.0f) && !v9) {
                        local_a8 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_a8, local_b8);
                        if (*(float_u *)&local_b8[8] > -8.0f) {
                            v4 = (rsi & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
L_b3:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 124))(a1)   != 0) {
        v4 = (v4 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_145307420_0 *)sub_144f1bf10(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_145307420(v11));
        v12 = a1->f0x9c_32;
    }
    v13 = sub_14518cf10(v12);
    if (v13 != 0) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_140575630(v13 + 24));
        v12 = a1->f0x9c_32;
    }
    v14 = (struct s_145306e40_33 *)sub_14518cf60(v12);
    if (v14 != NULL) {
        v15 = v14->f0x24_32;
        if (__builtin_expect(!!(v15 >= 1), 0)) {
            v16 = 0;
            do {
                v17 = (void *)sub_1407abda0(v14->f0x28_64, v16);
                v18 = VCALL(v17, 9)(v17);
                v19 = v16 + 1;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v18);
                v16 = v19;
            } while ((uint32_t)v15 != v16);
            v12 = a1->f0x9c_32;
        }
    }
    v20 = (struct s_145306e40_34 *)sub_144e4f2e0(v12);
    if (v20 != NULL) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_140575550(v20->f0x100_64));
    }
    v21 = (struct s_145306e40_35 *)sub_14515d910(v12);
    v22 = v21 == NULL;
    if (!v22) {
        v23 = v21->f0x94_32;
        if (v23 >= 1) {
            v24 = 0;
            do {
                v25 = *(ptr_u *)(v21->f0x98_64 + (v24 << 3));
                if ((v25->f0x1192_8 & 0x10) != 0) {
                    v26 = sub_144fbcfc0(v25->f0xa0_32, v25->f0x110_64, 0);
                    v27 = (struct s_144fbcfc0_1 *)v25->f0x110_64;
                    if (((uint8_t)v26 == 0 || v27 == NULL) && v25->f0x290_64 == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                    } else if ((uint8_t)sub_144fbcfc0(v25->f0xa0_32, v27, 0) == 0 || v25->f0x110_64 == 0) {
                        v4 = v25->f0x290_64 != 0 ? (uint32_t)(uint8_t)v4 : 1;
                    }
                }
                if (v25->f0x12cc_f32 > 0.0f) {
                    if (v25->f0x12d0_f32 > 0.0f) {
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                        goto L_b17;
                    }
                }
                if (as_f32((uint32_t)((uint128_t)as_u32(v25->f0x12bc_f32 - v25->f0x12c0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                }
            L_b17:
                if ((uint8_t)sub_144fbcfc0(v25->f0xa0_32, v25->f0x110_64, 0) == 0) goto continue_b30;
                sub_144e409c0(local_c8, local_b8);
                v28 = *(uint128_t *)local_b8;
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = f32_unordered(v31, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v31, 0.0f)), 0)) {
                    v33 = v4;
                    v4 = v33;
                } else if (v32) {
                    v34 = v4;
                    v4 = v34;
                } else {
                    v35 = v25->f0x118_32;
                    v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v35 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v36 + 8) != (uint16_t)(v35 >> 16)), 0)) {
                        v37 = v4;
                        v4 = v37;
                    } else {
                        v38 = *(ptr_u *)v36;
                        if (v38 == NULL) {
                            v39 = v4;
                            v4 = v39;
                        } else {
                            v40 = sub_1402c4ea0(v38);
                            if ((v38->f0x154_8 & 1) == 0) {
                                v41 = NULL;
                            } else {
                                v41 = (struct s_145306e40_39 *)v38->f0x48_64;
                            }
                            v42 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v38->f0x20_64,   &v43)).reg[0]);
                            v44 = f32_unordered(as_f32((uint32_t)v43), 1.0f);
                            if (f32_lessgreater(as_f32((uint32_t)v43), 1.0f) || v44) {
                                v45 = (v42 & 0xffffffffffffff00) | 1;
                                if (v38->f0x156_8 != 2) {
                                    v4 = v45;
                                    goto continue_b30;
                                }
                            }
                            if (v41 != NULL) {
                                sub_145326580(*(uint64_u *)(local_c8 + 8), local_c0);
                                v46 = *(uint32_u *)local_c0;
                                v47 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v46 << 4);
                                if (*(uint16_u *)(v47 + 8) != (uint16_t)(v46 >> 16)) {
                                    v48 = (uint8_t)sub_144efcdd0(v41->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v4 : 1;
                                    v49 = v48;
                                } else {
                                    v50 = *(ptr_u *)v47;
                                    if (v50 == NULL) {
                                        v51 = (uint8_t)sub_144efcdd0(v41->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v4 : 1;
                                        v49 = v51;
                                    } else {
                                        if (v50 == v38) {
                                            v52 = v4;
                                            v4 = v52;
                                            goto continue_b30;
                                        }
                                        if ((uint64_t)v50 == v40) {
                                            v53 = v4;
                                            v4 = v53;
                                            goto continue_b30;
                                        }
                                        v54 = (uint8_t)sub_144efcdd0(v41->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v4 : 1;
                                        v49 = v54;
                                    }
                                }
                                v4 = v49;
                            } else {
                                v55 = v4;
                                v4 = v55;
                            }
                        }
                    }
                }
            continue_b30:
                v24 = v24 + 1;
            } while ((uint64_t)v23 != v24);
            v12 = a1->f0x9c_32;
        }
    }
    v56 = (struct s_145306e40_40 *)sub_144ebbf10(v12);
    if (v56 != NULL) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v56->f0x2f0_8);
    }
    v57 = (struct s_145306e40_41 *)sub_144eb3750(v12);
    if (__builtin_expect(!!(v57 == NULL), 1)) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v58 = sub_144da28f0(v57->f0x9c_32);
    if (v22 || (uint8_t)v58 == 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v59 = sub_14519bff0(v21, 0);
    if ((uint32_t)v59 == v21->f0x94_32) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v60 = (struct s_145306e40_42 *)sub_1450718b0(v57, 1);
    if (v60 == NULL) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    sub_1402d49d0(v60, local_b8, a1->f0xfa_8);
    v61 = *(uint32_u *)&g_14a9b3f50;
    v62 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_b8), v61));
    if (__builtin_expect(!!(v62 == 0.0f), 0)) {
        sub_14501bda0(v60->f0x308_64, v60->f0x2a45_8, local_c0, v60->f0x2cbc_16, v60->f0x2cbe_8);
        v63 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_c0), v61));
        v64 = f32_unordered(v63, 0.0f);
        if (!f32_lessgreater(v63, 0.0f) && !v64) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = (v4 & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_145307420(struct s_145307420_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x24_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = sub_145307470(a1->f0x30_64 + v1);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return v3;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x24_32) {
                return v3;
            }
            v1 = v1 + 192;
        }
    }
    return 0;
}

int8_t sub_145307470(struct s_145307470_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if ((*(uint8_t *)(a1->f0x8_64 + 24) & 3) != 0) {
        v1 = 0;
    } else if ((a1->f0x58_32 & 0x60000) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(a1,   &v2);
        v1 = as_f32((uint32_t)v2) > 0.01f;
    } else {
        v1 = 0;
    }
    return v1;
}
