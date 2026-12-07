#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145000690.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144fcba90.h"
#include "americas/src/sub_story/game/streaming/streaming_1450007a0.h"

void sub_145000690(struct s_145000690_0 *a1, uint32_t a2, struct s_144f14830_1 *a3)
{
    struct s_145000690_32 *v1;
    struct s_145000690_34 *v2;
    struct s_145000690_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v11;
    float v9, v10;
    uint128_t local_38;

    if (a2 != -1) {
        v1 = (struct s_145000690_32 *)a1->f0x38_64;
        if (v1 != NULL) {
            v2 = (struct s_145000690_34 *)sub_144d9d700(*(uint64_u *)(v1->f0x110_64 + 144), a2);
            sub_144f14830(v2, a3);
            sub_144fcba90(a1->f0x38_64);
            v3 = (struct s_145000690_35 *)sub_1450007a0(a1->f0x4_32, a1->f0x8_64, a2);
            if (v3 != NULL) {
                sub_144f2b0e0(&local_38);
                v4 = v2->f0x1c_32;
                v5 = v_shuffle32x4(*(uint128_t *)((void *)v2 + 32), *(uint128_u *)v2, 3, 0, 7, 4);
                v6 = v_fsub32x4(local_38, v_shuffle32x4(v_shuffle32x4(v5, v5, 2, 0, 6, 7), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 4, 1, 5));
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                __unknown("unlifted vcvtps2ph",   f32_fma(v3->f0x4_f32, -10.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9))),   &v11);
                v2->f0x3c_16 = v11;
            }
        }
    }
    return;
}
