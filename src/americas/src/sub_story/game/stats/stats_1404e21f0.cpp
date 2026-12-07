#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e21f0.h"

float class_146372060::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    void *v4;
    uint128_t v5;
    uint16_t v6;
    uint128_t local_48;

    if (__builtin_expect(!!(this->f0x10_16 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0.0f;
        do {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            local_48 = *(uint128_t *)a2;
            v5 = VCALL(v4, 1)(v4, &local_48);
            v6 = this->f0x10_16;
            v3 = as_f32((uint32_t)v5) + v3;
            v2 = v2 + 1;
        } while (v2 < v6);
        v1 = as_u32(v3 / (float)(int32_t)(uint32_t)v6);
    }
    return as_f32(v1);
}
