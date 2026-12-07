#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"

uint128_t sub_1409c7a60(struct s_1409c7a60_0 *a1, uint128_t a2)
{
    uint128_t v1;

    a1->f0x8_32 = 0;
    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)a2))), 0, 32);
    a1->f0x0_32 = v1;
    if (as_f32((uint32_t)a2) >= 2.001f) {
        a1->f0xc_32 = 4;
        return v1;
    }
    if (__builtin_expect(!!(2.001f > as_f32((uint32_t)a2) && as_f32((uint32_t)a2) >= 1.501f), 0)) {
        a1->f0xc_32 = 3;
        return 0x40001062;
    }
    if (__builtin_expect(!!(1.501f > as_f32((uint32_t)a2) && as_f32((uint32_t)a2) >= 1.001f), 0)) {
        a1->f0xc_32 = 2;
        return 0x3fc020c5;
    }
    if (__builtin_expect(!!(!(1.001f > as_f32((uint32_t)a2)) || !(as_f32((uint32_t)a2) >= 0.101f)), 1)) {
        a1->f0xc_32 = 0;
        return 0x3f8020c5;
    }
    a1->f0xc_32 = 1;
    return 0x3f8020c5;
}
