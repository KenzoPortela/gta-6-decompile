#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141f83f80(struct s_141f83f80_0 *a1)
{
    struct s_141f83f80_32 *v1;
    struct s_144e40a00_0 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_78;

    v1 = (struct s_141f83f80_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_1405fd910(v1) != 0) {
            return;
        }
    }
    if (a1->f0x1ba_8 == 0 && a1->f0x1f5_8 == 0 && a1->f0x1f6_8 == 0) {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)a1 + 336;
            v4 = (void *)a1 + 272;
            v5 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = a1->f0x1d0_32;
            v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
            sub_144e40a00(v2, &local_78);
            v12 = v_fmuladd32x4(v11, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), local_78);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
            *(uint128_t *)v3 = v_fmuladd32x4(v17, v_fmul32x4(v12, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v11, v8)), *(uint128_u *)v4);
            a1->f0x1d0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)), 0, 32);
        }
    }
    return;
}
