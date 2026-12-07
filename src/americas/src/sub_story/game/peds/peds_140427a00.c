#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"

int8_t sub_140427a00(struct s_140427a00_0 *a1, struct s_140427a00_1 *a2, struct s_140427a00_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v10, v12, v20, v22;
    float v4, v5, v6, v7, v8, v9, v11, v16, v17, v18, v19, v21, v23, v24;
    uint64_t v13, v14;
    bool v15;
    uint32_t v25;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a2->f0xb0_64;
    local_78 = 0;
    local_88 = 0;
    VCALL(v1, 5)(v1, &local_78);
    VCALL(v1, 6)(v1, &local_88, 4);
    v2 = v_fadd32x4(local_78, local_88);
    local_78 = v2;
    v3 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 176));
    v4 = a1->f0x2dc_f32;
    v5 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v6 = f32_fma(v5, v5, as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = v7 * -0.5f * f32_fma(v7, v6 * v7, -3.0f);
    v9 = a1->f0x2e0_f32;
    v10 = v_select32x4(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < v6), 0, 32), insert128(v3, as_u32(v8 * as_f32((uint32_t)v3)), 0, 32), (uint128_t)as_u32(v4));
    if (v6 > 1e-12f) {
        v11 = v8 * v5;
    } else {
        v11 = v9;
    }
    v12 = acosf(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v10), v4, v11 * v9), -1.0f), 1.0f));
    v13 = sub_140427c60(a1->f0x200_32);
    v14 = sub_145266ef0(a2, (uint8_t)v13);
    v15 = (uint32_t)v14 == -100;
    if (!v15) {
        if (!(a1->f0x2d4_f32 > as_f32((uint32_t)v12))) {
            return 2;
        }
    }
    v16 = a1->f0x2d0_f32;
    if (!(v16 > as_f32((uint32_t)v12))) {
        v17 = (as_f32((uint32_t)v12) - v16) / a1->f0x2d8_f32;
        v18 = a1->f0x240_f32;
        v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
        v20 = insert128(0x3f800000, as_u32(f32_fma(v19, 1.0f - v18, v18)), 0, 32);
        if (!v15) {
            *(float_u *)a4 = f32_fma(v19, a1->f0x248_f32 + -1.0f, 1.0f);
        }
    } else {
        v20 = insert128(v12, as_u32(as_f32((uint32_t)v12) * a1->f0x240_f32 / v16), 0, 32);
    }
    v21 = *(float_u *)((void *)a1 + ((uint64_t)!(v11 * a1->f0x2dc_f32 > as_f32((uint32_t)v10) * a1->f0x2e0_f32) << 3) + 696);
    v22 = sub_140427cb0(v20, a1->f0x24c_32);
    v23 = a1->f0xd8_f32;
    v24 = f32_fma(as_f32((uint32_t)v22), v21 - v23, v23);
    a3->f0x0_f32 = v24;
    v25 = a1->f0x2c4_32;
    a3->f0x4_32 = v25;
    a3->f0x0_64 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)v25, 0, 4, 2, 3), (uint128_t)a1->f0x2e4_64);
    return 4;
}
