#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f51d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1415f5200_0 *sub_1415f51d0(void)
{
    struct s_1415f5200_0 *v1;

    v1 = (struct s_1415f5200_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        sub_1415f5200(v1);
    }
    return v1;
}

struct s_1415f5200_0 *sub_1415f5200(struct s_1415f5200_0 *a1)
{
    a1->f0x20_16 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_64 = 0x100000001;
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 96) = 0;
    return a1;
}
