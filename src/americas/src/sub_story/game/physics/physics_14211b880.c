#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"

float sub_14211b880(struct s_14211b880_0 *a1, uint128_t a2)
{
    uint16_t v1;
    struct s_14211b880_32 *v2;
    int64_t v3;

    v1 = a1->f0x8_16;
    v2 = (struct s_14211b880_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(!(0.0f >= a1->f0x1c_f32)), 0)) {
        if (v1 == 0) {
            return as_f32(v2->f0x4_32);
        }
        v3 = 0;
        for (;;) {
            if (!(*(float_u *)((void *)v2 + (v3 << 3)) >= as_f32((uint32_t)a2))) goto continue_14211b8c2;
            if ((uint32_t)v3 != 0) {
                return sub_14082c250(v2, v1, a2, v3);
            }
            return as_f32(v2->f0x4_32);
        continue_14211b8c2:
            v3 = v3 + 1;
            if (v1 == (uint64_t)v3) {
                v3 = v1;
                if ((uint32_t)v3 != 0) {
                    return sub_14082c250(v2, v1, a2, v3);
                }
                return as_f32(v2->f0x4_32);
            }
        }
    }
    if (v1 == 0) {
        return as_f32(v2->f0x4_32);
    }
    v3 = 0;
    do {
        if (!(as_f32((uint32_t)a2) >= *(float_u *)((void *)v2 + (v3 << 3)))) goto continue_14211b8a2;
        if ((uint32_t)v3 != 0) {
            return sub_14082c250(v2, v1, a2, v3);
        }
        return as_f32(v2->f0x4_32);
    continue_14211b8a2:
        v3 = v3 + 1;
    } while (v1 != (uint64_t)v3);
    v3 = v1;
    if ((uint32_t)v3 != 0) {
        return sub_14082c250(v2, v1, a2, v3);
    }
    return as_f32(v2->f0x4_32);
}
