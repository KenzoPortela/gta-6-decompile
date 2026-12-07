#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142090cd0.h"
#include "americas/src/sub_story/game/scene/scene_140087a90.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_140bc6710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142090cd0(struct s_142090cd0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    float v4, v7, v16, v17;
    void *v5;
    struct s_142090cd0_32 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_48;

    v1 = a1->f0x14_32;
    v2 = a1->f0x8_64;
    v3 = v1 & 0xfffffffe;
    a1->f0x14_32 = v3;
    v4 = a1->f0x1a4_f32;
    if (0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        return;
    }
    if ((v1 & 0x30) == 0) {
        if ((uint8_t)sub_140087a90((uint8_t)v3, a1->f0x18_8) != 0) {
            v5 = (void *)(v2 & 0xfffffffffffffff0);
            v6 = *(ptr_u *)(v5 + 32);
            v7 = v6->f0x2c_f32;
            sub_144f2b0e0(&local_48);
            v8 = *(uint128_t *)(v5 + 112);
            v9 = v6->f0x24_32;
            v10 = v6->f0x28_32;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v6->f0x20_32;
            v13 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v5 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v5 + 80), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v5 + 64)))), local_48), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            if (v7 + 20.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)))) {
                a1->f0x14_32 = v1 | 1;
                sub_143835590(v5);
            }
        }
    }
    return;
}
