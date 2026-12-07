#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9bf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"

uint64_t sub_145d9bf80(struct s_141c21200_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    float v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = *(float_u *)(a2 + ((uint64_t)((uint8_t)sub_141c21200(a1) ^ 1) << 2) + 600);
    v3 = f32_max_x86(0.8f, a3 + 0.1f);
    v4 = v_fcmp_olt32x4(insert128(0x3f4ccccd, as_u32(v3 * v3), 0, 32), a4) & v_fcmp_ole32x4(v1, (uint128_t)as_u32(v2 * v2));
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
