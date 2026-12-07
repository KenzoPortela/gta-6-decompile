#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142bf1670_16 *sub_142bf1670(void)
{
    struct s_142bf1670_16 *v1;

    v1 = (struct s_142bf1670_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x27_8 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
