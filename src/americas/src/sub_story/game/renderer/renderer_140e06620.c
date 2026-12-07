#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06620.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140e06650_0 *sub_140e06620(void)
{
    struct s_140e06650_0 *v1;

    v1 = (struct s_140e06650_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(576, 16);
    if (v1 != NULL) {
        sub_140e06650(v1);
    }
    return v1;
}

struct s_140e06650_0 *sub_140e06650(struct s_140e06650_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    a1->f0x20_64 = 0x3f8000003f800000;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    a1->f0x30_64 = 0x3f80000000000000;
    a1->f0x38_32 = 0x3f000000;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    a1->f0x50_64 = 0x3e80000000000000;
    a1->f0x58_32 = 0xbf800000;
    a1->f0x5c_8 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 120) = 0;
    a1->f0x80_64 = 0x3f8000003f800000;
    a1->f0x88_8 = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0x40e00000;
    *(uint64_u *)((void *)a1 + 168) = 0x3e8000003e19999a;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xc0_64 = 0x3f8000003f800000;
    a1->f0xc8_32 = 0;
    sub_140e06730((void *)a1 + 208);
    *(uint128_t *)((void *)a1 + 560) = 0;
    return a1;
}
