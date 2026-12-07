#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201b7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14201b7e0_16 *sub_14201b7e0(void)
{
    struct s_14201b7e0_16 *v1;

    v1 = (struct s_14201b7e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        v1->f0x40_32 = 0;
        v1->f0x70_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_t *)((void *)v1 + 32) = 0;
        v1->f0x30_64 = 0;
        v1->f0x60_64 = 0;
        *(uint128_t *)((void *)v1 + 80) = 0;
        v1->f0x90_64 = 0;
        *(uint128_t *)((void *)v1 + 128) = 0;
    }
    return v1;
}
