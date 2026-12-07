#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548eb50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfd00.h"

int8_t sub_14548eb50(void *a1)
{
    uint128_t v1, v4, v10, v11, v12, v13;
    int64_t v2, v5;
    int32_t v3, v6;
    struct s_14548eb50_32 *v7;
    uint64_t v8;
    float v9, v14;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_c8 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v1 = VCALL(a1, 66)(a1, &local_d8,   &v2);
    v3 = *(uint32_u *)&g_14a4aaa0c;
    if (v3 < 1) {
        return 1;
    }
    v4 = local_d8;
    v5 = 0;
    v6 = v3;
    do {
        v7 = (struct s_14548eb50_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a4aaa10 + (v5 << 2)));
        if (v7 == NULL || v7 == a1) goto continue_b8;
        v8 = *(uint64_u *)(v7->f0x0_64 + 528);
        if (__builtin_expect(!!(v8 != (uint64_t)class_1462e68f0__vf66), 0)) {
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(v7));
        } else {
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v7,   &v10);
            v9 = as_f32((uint32_t)v10);
        }
        local_f8 = *(uint128_t *)((void *)v7 + 112);
        sub_144dc3790(&local_f8, &local_e8);
        v11 = v_fsub32x4(v4, local_e8);
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        if (10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32))) - (as_f32((uint32_t)v1) + v9)) {
            return 0;
        }
        v6 = *(uint32_u *)&g_14a4aaa0c;
    continue_b8:
        v5 = v5 + 1;
        v2 = v6;
    } while (v5 < v2);
    return 1;
}
