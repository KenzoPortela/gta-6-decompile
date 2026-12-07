#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144053c40_16 *sub_144053c40(void)
{
    struct s_144053c40_16 *v1;

    v1 = (struct s_144053c40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(196, 4);
    if (v1 != NULL) {
        v1->f0x50_32 = 0;
        v1->f0x24_64 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        v1->f0x70_16 = 0xffff;
        v1->f0x72_8 = 255;
        v1->f0x74_32 = 0xffffffff;
        *(v256_u *)((void *)v1 + 164) = v256(0, 0, 0, 0);
    }
    return v1;
}
