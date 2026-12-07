#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141ff6c60_16 *sub_141ff6c60(void)
{
    struct s_141ff6c60_16 *v1;

    v1 = (struct s_141ff6c60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x40_32 = 0;
        v1->f0x60_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
        v1->f0x58_32 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return v1;
}
