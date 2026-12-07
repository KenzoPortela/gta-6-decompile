#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_14574e3e0(struct s_14574e3e0_0 *a1, struct s_14574e3e0_1 *a2, struct s_144f4a750_0 *a3)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v12, v15, v18;
    float v5, v6, v11, v16, v17;
    struct s_1451b12d0_0 *v13;
    struct s_1451afd90_0 *v14;
    struct s_14574e3e0_32 *v19;
    uint64_t v20;
    uint128_t local_98;
    uint128_t local_88;

    sub_144eb3690(&local_98, a1->f0x9c_32);
    v1 = local_98;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32)));
    sub_144eb3690(&local_98, a2->f0x9c_32);
    v7 = local_98;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32);
    if (as_f32((uint32_t)v12) > v6) {
        return;
    }
    v13 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_1451afd90_0 *)sub_1451b12d0(v13);
    if (v14 == NULL) {
        return;
    }
    VCALL(a2, 138)(a2, &local_98, 1);
    local_88 = local_98;
    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a3, &local_88, 1,   &v15);
    v16 = f32_fma(as_f32((uint32_t)v12), 0.033333335f, -0.33333334f);
    v17 = as_f32((uint32_t)v15) - as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x41500000, as_u32(f32_fma(f32_min_x86(1.0f, v16), 13.0f, 2.0f)), 0, 32)));
    v18 = insert128(v15, as_u32(v17), 0, 32);
    v19 = (struct s_14574e3e0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v19 != NULL) {
        v18 = insert128(v15, as_u32(v17 * v19->f0xcd0_f32), 0, 32);
    }
    if (!(0.0f >= as_f32((uint32_t)v18))) {
        v20 = sub_14515d8c0(a1);
        sub_1451afd90(v14, v12, v18, (uint8_t)v20);
    }
    return;
}
