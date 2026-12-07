#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c68d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432c68d0_16 *sub_1432c68d0(void)
{
    struct s_1432c68d0_16 *v1;

    v1 = (struct s_1432c68d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x18_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
