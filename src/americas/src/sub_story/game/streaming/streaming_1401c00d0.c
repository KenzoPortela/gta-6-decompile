#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c00d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0030.h"

uint64_t sub_1401c00d0(struct s_1401c00d0_0 *a1, struct s_1401c00d0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v7;
    float v4, v5;
    uint64_t v6;

    v1 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1)   + 16) + 32);
    v2 = v_fsub32x4(*(uint128_t *)(v1 + 32), *(uint128_u *)(v1 + 48));
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)v2);
    v5 = v4 * as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v6 = *(uint64_u *)(*(uint64_u *)(VCALL(a2, 55)(a2, insert128(v3, as_u32(v4), 0, 32))   + 16) + 32);
    v7 = v_fsub32x4(*(uint128_t *)(v6 + 32), *(uint128_u *)(v6 + 48));
    return (v6 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) * as_f32((uint32_t)v7) * as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) > as_f32((uint32_t)sub_1401c0030(((uint8_t)(a1->f0xfa_8 - 9) < 3) & ((uint8_t)(a2->f0xfa_8 - 9) < 3))) * v5);
}
