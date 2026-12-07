#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e834f0.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/network/network_145eff550.h"

void *sub_143e834f0(struct s_143e834f0_0 *a1)
{
    struct s_143e834f0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    void *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x65313a107c5339a2;
    }
    v1 = (struct s_143e834f0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = *(uint128_u *)((void *)v1 + 32);
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_58 = v3;
    sub_145eff550(&local_48, &local_38, &local_28, &local_58, v2 != 0);
    v4 = (void *)a1->f0x8_64;
    *(uint128_u *)v4 = local_48;
    return v4;
}
