#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cc740.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"

void sub_1413cc740(struct class_146636ac0 *a1)
{
    uint64_t v1;
    uint128_t v2, v4;
    float v3, v5;

    v1 = a1->f0x100_64;
    v2 = v_fdiv32x4(v_sitof32x4((uint128_t)a1->f0xb8_64), v_fsub32x4((uint128_t)a1->f0x108_64, (uint128_t)v1));
    v3 = as_f32((uint32_t)v2) * 0.0f;
    v4 = v_fmul32x4(v2, v_shuffle32x4((uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 5, 2, 3));
    a1->f0x110_32 = v2;
    a1->f0x114_f32 = v3;
    a1->f0x118_f32 = v3;
    a1->f0x11c_64 = v4;
    v5 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    a1->f0x124_f32 = v5;
    a1->f0x128_32 = (uint32_t)(v4 >> 32);
    a1->f0x12c_f32 = v5 * as_f32((uint32_t)(v1 >> 32) ^ 0x80000000);
    return;
}
