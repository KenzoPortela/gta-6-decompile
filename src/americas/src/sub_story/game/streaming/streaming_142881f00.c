#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142881f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142881f00_16 *sub_142881f00(void)
{
    struct s_142881f00_16 *v1;

    v1 = (struct s_142881f00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v1->f0x10_32 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return v1;
}
