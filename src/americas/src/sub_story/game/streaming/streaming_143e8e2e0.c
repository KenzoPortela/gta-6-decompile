#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8e2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a780.h"

int8_t sub_143e8e2e0(struct s_143e8e2e0_0 *a1)
{
    struct s_143e8e2e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v7;
    uint128_t v5, v6;
    uint128_t local_90;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xec2a81094ef254a1;
    }
    v1 = (struct s_143e8e2e0_32 *)a1->f0x0_64;
    v2 = v1->f0x68_32;
    v3 = v1->f0x70_32;
    v4 = v1->f0x60_64;
    v5 = *(uint128_u *)((void *)v1 + 80);
    local_28 = *(uint128_u *)((void *)v1 + 64);
    local_38 = *(uint128_u *)((void *)v1 + 48);
    v6 = *(uint128_u *)((void *)v1 + 32);
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_58 = *(uint128_u *)v1;
    local_68 = v6;
    local_90 = v5;
    v7 = sub_143e9aab0(&local_58, &local_48, &local_68, &local_38, &local_28, __unset(stack_30), __unset(stack_38), v4, v2 != 0, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}
