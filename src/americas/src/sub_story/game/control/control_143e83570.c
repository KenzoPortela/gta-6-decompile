#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e83570.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/network/network_143eb8440.h"

void *sub_143e83570(struct s_143e83570_0 *a1)
{
    struct s_143e83570_32 *v1;
    uint128_t v2, v4;
    bool v3;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc1e9863f280d9a9b;
    }
    v1 = (struct s_143e83570_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 32);
    v3 = v1->f0x30_32 != 0;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    local_28 = *(uint128_u *)v1;
    local_38 = v2;
    v4 = sub_143eb8440(&local_28, &local_18, &local_38, v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    v5 = (void *)a1->f0x8_64;
    *(uint32_u *)v5 = v4;
    return v5;
}
