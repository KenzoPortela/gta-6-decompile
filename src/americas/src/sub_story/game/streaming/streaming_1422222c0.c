#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422222c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422222c0_16 *sub_1422222c0(void)
{
    struct s_1422222c0_16 *v1;

    v1 = (struct s_1422222c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x20_8 = 1;
        v1->f0x38_64 = 0;
    }
    return v1;
}
