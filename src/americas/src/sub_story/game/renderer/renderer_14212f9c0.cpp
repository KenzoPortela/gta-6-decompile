#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212f9c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

void sub_14212f9c0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_14212f9c0_32 *v1;
    uint8_t v2, v9;
    bool v3, v6;
    uint32_t v4, v17, v20, v21;
    uint64_t v5, v7, v8;
    uint128_t v10, v12, v13, v14, v22, v23;
    float v11, v24, v25, v26, v27;
    struct s_14212f9c0_33 *v15;
    void *v16;
    struct s_14212f9c0_34 *v18;
    struct class_1465e2860 *v19;

    v1 = (struct s_14212f9c0_32 *)a1->f0x20_64;
    a1->f0x103c_32 = 0x3f800000;
    if (v1->f0x120_8 != 1) {
        return;
    }
    v2 = a1->f0x60_8;
    v3 = v2 == 0;
    if (v2 < 2) {
        v4 = v3;
    } else {
        v4 = a1->f0x1060_32;
    }
    v5 = a1->f0xf78_64;
    v6 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v4) * 560 + 560) != 0;
    v7 = ((-(int32_t)v6 ^ (uint32_t)v5) & 0x100) ^ ((v5 & 0xffffffffffffff7f) | ((uint32_t)v6 << 7));
    a1->f0xf78_64 = v7;
    v8 = sub_1418c9a80(((struct s_14036ec40_0 *)(a1)));
    if ((uint8_t)v8 != 0) {
        v9 = 0;
    } else if (v1->f0x731_8 != 1) {
        if ((a1->f0x1089_8 & 4) != 0) {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
            v11 = v1->f0x128_f32;
            v12 = v_fmul32x4(v10, v10);
            v13 = (uint128_t)as_u32(v11 * v11);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v9 = (v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            a1->f0xf78_64 = v7 ^ ((uint32_t)((uint8_t)v5 ^ v9) & 1);
        } else {
            v9 = 0;
        }
    } else if ((v5 >> 17) & 1) {
        v15 = (struct s_14212f9c0_33 *)a1->f0xf40_64;
        v16 = ((char *)((void *)v15)) + 560;
        v17 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v16)), v15->f0x78c_32) + 1;
        if (v17 == v15->f0x24c_32) {
            v9 = 0;
            a1->f0xf78_64 = v7 ^ ((uint32_t)((uint8_t)v5 ^ v9) & 1);
        } else {
            v18 = (struct s_14212f9c0_34 *)sub_1412eed10(((struct s_140a584c0_0 *)(v16)), v17);
            v9 = (v18->f0xe4_8 & 2) >> 1;
            a1->f0xf78_64 = v7 ^ ((uint32_t)((uint8_t)v5 ^ v9) & 1);
        }
    } else {
        v9 = 0;
    }
    if (v1->f0x121_8 == 1) {
        if (v9 != 0) {
            if (((struct class_146695010 *)(a1))->sub_1457c57f0(28) == 0) {
                v19 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 28);
                sub_1415fe3d0(v19, ((struct class_146696f80 *)(a2)), 126, v1->f0x124_32);
            }
        } else {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 28, 0);
        }
    }
    v20 = a1->f0xf78_64;
    if (v1->f0x732_8 == 1) {
        v21 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(v20 & 1) << 2) + 1216);
        a1->f0xa10_32 = v21;
        a1->f0xab0_32 = v21;
    }
    if (((uint8_t)v20 & 1) != 0) {
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = v1->f0x130_f32;
        v27 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32))) - v1->f0x128_f32) / v1->f0x12c_f32, 0.0f), 1.0f), v1->f0x134_f32 - v26, v26);
        a1->f0x103c_f32 = v27;
    }
    return;
}
