#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428862e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428862e0_16 *sub_1428862e0(void)
{
    struct s_1428862e0_16 *v1;

    v1 = (struct s_1428862e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0xd_64 = 0;
    }
    return v1;
}
