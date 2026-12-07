#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140fea710.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3e0.h"

void *sub_140fea710(uint32_t a1, void *a2, int32_t a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t local_c8[32];
    uint8_t local_a8[168];

    v1 = a4 != NULL ? a3 : (a3 >> 31) & a3;
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 << 3;
        v3 = 0;
        do {
            *(uint128_u *)(local_c8 + (v3 << 1) + 32) = *(uint128_u *)*(uint64_u *)(a4 + v3);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return (void *)sub_143d9a4e0(a1, a2, (uint32_t)v1, local_a8);
}
