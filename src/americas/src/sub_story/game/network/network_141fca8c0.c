#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fca8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fca8c0_16 *sub_141fca8c0(void)
{
    struct s_141fca8c0_16 *v1;

    v1 = (struct s_141fca8c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)((void *)v1 + 28) = 0;
        v1->f0x40_64 = 0xffffffffffffffff;
        v1->f0x48_32 = 0xffffffff;
    }
    return v1;
}
