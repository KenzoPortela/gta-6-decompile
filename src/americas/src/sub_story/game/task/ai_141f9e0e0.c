#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9e0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac050.h"

void sub_141f9e0e0(struct s_141f9e0e0_0 *a1, struct s_141f9e0e0_0 *a2, struct s_141f9e0e0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4, *v10, *v13, *v15, *v35;
    int32_t v3;
    uint32_t v5, v6, v16;
    struct s_141f9e0e0_32 *v7;
    struct s_141f9e0e0_34 *v8;
    uint64_t v9;
    struct s_1426d2130_0 *v11;
    struct s_1426d2130_0 *v12;
    uint128_t v14, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_141f9e0e0_0 *v17, *v18;
    uint8_t v19;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
            v2 = v1 + 3;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        }
    }
    if ((*(uint8_t *)a4 & 2) == 0) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
            v3 = a3->f0x20_32;
            if (v3 > 590729952) {
                if (v3 == 590729953 || v3 == 1285486694) goto L_141f9e170;
            } else if (v3 == -1480130983 || v3 == -822986661) goto L_141f9e170;
            if ((uint8_t)sub_140c75890((uint32_t)v3) == 0 && v3 != -1539964555 && v3 != -101234587) {
                v4 = v1 + 3;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
            }
        }
    }
L_141f9e170:
    v5 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v5) == 0) {
        v6 = v5;
    } else {
        v7 = (struct s_141f9e0e0_32 *)sub_1450bd950(v5);
        if (v7 == NULL) {
            v6 = v5;
        } else if ((v7->f0x11_8 & 1) != 0) {
            sub_1405f3dd0(local_c8, a1);
            if ((uint8_t)sub_1451f20e0(*(uint64_u *)local_c8) != 0) {
                v8 = (struct s_141f9e0e0_34 *)sub_140d7cf30(local_c8);
                if (v8 != NULL) {
                    v9 = v8->f0xb0_64;
                    if (v9 != -1 && v8->f0x94_8 != 4) {
                        v10 = (void *)a2 + 112;
                        local_48 = *(uint128_t *)v10;
                        sub_144dc3790(&local_48, local_88);
                        if (v9 != 0x7fffffff7fffffff) {
                            if ((uint8_t)sub_1455ac050(v8->f0xb8_64, v8->f0xc8_32) != 0) {
                                v11 = (struct s_1426d2130_0 *)sub_144eae720((void *)v8 + 184);
                                goto L_b37;
                            }
                        }
                        v11 = NULL;
                    L_b37:
                        if ((uint8_t)sub_1426d2130(v11, local_88) == 0) {
                            local_58 = *(uint128_t *)v10;
                            sub_144dc3790(&local_58, local_98);
                            if (v8->f0xb0_64 != 0x7fffffff7fffffff) {
                                if ((uint8_t)sub_1455ac050(v8->f0xe0_64, v8->f0xf0_32) != 0) {
                                    v12 = (struct s_1426d2130_0 *)sub_144eae720((void *)v8 + 224);
                                    goto L_b44;
                                }
                            }
                            v12 = NULL;
                        L_b44:
                            if ((uint8_t)sub_1426d2130(v12, local_98) == 0) goto L_b39;
                        }
                        v13 = v1 + 3;
                        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
                    }
                }
            }
        L_b39:
            v6 = a1->f0x9c_32;
        } else {
            v6 = v5;
        }
    }
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        v14 = sub_1404c2c90(v6);
        if (as_f32((uint32_t)v14) > *(float_u *)&g_149299730) {
            v15 = v1 + 4;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
        }
    }
    v16 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v16) == 0) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
            return;
        }
    }
    v17 = (uint8_t)sub_144e238f0(v16) != 0 ? a2 : a1;
    v18 = v17 != a2 ? a2 : a1;
    local_68 = *(uint128_t *)((void *)v17 + 112);
    sub_144dc3790(&local_68, local_c8);
    local_78 = *(uint128_t *)((void *)v18 + 112);
    sub_144dc3790(&local_78, &local_a8);
    v19 = v17->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v19, v17->f0x9c_32, &local_cc) == 0) {
        v20 = 0;
    } else {
        v20 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 8) + ((uint64_t)local_cc << 4));
    }
    v21 = v_fmul32x4(v20, v20);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = *(uint32_u *)&g_149299738;
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v27 = rcpps(v25);
    v28 = v_fsub32x4(local_a8, *(uint128_u *)local_c8);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = *(uint128_u *)&g_149299738;
    v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fmul32x4((uint128_t)(uint64_t)v20, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(rsqrtps(v31), v28))), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v32, v32, 1, 1, 1, 1), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v35 = v1 + 4;
    *(uint8_t *)v35 = *(uint8_t *)v35 | 4;
    return;
}
