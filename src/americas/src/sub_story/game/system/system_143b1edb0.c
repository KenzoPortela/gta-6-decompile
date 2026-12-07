#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1edb0.h"
#include "americas/src/sub_story/game/stats/stats_142878860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b1edb0_16 *sub_143b1edb0(void)
{
    struct s_143b1edb0_16 *v1;

    v1 = (struct s_143b1edb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x16_64 = 0;
    }
    return v1;
}
