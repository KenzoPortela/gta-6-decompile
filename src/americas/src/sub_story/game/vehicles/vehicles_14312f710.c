#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312f710.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_14312f710(struct s_14312f710_0 *a1, struct s_14312f710_1 *a2)
{
    float v1, v2, v3;
    uint32_t v4, v5, v6;
    bool v7;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    if (v1 > v2) {
        return 1;
    }
    v3 = v1 - v2;
    if (!(1e-5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        return 0xffffffff;
    }
    v4 = a1->f0x0_32;
    v5 = a2->f0x0_32;
    if (v4 != v5) {
        v6 = 0;
        v7 = v4 < v5;
    } else {
        v6 = 0;
        v7 = a2->f0x8_32 < a1->f0x8_32;
    }
    return (v6 - 1 + v7) | 1;
}
