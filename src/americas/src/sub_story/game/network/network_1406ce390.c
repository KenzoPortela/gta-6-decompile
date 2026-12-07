#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bc70.h"

void sub_1406ce390(struct s_1406ce390_0 *a1)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint128_t v3;
    uint8_t v4;
    float v5, v6, v7;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    sub_14017c310(v2, 0x176cf0f, (void *)a1 + 132, 0x8000);
    v3 = sub_14529bc70(a1->f0x80_32, a1->f0x88_32);
    v4 = a1->f0x34_8 & 1;
    local_31 = v4 ^ 1;
    if (v4 != 0) {
        v3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
    }
    local_30 = 0;
    local_2c = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    if (a1->f0x9d_8 == 1) {
        if ((uint8_t)sub_14027f120(v2, 0x2f730c9c2, &local_30) != 0) {
            v5 = as_f32(local_30);
            v6 = as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v7 = 1.0f - f32_max_x86(v6, v5);
            local_31 = v6 >= v5;
            local_2c = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        }
    }
    sub_14017c310(v2, 0xf730c9c2, &local_2c, 0x8000);
    sub_140264ac0(v2, 0x11268476, &local_31, 0x8000);
    return;
}
