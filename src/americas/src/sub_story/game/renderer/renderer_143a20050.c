#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20050.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0df0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"

float sub_143a20050(struct s_143a20050_0 *a1, void *a2, struct s_143a20050_2 *a3)
{
    uint8_t v1, v4, v5, v27, v28;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v26;
    float v3, v22, v24, v25, v31, v32, v36, v41, v42, v43;
    bool v6;
    struct s_143a20050_32 *v7;
    struct s_143a20050_35 *v29;
    uint64_t v30, v34, v37, v38, v39;
    struct s_143a20050_36 *v33;
    struct s_143a20050_34 *v35;
    struct s_143a20050_33 *v40;

    v1 = a1->f0xb4_8;
    if ((v1 & 0x10) == 0) {
        v2 = *(uint128_t *)a2;
        if ((v1 & 0x20) == 0 || a1->f0x60_64 == 0) {
            v3 = a1->f0x3c_f32;
            v4 = v1 & 4;
            v5 = v4;
            v6 = v4 != 0;
            if (v6) {
                if (a1->f0x78_32 != 0) {
                    v7 = (struct s_143a20050_32 *)a3->f0x18_64;
                    if (v7 == NULL || !(v3 > v7->f0x4_f32) || !(a1->f0xac_f32 > 0.0f)) goto L_b5;
                    a1->f0x100_8 = a1->f0x100_8 | 0x10;
                    goto L_b5;
                }
                v8 = a1->f0x1c_32;
                v9 = a1->f0x10c_32;
                v10 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
                v11 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v12 = *(uint128_t *)((void *)a1 + 16);
            } else {
                v13 = a1->f0x2c_32;
                v11 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                if ((a1->f0xb5_8 & 1) == 0) {
                    v14 = sub_1452155b0();
                    v15 = a1->f0x1c_32;
                    v16 = a1->f0x98_32;
                    v17 = (uint128_t)as_u32(as_f32((uint32_t)v14) * *(float_u *)&g_1499a3bbc);
                    v18 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
                    v19 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v11, v11);
                    v12 = *(uint128_t *)((void *)a1 + 16);
                } else {
                    v20 = a1->f0x1c_32;
                    v21 = a1->f0x98_32;
                    v18 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
                    v19 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v12 = *(uint128_t *)((void *)a1 + 16);
                }
                v10 = v_fsub32x4(v18, v19);
            }
            v22 = a1->f0x90_f32;
            if (as_f32((uint32_t)v10) >= v22) {
                if (!v6) {
                    v23 = *(uint32_u *)&g_14abb32f4;
                    v11 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v11, v11);
                }
                v24 = *(float_u *)&g_14abb32fc;
                v25 = *(float_u *)&g_14abb32f8;
                v26 = v_fmin_x86_32x4(v_fmuladd32x4(v11, v2, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)), v10);
                a1->f0x90_32 = v26;
                if ((v_fcmp_une32x4(v26, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_une32x4(v26, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v12, v12, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v27 = a1->f0x110_8;
                        if ((v27 & 2) != 0) {
                            sub_145aa2b30(a1);
                            v28 = a1->f0x110_8;
                            v5 = (uint8_t)(uint64_t)a3;
                        } else {
                            v28 = v27;
                        }
                        v29 = (struct s_143a20050_35 *)a3->f0x8_64;
                        v30 = a1->f0x80_64;
                        v31 = v29->f0x44_f32;
                        v32 = v29->f0x48_f32;
                        v33 = (struct s_143a20050_36 *)a1->f0xc0_64;
                        v34 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                        a1->f0x80_64 = v34;
                        a1->f0xa0_f32 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), (v32 - v31) * 1.1920929e-7f, v31);
                        a1->f0x110_8 = v28 | 4;
                        if (v33 != NULL) {
                            v33->f0x38_32 = v33->f0x38_32 + 1;
                        }
                        a1->f0x100_8 = a1->f0x100_8 | 0xe;
                        v5 = a1->f0xb4_8 & 4;
                    } else if (v3 >= a1->f0xa4_f32) {
                        v35 = (struct s_143a20050_34 *)a3->f0x10_64;
                        v36 = v35->f0x0_f32;
                        v37 = a1->f0x80_64;
                        v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                        v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                        a1->f0x98_f32 = f32_fma((float)(int32_t)((uint32_t)v38 & 0x7fffff), (v35->f0x4_f32 - v36) * 1.1920929e-7f, v36);
                        a1->f0x80_64 = v39;
                        a1->f0xa4_f32 = f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fffff), (v24 - v25) * 1.1920929e-7f, v25 + v3);
                    }
                }
            }
            if (v5 == 0) goto L_b5;
            v40 = (struct s_143a20050_33 *)a1->f0x60_64;
            if (v40 == NULL) goto L_b5;
            v41 = (as_f32((uint32_t)v10) - a1->f0x90_f32) / a1->f0x98_f32;
            v40->f0xd0_32 = (uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41));
            goto L_b5;
        }
    }
    if ((v1 & 0x90) == 16) {
        a1->f0x90_f32 = f32_max_x86(0.001f, a1->f0x1c_f32);
    }
L_b5:
    v42 = a1->f0xa0_f32 - *(float_u *)a2;
    a1->f0xa0_f32 = v42;
    if (0.0f >= v42) {
        sub_1458f0df0(a1);
    }
    v43 = a1->f0xac_f32 - *(float_u *)a2;
    a1->f0xac_f32 = v43;
    if (0.0f >= v43) {
        a1->f0xac_32 = 0;
        a1->f0x100_8 = a1->f0x100_8 & 0xef;
    }
    return v43;
}
