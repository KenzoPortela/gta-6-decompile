#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145da3220.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_145da3220(void *a1, uint32_t a2, float a3)
{
    uint128_t v1, v4, v8, v10, v11;
    struct s_145da3220_32 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    void *v7;
    float v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_145da3220_32 *)sub_144fdf400(a2);
    if (v2 == NULL) {
        return 0;
    }
    local_38 = v1;
    sub_144dc3790(&local_38, &local_48);
    v3 = v2->f0x5de0_32;
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return 0;
    }
    v4 = local_48;
    v5 = ((uint64_t)(uint32_t)v3 << 4) + ((uint64_t)(uint32_t)v3 << 5);
    v6 = 0;
    while ((v7 = (uint64_t)v2 + v6, v8 = v_fsub32x4(v4, *(uint128_u *)(v7 + 0x5d30)), v9 = a3 + *(float_u *)(v7 + 0x5d3c), v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), !(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))))) {
        v6 = v6 + 48;
        if (__builtin_expect(!!(v5 == v6), 1)) {
            return 0;
        }
    }
    return 1;
}
