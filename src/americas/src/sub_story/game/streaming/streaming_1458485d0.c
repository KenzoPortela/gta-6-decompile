#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458485d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

uint128_t sub_1458485d0(uint64_t a1, uint64_t a2, struct s_1458485d0_2 *a3)
{
    return sub_1458485e0(a3->f0x10_64);
}

uint128_t sub_1458485e0(struct s_1458485e0_0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1 + 64;
    *(uint128_u *)v1 = *(uint128_u *)v1 ^ u128(0x8000000000000000, 0x8000000000000000);
    v2 = (uint128_t)a1->f0x50_64 ^ u128(0x8000000000000000, 0x8000000000000000);
    a1->f0x50_64 = v2;
    return v2;
}
