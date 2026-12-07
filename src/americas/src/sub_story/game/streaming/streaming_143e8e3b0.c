#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8e3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a780.h"

int8_t sub_143e8e3b0(struct s_143e8e3b0_0 *a1)
{
    struct s_143e8e3b0_32 *v1;
    uint32_t v2, v3, v8, v9;
    uint64_t v4, v11;
    uint128_t v5, v6, v7, v10;
    uint128_t local_78;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1cce7a09c5e0e660;
    }
    v1 = (struct s_143e8e3b0_32 *)a1->f0x0_64;
    v2 = v1->f0x68_32;
    v3 = v1->f0x70_32;
    v4 = v1->f0x60_64;
    v5 = *(uint128_u *)((void *)v1 + 80);
    v6 = *(uint128_u *)((void *)v1 + 64);
    v7 = *(uint128_u *)((void *)v1 + 48);
    v8 = v1->f0x28_32;
    v9 = v1->f0x20_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v10 = *(uint128_u *)v1;
    local_38 = v7;
    local_28 = v10;
    local_48 = v6;
    local_78 = v5;
    v11 = sub_143e9a8d0(&local_28, &local_18, v9, v8, &local_38, &local_48, __unset(stack_38), __unset(stack_40), v4, v2 != 0, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v11;
    return v11;
}
