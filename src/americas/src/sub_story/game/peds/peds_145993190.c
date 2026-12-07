#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1459931c0_0 *sub_145993190(void)
{
    struct s_1459931c0_0 *v1;

    v1 = (struct s_1459931c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1459931c0(v1);
    }
    return v1;
}

struct s_1459931c0_0 *sub_1459931c0(struct s_1459931c0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}
