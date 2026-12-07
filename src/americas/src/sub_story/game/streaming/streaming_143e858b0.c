#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e858b0.h"
#include "americas/src/sub_story/game/network/network_143c1a100.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"

int8_t sub_143e858b0(struct s_143e858b0_0 *a1)
{
    struct s_143e858b0_32 *v1;
    uint128_t v2;
    void *v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4f7197441a49c1;
    }
    v1 = (struct s_143e858b0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 40);
    v3 = (void *)v1->f0x20_64;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    local_28 = v2;
    v6 = sub_143eb1b70(&local_18, v5, v4, v3, __unset(stack_28), __unset(stack_30));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
