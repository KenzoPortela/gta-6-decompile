#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d430.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"

float sub_141d1d430(struct s_141d1d430_0 *a1, void *a2, struct s_141d1d430_2 *a3)
{
    uint8_t v1, v4, v5, v27, v28;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v21;
    float v3, v17, v19, v20, v23, v31, v33, v36, v37;
    struct s_141d1d430_35 *v14;
    struct s_141d1d430_36 *v22;
    uint64_t v24, v25, v26, v32, v34;
    struct s_141d1d430_33 *v29;
    struct s_141d1d430_34 *v30;
    struct s_141d1d430_32 *v35;

    v1 = a1->f0xb4_8;
    if ((v1 & 0x10) == 0) {
        v2 = *(uint128_t *)a2;
        if ((v1 & 0x20) == 0 || a1->f0x60_64 == 0) {
            v3 = a1->f0x3c_f32;
            v4 = v1 & 4;
            v5 = v4;
            if (v4 == 0) {
                v6 = a1->f0x2c_32;
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                if ((a1->f0xb5_8 & 1) == 0) {
                    v8 = sub_1452155b0();
                    v9 = (uint128_t)as_u32(as_f32((uint32_t)v8) * *(float_u *)&g_1499a3bbc);
                    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v7, v7);
                }
                v10 = a1->f0x1c_32;
                v11 = a1->f0x98_32;
                v12 = v_fsub32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
                v13 = *(uint128_t *)((void *)a1 + 16);
            } else {
                if (a1->f0x78_32 != 0) {
                    v14 = (struct s_141d1d430_35 *)a3->f0x18_64;
                    if (v14 == NULL || !(v3 > v14->f0x4_f32) || !(a1->f0xac_f32 > 0.0f)) goto L_b13;
                    a1->f0x100_8 = a1->f0x100_8 | 0x10;
                    goto L_b13;
                }
                v15 = a1->f0x1c_32;
                v16 = a1->f0x10c_32;
                v12 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
                v7 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v13 = *(uint128_t *)((void *)a1 + 16);
            }
            v17 = a1->f0x90_f32;
            if (as_f32((uint32_t)v12) >= v17) {
                if (v4 == 0) {
                    v18 = *(uint32_u *)&g_14abb32f4;
                    v7 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7, v7);
                }
                v19 = *(float_u *)&g_14abb32fc;
                v20 = *(float_u *)&g_14abb32f8;
                v21 = v_fmin_x86_32x4(v_fmuladd32x4(v7, v2, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)), v12);
                a1->f0x90_32 = v21;
                if ((v_fcmp_une32x4(v21, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_une32x4(v21, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v13, v13, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        if (v3 >= a1->f0xa4_f32) {
                            v22 = (struct s_141d1d430_36 *)a3->f0x10_64;
                            v23 = v22->f0x0_f32;
                            v24 = a1->f0x80_64;
                            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                            a1->f0x98_f32 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fffff), (v22->f0x4_f32 - v23) * 1.1920929e-7f, v23);
                            a1->f0x80_64 = v26;
                            a1->f0xa4_f32 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fffff), (v19 - v20) * 1.1920929e-7f, v20 + v3);
                        }
                    } else {
                        v27 = a1->f0x110_8;
                        if ((v27 & 2) == 0) {
                            v28 = v27;
                        } else {
                            sub_145aa2b30(a1);
                            v28 = a1->f0x110_8;
                        }
                        v29 = (struct s_141d1d430_33 *)a3->f0x8_64;
                        v30 = (struct s_141d1d430_34 *)a1->f0xc0_64;
                        v31 = v29->f0x44_f32;
                        v32 = a1->f0x80_64;
                        v33 = (v29->f0x48_f32 - v31) * 1.1920929e-7f;
                        v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        a1->f0x80_64 = v34;
                        a1->f0xa0_f32 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), v33, v31);
                        a1->f0x110_8 = v28 | 4;
                        if (v30 != NULL) {
                            v30->f0x38_32 = v30->f0x38_32 + 1;
                        }
                        a1->f0x100_8 = a1->f0x100_8 | 0xe;
                        v5 = a1->f0xb4_8 & 4;
                    }
                }
            }
            if (v5 == 0) goto L_b13;
            v35 = (struct s_141d1d430_32 *)a1->f0x60_64;
            if (v35 == NULL) goto L_b13;
            v36 = (as_f32((uint32_t)v12) - a1->f0x90_f32) / a1->f0x98_f32;
            v35->f0xd0_32 = (uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36));
            goto L_b13;
        }
    }
    if ((v1 & 0x90) == 16) {
        a1->f0x90_f32 = f32_max_x86(0.001f, a1->f0x1c_f32);
    }
L_b13:
    v37 = a1->f0xac_f32 - *(float_u *)a2;
    a1->f0xac_f32 = v37;
    if (0.0f >= v37) {
        a1->f0xac_32 = 0;
        a1->f0x100_8 = a1->f0x100_8 & 0xef;
    }
    return v37;
}
