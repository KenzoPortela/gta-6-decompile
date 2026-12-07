#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"

float sub_1407f4f10(struct s_1407f4f10_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x20_f32;
    v2 = a1->f0x28_f32;
    if (!(v2 > v1)) {
        v3 = a1->f0x24_f32;
        if (__builtin_expect(!!(!(v1 >= v3)), 1)) {
            v4 = a1->f0x2c_f32;
            if (v1 > v3 - v4) {
                if (!(v4 > 0.0f)) {
                    return 1.0f * a1->f0x34_f32;
                }
                return (v3 - v1) / v4 * a1->f0x34_f32;
            }
        }
        return as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v3 <= v1) & 0x3f800000)) * a1->f0x34_f32;
    }
    if (v2 > 0.0f) {
        return v1 / v2 * a1->f0x34_f32;
    }
    return 1.0f * a1->f0x34_f32;
}
