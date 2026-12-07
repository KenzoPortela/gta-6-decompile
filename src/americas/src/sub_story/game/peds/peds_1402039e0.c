#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402039e0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_1402039e0(struct s_1402039e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31;
    struct s_1402039e0_32 *v6;
    float v14;
    uint64_t v30;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = *(uint128_t *)a3;
    sub_144e97a10(a1, local_b8);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_b8[48]);
    v3 = *(uint128_t *)local_b8;
    v4 = *(uint128_t *)&local_b8[32];
    v5 = *(uint128_t *)&local_b8[16];
    v6 = (struct s_1402039e0_32 *)a1->f0x0_64;
    v7 = v_fmul32x4(v1, v1);
    v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v2;
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v13 = v_fadd32x4((uint128_t)v6->f0x10_64, (uint128_t)a1->f0x20_64);
    v14 = v6->f0x18_f32 + a1->f0x28_f32;
    v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v16 = (uint128_t)as_u32(v14 * -0.5f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fmuladd32x4(v_fneg32x4(v15), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v17));
    v19 = rcpps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v_fsub32x4(v17, v_shuffle32x4(v12, v12, 2, 2, 6, 6)));
    v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v20, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = (uint32_t)v_fsub32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 1, 5, 5));
    v24 = v_fmul32x4(v23, v23);
    if ((v_fcmp_olt32x4(v20, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v24) & v_fcmp_ole32x4(0, v20)) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        v25 = v_fmul32x4(v12, v12);
        v26 = v_fmuladd32x4(v15, v21, v17);
        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        if (v_fcmp_ole32x4(v28, v24) != 0) {
            v29 = v_shuffle32x4(v26, v12, 4, 5, 2, 3);
            v30 = (uint64_t)local_d8;
        } else {
            v31 = rsqrtps(v28);
            v29 = v_shuffle32x4(v26, v_fmul32x4(v_fmul32x4(v23, v12), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 4, 5, 2, 3);
            v30 = (uint64_t)local_c8;
        }
        *(uint128_t *)v30 = v29;
        sub_1450c7ff0(a1, a2, v30);
    }
    return;
}
