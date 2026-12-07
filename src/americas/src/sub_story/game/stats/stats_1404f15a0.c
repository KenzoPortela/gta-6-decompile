#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f15a0.h"

void sub_1404f15a0(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint128_t v1;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1404f1630(a2, &local_24, &local_28, &local_2c);
    v1 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)local_24 * 10.0f), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, insert128(a3, as_u32((float)(int64_t)(uint64_t)local_28 * 10.0f), 0, 32), 0, 4, 2, 3), insert128(0x41700000, as_u32(f32_fma((float)(int64_t)(uint64_t)local_2c, 15.0f, -4096.0f)), 0, 32), 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_1404f1630(uint32_t a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a2 = a1 & 0x1f;
    *(uint32_u *)a3 = (a1 >> 5) & 0x1f;
    *(uint32_u *)a4 = a1 >> 10;
    return;
}
