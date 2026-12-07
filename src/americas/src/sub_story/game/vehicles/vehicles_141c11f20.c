#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"

void sub_141c11f20(struct s_141c12020_0 *a1, uint64_t a2, void *a3, float a4)
{
    float v1, v3, v4;
    uint128_t v2;
    uint128_t local_18;

    if (a4 > 90.0f) {
        v1 = f32_fma(a4, 0.033333335f, -3.0000002f);
        if (0.0f > v1) {
            v2 = 0x3f2ac083;
            goto L_b7;
        }
        v2 = insert128(0x3f2ac083, as_u32(f32_fma(f32_min_x86(1.0f, v1), 0.333f, 0.667f)), 0, 32);
    } else if (a4 > 40.0f) {
        v3 = f32_fma(a4, 0.02f, -0.79999995f);
        if (0.0f > v3) {
            v2 = 0x3eab020c;
            goto L_b7;
        }
        v2 = insert128(0x3eab020c, as_u32(f32_fma(f32_min_x86(1.0f, v3), 0.33200002f, 0.334f)), 0, 32);
    } else {
        if (!(a4 > 10.0f)) {
            return;
        }
        v4 = f32_fma(a4, 0.033333335f, -0.33333334f);
        if (0.0f > v4) {
            return;
        }
        v2 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4) * 0.333f), 0, 32);
    }
    if (!(as_f32((uint32_t)v2) > 1e-6f)) {
        return;
    }
L_b7:
    local_18 = *(uint128_t *)a3;
    sub_141c12020(a1, a2, &local_18, v2);
    return;
}

int8_t sub_141c12020(struct s_141c12020_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint64_t v1, v2, v29;
    void *v3, *v11, *v13;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t v12;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v30;
    struct s_141c12020_32 *v20;
    uint32_t local_cc;
    uint8_t local_c8[48];

    v1 = sub_144d9fa40(a1->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14161d610(a2) == 0) {
        return 0;
    }
    v12 = (uint32_t)sub_14108d2a0(a2);
    if (v12 == -1) {
        return 0;
    }
    v13 = v11 + 168;
    *(uint128_t *)local_c8 = *(uint128_t *)a3;
    sub_144ff9810(v13, 0x2deefadd4e7ea7fb, local_c8, 2);
    VCALL(a1, 29)(a1, v12, local_c8);
    v14 = *(uint128_t *)a3;
    v15 = v_fmul32x4(v14, *(uint128_u *)&local_c8[16]);
    v16 = v_fmul32x4(v14, *(uint128_u *)&local_c8[32]);
    v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (as_f32((uint32_t)a4) > 0.0f) {
        v20 = (struct s_141c12020_32 *)sub_14528ee90(a1->f0x9c_32);
        if (v20 != NULL) {
            v20->f0x2b8_8 = 1;
        }
    }
    local_cc = 0;
    if (!(f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.7f)) {
        v21 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v25, v26, 0, 4, -1, -1);
        v28 = v_fmax_x86_32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
        if (!(as_f32((uint32_t)v28) > as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)))) {
            if (!(as_f32((uint32_t)v26) > 0.0f)) {
                v29 = 0x2deefadd921b416f;
            } else {
                v29 = 0x2deefaddd6b99751;
            }
        } else if (!(as_f32((uint32_t)v25) > 0.0f)) {
            v29 = 0x2deefadddaea537c;
        } else {
            v29 = 0x2deefaddc74cddca;
        }
    } else {
        if (!(as_f32((uint32_t)v19) > 0.0f)) {
            sub_144efd710(v13, 0x2deefaddf2fb5857, &local_cc);
            v30 = local_cc;
            v29 = 0x2deefaddf2fb5857;
            sub_144f82240(v13, v29, insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), 1.0f)), 0, 32), 2);
            return 1;
        }
        v29 = 0x2deefadd0d70e706;
    }
    sub_144efd710(v13, v29, &local_cc);
    v30 = insert128(a4, as_u32(as_f32((uint32_t)a4) + as_f32(local_cc)), 0, 32);
    sub_144f82240(v13, v29, insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), 1.0f)), 0, 32), 2);
    return 1;
}
