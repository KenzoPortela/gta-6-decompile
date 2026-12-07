#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e82560.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_143eb96b0.h"

int8_t sub_143e82560(struct s_143e82560_0 *a1)
{
    struct s_143e82560_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3bd7da745495fb31;
    }
    v1 = (struct s_143e82560_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)v1;
    v3 = *(uint128_u *)((void *)v1 + 32);
    v4 = *(uint128_u *)((void *)v1 + 48);
    v5 = v1->f0x40_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_18 = v2;
    local_38 = v3;
    local_48 = v4;
    v6 = sub_143eb96b0(&local_18, &local_28, &local_38, &local_48, v5);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
