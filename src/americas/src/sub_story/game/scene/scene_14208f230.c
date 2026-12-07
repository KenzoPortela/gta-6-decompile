#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208f230.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"

void sub_14208f230(struct s_14208f230_0 *a1, float a2)
{
    uint128_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    int32_t v2;
    struct s_145023c90_0 *v3;
    void *v4;
    float v7;
    uint128_t local_28;

    if (a2 == 0.0f) {
        return;
    }
    v1 = cosf(a2 * 0.017453292f);
    v2 = a1->f0x0_32;
    v3 = (struct s_145023c90_0 *)a1->f0x38_64;
    v4 = *(ptr_u *)((void *)a1 + ((int64_t)v2 << 3) + 32);
    v5 = *(uint128_t *)((void *)v3 + 64);
    v6 = *(uint128_t *)(v4 + 112);
    v7 = 1.0f - as_f32((uint32_t)v1 & 0x7fffffff);
    v8 = *(uint128_t *)(v4 + 96);
    if (v2 != 0) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = v_shuffle32x4(v_fmul32x4(v5, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(f32_min_x86(v7, f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0.0f)));
    v12 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), v8);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
        local_28 = v17;
        sub_140874dd0(v3, (uint32_t)v2, &local_28);
    }
    return;
}
