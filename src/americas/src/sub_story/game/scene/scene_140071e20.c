#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071e20.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

int32_t sub_140071e20(struct s_140071e20_0 *a1, struct s_140071e40_0 *a2)
{
    struct s_140071e20_32 *v1;

    v1 = (struct s_140071e20_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140071e40(a2, v1->f0x0_32, v1->f0x4_32);
}

int32_t sub_140071e40(struct s_140071e40_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    float v4;

    if (__builtin_expect(!!(a3 == 32), 0)) {
        v1 = a2;
    } else {
        if (__builtin_expect(!!((int32_t)a3 < 33), 0)) {
            return 0;
        }
        v2 = a3 >> 5;
        v3 = a1->f0x30_64;
        v4 = (float)a2 / (float)(int32_t)(v2 * v2);
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        a1->f0x30_64 = v5;
        v1 = (v4 - f32_round_trunc(v4) > (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f) + f32_to_i32_trunc(v4);
    }
    return v1;
}
