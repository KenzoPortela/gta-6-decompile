#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"

int32_t sub_14060ab30(struct s_14060ab30_0 *a1, uint128_t a2)
{
    int32_t v1;
    void *v2, *v9;
    int64_t v3;
    uint32_t v4;
    float v5, v6, v7, v8;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return v1;
    }
    v2 = (void *)a1 + 79;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (float)(int32_t)(uint32_t)*(uint8_t *)(v2 - 1) * 0.0625f;
        v6 = (float)(int32_t)(uint32_t)*(uint8_t *)v2 * 0.0625f;
        v7 = as_f32((uint32_t)a2) - (v6 + v5);
        if (v7 > 0.0f) {
            v8 = v7 * 0.5f;
            v9 = v2 - 47;
            sub_14060a900(v9, insert128(a2, as_u32(v8 + v5), 0, 32));
            sub_14060a8c0(v9, insert128(a2, as_u32(v8 + v6), 0, 32));
            v4 = a1->f0x14_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < (int32_t)v4);
    return v4;
}
