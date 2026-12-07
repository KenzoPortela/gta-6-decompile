#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e83ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb6110.h"

int8_t sub_143e83ed0(struct s_143e83ed0_0 *a1)
{
    struct s_143e83ed0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    uint128_t v4;
    uint128_t local_58;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x76517b4f83cd27c4;
    }
    v1 = (struct s_143e83ed0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x48_64;
    v4 = *(uint128_u *)((void *)v1 + 56);
    local_18 = *(uint128_u *)((void *)v1 + 32);
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_58 = v4;
    v5 = sub_143eb6110(&local_38, &local_28, &local_18, v2, __unset(stack_28), __unset(stack_30), v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
