#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422a46f0_16 *sub_1422a46f0(void)
{
    struct s_1422a46f0_16 *v1;

    v1 = (struct s_1422a46f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
