#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145b6c200_0 *sub_145b6c1d0(void)
{
    struct s_145b6c200_0 *v1;

    v1 = (struct s_145b6c200_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1344, 8);
    if (v1 != NULL) {
        sub_145b6c200(v1);
    }
    return v1;
}

struct s_145b6c200_0 *sub_145b6c200(struct s_145b6c200_0 *a1)
{
    a1->f0x0_64 = 0;
    memset((void *)a1 + 72, 0, 424);
    a1->f0x54_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 92) = 0xbf8000003e800000;
    *(uint64_u *)((void *)a1 + 100) = 0xbf800000bf800000;
    a1->f0x70_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_64 = 0;
    sub_140e06730((void *)a1 + 144);
    memset((void *)a1 + 496, 0, 424);
    a1->f0x1fc_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 516) = 0xbf8000003e800000;
    *(uint64_u *)((void *)a1 + 524) = 0xbf800000bf800000;
    a1->f0x218_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 544) = 0;
    a1->f0x230_64 = 0;
    sub_140e06730((void *)a1 + 568);
    memset((void *)a1 + 920, 0, 424);
    a1->f0x3a4_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 940) = 0xbf8000003e800000;
    *(uint64_u *)((void *)a1 + 948) = 0xbf800000bf800000;
    a1->f0x3c0_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 968) = 0;
    a1->f0x3d8_64 = 0;
    sub_140e06730((void *)a1 + 992);
    return a1;
}
