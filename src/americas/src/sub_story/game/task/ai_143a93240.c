#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a93240_16 *sub_143a93240(void)
{
    struct s_143a93240_16 *v1;

    v1 = (struct s_143a93240_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x30_32 = 0;
    }
    return v1;
}
