#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380b390.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

uint128_t sub_14380b390(uint32_t a1)
{
    struct s_14380b390_32 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_14380b390_32 *)sub_144dd1230(a1);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0 || v1->f0x14_32 != 2) {
        v2 = 0x3f800000;
    } else {
        v3 = f32_fma(v1->f0x78_f32, 166.66716f, -164.00049f);
        v2 = ~insert128(0x4326aacb, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}
