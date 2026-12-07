#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144552230.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1407a0c50.h"
#include "americas/src/sub_story/game/audio/audio_144534be0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

uint64_t sub_144552230(void *a1)
{
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xd6a5c34b);
}

void sub_144552250(void *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v14, v19, v24;
    uint32_t v2, v3;
    void *v4, *v5, *v6;
    uint64_t v7, v8, v9, v10, v12, v17;
    struct s_144552250_32 *v11;
    bool v13, v18, v22, v23;
    uint128_t v15, v16, v20, v21;

    v1 = as_f32(a5);
    v2 = a8;
    v3 = a9;
    v4 = (void *)a7;
    v5 = (void *)a6;
    if (a1 == NULL) {
        return;
    }
    v6 = (void *)VCALL(a1, 44)(a1);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_1407a0c50(v6);
    if (v7 == 0) {
        v8 = sub_144552230(v6);
        if (v8 == 0) {
            v9 = sub_144534ca0(v6);
            if (v9 == 0) {
                v10 = sub_144534c60(v6);
                if (v10 == 0) {
                    return;
                }
                v11 = (struct s_144552250_32 *)(v10 + 5108);
            } else {
                v11 = (struct s_144552250_32 *)(v9 + 496);
            }
        } else {
            v11 = (struct s_144552250_32 *)(v8 + 228);
        }
    } else {
        v11 = (struct s_144552250_32 *)(v7 + 320);
    }
    if (a3 - 3 > 0xfffffffd) {
        v12 = *(uint64_u *)v5;
        v13 = f32_unordered(as_f32((uint32_t)v12), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v12), 0.0f) && !v13) {
            if (!f32_lessgreater(as_f32((uint32_t)(v12 >> 32)), 0.0f) && !f32_unordered(as_f32((uint32_t)(v12 >> 32)), 0.0f)) {
                v14 = 0.0f;
                goto L_b17;
            }
        }
        v15 = v_fsub32x4((uint128_t)v11->f0x8_64, (uint128_t)v12);
        v16 = v_fmul32x4(v15, v15);
        v14 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) * *(float_u *)&g_14abbef54;
    L_b17:
        v17 = *(uint64_u *)v4;
        v18 = f32_unordered(as_f32((uint32_t)v17), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v17), 0.0f) && !v18) {
            if (!f32_lessgreater(as_f32((uint32_t)(v17 >> 32)), 0.0f) && !f32_unordered(as_f32((uint32_t)(v17 >> 32)), 0.0f)) {
                v19 = 0.0f;
                goto L_b22;
            }
        }
        v20 = v_fsub32x4((uint128_t)v11->f0x10_64, (uint128_t)v17);
        v21 = v_fmul32x4(v20, v20);
        v19 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) * *(float_u *)&g_14abbef54;
    L_b22:
        v22 = f32_unordered(v14, 0.0f);
        if (f32_lessgreater(v14, 0.0f)) {
            v11->f0x2c_32 = *(uint32_u *)&g_14aa31c34;
        } else if (v22) {
            v11->f0x2c_32 = *(uint32_u *)&g_14aa31c34;
        } else {
            v23 = f32_unordered(v19, 0.0f);
            if (f32_lessgreater(v19, 0.0f)) {
                v11->f0x2c_32 = *(uint32_u *)&g_14aa31c34;
            } else if (v23) {
                v11->f0x2c_32 = *(uint32_u *)&g_14aa31c34;
            } else if (v11->f0x0_32 == 3) {
                v11->f0x2c_32 = *(uint32_u *)&g_14aa31c34;
            }
        }
        v11->f0x18_f32 = f32_max_x86(v14, v19);
        v11->f0x8_64 = v12;
        v11->f0x10_64 = *(uint64_u *)v4;
        if (!(0.0f > a4)) {
            v24 = a4;
        } else {
            v24 = (v1 - v11->f0x20_f32) * *(float_u *)&g_14abbef54;
        }
        v11->f0x1c_f32 = v24;
        v11->f0x20_f32 = v1;
        v11->f0x0_32 = a2;
        v11->f0x4_32 = a3;
        v11->f0x24_32 = v2;
        v11->f0x28_32 = v3;
    } else {
        v11->f0x0_32 = 3;
        v11->f0x28_64 = 0;
        *(v256_u *)&v11->f0x8_64 = v256(0, 0, 0, 0);
        v11->f0x4_32 = a3;
        v11->f0x2c_32 = *(uint32_u *)&g_14aa31c34;
    }
    return;
}
