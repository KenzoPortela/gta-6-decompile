#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144053330_16 *sub_144053330(void)
{
    struct s_144053330_16 *v1;

    v1 = (struct s_144053330_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        v1->f0xbc_32 = 0;
        *(uint128_u *)((void *)v1 + 172) = 0;
    }
    return v1;
}
