#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a285b0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/scene/scene_144a28580.h"

void sub_144a285b0(struct s_144a285b0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    float v1, v3, v5, v6, v7, v8, v12, v16, v17, v18, v20;
    uint8_t v2, v11;
    uint128_t v4, v9, v10, v14, v15, v19;
    bool v13;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = *(float_u *)a2;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32));
    *(uint32_u *)a2 = v4;
    if (v2 == 0) {
        v5 = (as_f32((uint32_t)a4) - as_f32((uint32_t)a3)) * 0.5f;
        v6 = (as_f32((uint32_t)v4) - (v5 + as_f32((uint32_t)a3))) / v5;
        v7 = a1->f0x1c_f32;
        v8 = as_f32((uint32_t)v4) - v7;
        v9 = v_shuffle32x4(insert128(v4, as_u32(v8), 0, 32), insert128(v4, as_u32(v6), 0, 32), 0, 4, 2, 3);
        v10 = v_fcmp_olt32x4(v9, 0);
        v11 = movemask64x2(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
        if ((v11 & 2) != 0) {
            v12 = as_f32(as_u32(v6) ^ 0x80000000);
        } else {
            v12 = v6;
        }
        if ((v11 & 1) != 0) {
            v8 = as_f32(as_u32(v8) ^ 0x80000000);
        }
        v13 = !(v12 >= v1);
        if (v13 || v8 >= 0.001f) {
            if (!v13) {
                v14 = v_select32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v9, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (as_f32((uint32_t)v14) == as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))) {
                    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), a4, a3);
                    if (a1->f0x24_8 == 1) {
                        v16 = v7 - as_f32((uint32_t)v15);
                        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16))) {
                            v17 = as_f32((uint32_t)v4) - as_f32((uint32_t)v15);
                            sub_14076ff70(a1, v7);
                            if (1e-6f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) {
                                v18 = 0.0f;
                            } else {
                                v19 = logf(v17 / v16);
                                v20 = as_f32((uint32_t)v19) * *(float_u *)&g_14a95836c;
                                v18 = v20 * v20;
                            }
                            a1->f0x20_f32 = v18;
                            a1->f0x24_8 = 0;
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(a1, v15, a1->f0x20_32, 1.0f, 1,   &v4);
                    *(uint32_u *)a2 = v4;
                    a1->f0x1c_32 = v4;
                    return;
                }
            }
        } else {
            *(float_u *)a2 = v7;
            v4 = (uint128_t)as_u32(v7);
        }
        a1->f0x24_8 = 1;
        a1->f0x1c_32 = v4;
        return;
    }
    a1->f0x24_8 = 1;
    return;
}
