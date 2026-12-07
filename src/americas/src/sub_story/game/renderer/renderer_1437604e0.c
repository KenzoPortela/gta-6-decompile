#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437604e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1437604e0_16 *sub_1437604e0(void)
{
    struct s_1437604e0_16 *v1;

    v1 = (struct s_1437604e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
