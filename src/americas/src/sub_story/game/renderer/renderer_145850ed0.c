#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145850ed0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"

int8_t sub_145850ed0(struct s_145850ed0_0 *a1, uint8_t a2, struct class_14669a4c0 *a3)
{
    uint8_t v1, v6;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v15, v16;
    float v8, v11, v12, v13, v17, v18, v19, v20;
    uint32_t v14, v21;
    struct s_145850ed0_35 *v22;
    uint8_t local_c8[17];
    uint128_t local_a8;
    uint128_t local_98;

    sub_1415d4170(a3, &local_98);
    v1 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 73);
    *(ptr_u *)&local_c8[8] = a3;
    *(uint8_t *)&local_c8[16] = v1;
    *(ptr_u *)local_c8 = (void *)&g_14669db98;
    sub_141b30740(local_c8, &local_a8);
    v2 = v_fmul32x4(local_98, local_a8);
    a3->vt->vf22(a3, local_c8);
    v3 = *(uint128_t *)local_c8;
    a3->vt->vf23(a3, local_c8);
    if ((a2 & 4) == 0) {
        return 0;
    }
    v4 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(a1->f0x24c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)local_c8;
        v8 = a1->f0x250_f32;
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11;
        v14 = -(int32_t)(1.1754944e-38f <= v11);
        if (!(v8 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a3->f0x3b30_64 + 8)) + 476) > as_f32(v14 & as_u32(v13)))) {
            v6 = 0;
        } else {
            v15 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v19 = f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17;
            v20 = a1->f0x254_f32;
            v21 = -(int32_t)(1.1754944e-38f <= v17);
            v22 = (struct s_145850ed0_35 *)sub_141b2ec10(*(uint64_u *)(a3->f0x3b30_64 + 8));
            v6 = v20 * v22->f0x1e4_f32 > as_f32(v21 & as_u32(v19));
        }
    }
    return v6;
}
