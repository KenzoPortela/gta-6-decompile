#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca38e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146618610::vf4(struct s_140096f50_44 *a2)
{
    void *v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint128_t v4, v6;

    v1 = (void *)a2->f0x50_64;
    v2 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = VCALL(v1, 118)(v1);
        v5 = VCALL(v1, 128)(v1);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > 0.0f)), 0)) {
            v3 = 0;
        } else {
            v6 = VCALL(v1, 75)(v1, v2, 0, 0, (uint8_t)v5, 0);
            v3 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4) >= as_f32((uint32_t)v6);
        }
    }
    return v3;
}
