#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144055780_16 *sub_144055780(void)
{
    struct s_144055780_16 *v1;

    v1 = (struct s_144055780_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x50_64 = 0;
        v1->f0x4a_8 = 0;
        v1->f0x48_16 = 257;
        *(uint128_t *)v1 = 0;
        *(uint64_u *)((void *)v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 24) = 0x3f8000003f800000;
        *(uint128_t *)((void *)v1 + 32) = 0;
        v1->f0x30_32 = 0xffffffff;
        v1->f0x44_32 = 0x3f800000;
        *(uint64_u *)((void *)v1 + 52) = 0x4120000041200000;
        *(uint64_u *)((void *)v1 + 60) = 0x3f8000003f800000;
        v1->f0x58_32 = 0;
    }
    return v1;
}
