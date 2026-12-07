#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_145d5bb00(void *a1, void *a2, struct s_1450718c0_0 *a3)
{
    uint128_t v1, v2;
    float v3, v4, v5;
    uint64_t local_20;

    sub_140954f70(&local_20, a3);
    v1 = local_20;
    v2 = v_fmul32x4(v1, v1);
    if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) > 1e-6f)) {
        return;
    }
    v3 = *(float_u *)&g_1499aac1c;
    v4 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -0.5f;
    if (v4 != 0.0f) {
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    } else {
        v5 = 0.0f;
    }
    *(float_u *)a1 = f32_max_x86(f32_fma(v5, 0.75f, 1.0f), *(float_u *)a1);
    *(float_u *)a2 = f32_max_x86(f32_fma(v5, 0.25f, 1.0f), *(float_u *)a2);
    return;
}
