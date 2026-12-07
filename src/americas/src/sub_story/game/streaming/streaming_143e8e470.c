#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8e470.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a780.h"

int8_t sub_143e8e470(struct s_143e8e470_0 *a1)
{
    struct s_143e8e470_32 *v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6;
    uint64_t v7;
    uint128_t local_80;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2021112d62335eef;
    }
    v1 = (struct s_143e8e470_32 *)a1->f0x0_64;
    v2 = v1->f0x68_32;
    v3 = v1->f0x60_32;
    v4 = *(uint128_u *)((void *)v1 + 80);
    v5 = *(uint128_u *)((void *)v1 + 48);
    v6 = *(uint128_u *)((void *)v1 + 64);
    local_18 = *(uint128_u *)((void *)v1 + 32);
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_58 = v6;
    local_48 = v5;
    local_80 = v4;
    ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_38, &local_28, &local_18, &local_48, &local_58, __unset(stack_30), __unset(stack_38), v3 != 0, v2 != 0,   &v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}
