#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d4eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1438d4eb0(uint32_t a1, float a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_1438d4eb0_32 *v3;
    struct s_1438d4eb0_33 *v7;
    float v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint128_t v14;

    v1 = (void *)a5;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_1438d4eb0_33 *)sub_1450bb780(*(uint32_u *)(v6 + v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                v8 = *(float_u *)&g_14999f090;
                v9 = *(float_u *)&g_14999f094;
                v10 = *(float_u *)&g_14999f098;
                v11 = *(float_u *)&g_14999f09c;
                v12 = *(float_u *)&g_14999f0a0;
                v13 = *(float_u *)&g_14999f0a4;
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v7->f0x8_64,   &v14);
                v15 = (as_f32((uint32_t)v14) - v8) / (v9 - v8);
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                v17 = f32_fma(v16, v11 - v10, v10) * a2;
                *(float_u *)a3 = v17;
                *(float_u *)a4 = v17;
                *(float_u *)v1 = f32_fma(v16, v13 - v12, v12) * a2;
            }
        }
    }
    return;
}
