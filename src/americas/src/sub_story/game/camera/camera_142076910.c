#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140117350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142076910(struct s_142076910_0 *a1)
{
    void *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v8, v10, v11, v12;
    float v6, v7, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144e40a00_0 *)sub_144dd11e0(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        sub_144e40a00(v2, &local_58);
        v3 = local_58;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = as_f32((uint32_t)v8) / *(float_u *)&g_14abbef4c;
        v10 = ~insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x41700000, as_u32(f32_min_x86(15.0f, v9)), 0, 32);
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v11);
        v12 = insert128(v10, as_u32(as_f32((uint32_t)v10) + as_f32((uint32_t)v11)), 0, 32);
        local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_48, &local_58);
        local_38 = v_shuffle32x4(local_58, v12, 0, 1, 2, 4);
        sub_140117350(&local_38, 7, 0);
    }
    return;
}
