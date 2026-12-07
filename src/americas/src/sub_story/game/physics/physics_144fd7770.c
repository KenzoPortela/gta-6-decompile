#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd7770.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"

struct s_144fd7770_0 *sub_144fd7770(struct s_144fd7770_0 *a1, struct s_144fd7770_1 *a2)
{
    uint128_t local_28;

    a1->f0x0_64 = (uint64_t)a2;
    local_28 = *(uint128_u *)((void *)a2 + 1128);
    a1->f0x8_32 = (uint32_t)sub_144fd77e0(&local_28);
    a1->f0xc_32 = a2->f0x3fc_32;
    a1->f0x10_16 = a2->f0x464_16;
    a1->f0x12_8 = (uint8_t)sub_144fd77d0(((uint64_t)&local_28 & 0xffffffffffffff00) | a2->f0x3a_8);
    return a1;
}

int8_t sub_144fd77d0(uint32_t a1)
{
    return sub_144fd7800(a1);
}

int32_t sub_144fd77e0(struct s_144fd77e0_0 *a1)
{
    uint128_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = v_umax32x4(v_shuffle64x2(v1, v1, 0, 0), *(uint128_u *)a1);
    return (uint32_t)v_umax32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 1, 1));
}

int8_t sub_144fd7800(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)a1 & 0xef;
    return ((uint8_t)a1 == 32) | (v1 == 12) | ((v_sext8to32x4((uint32_t)v_eq8x16(pshufb(insert128((uint128_t)a1, v1, 8, 8), 0x10000), 0x9061d01)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
