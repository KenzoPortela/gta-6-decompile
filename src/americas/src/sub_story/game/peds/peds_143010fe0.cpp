#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010fe0.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/peds/peds_143010f70.h"

int8_t class_1463b8d30::vf1(struct s_1416e7d00_34 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    float v6, v7, v8;

    v1 = a2->f0x0_32;
    v2 = ((uint64_t)((int64_t)(int32_t)(v1 + 6) * -1840700269) >> 32) + v1 + 6;
    v3 = ((int32_t)v2 >> 2) + (v2 >> 31);
    v4 = v1 + (uint64_t)(v3 - (v3 << 3)) + 6;
    if (v4 > 4) {
        v5 = v4 - 5;
        if (v5 > 1) {
            return 0;
        }
        v6 = this->f0x24_f32;
        v7 = as_f32(this->f0x20_32);
    } else {
        v6 = this->f0x14_f32;
        v7 = as_f32(this->f0x10_32);
    }
    if (__builtin_expect(!!(v6 == v7), 0)) {
        return 0;
    }
    v8 = f32_fma((float)(int32_t)a2->f0x18_32, 0.00027777778f, f32_fma((float)(int32_t)a2->f0x14_32, 0.01666667f, (float)(int32_t)a2->f0x10_32));
    if (!(v6 > v7)) {
        if (v6 >= v8) {
            return 1;
        }
    } else if (!(v6 >= v8)) {
        return 0;
    }
    return v8 >= v7;
}
