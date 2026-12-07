#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886210.h"
#include "americas/src/sub_story/game/network/network_1407db570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142886210_16 *sub_142886210(void)
{
    struct s_142886210_16 *v1;

    v1 = (struct s_142886210_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_16 = 0xffff;
        v1->f0x12_8 = 255;
    }
    return v1;
}
