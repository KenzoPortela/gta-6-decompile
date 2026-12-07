#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a942b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a942b0_16 *sub_143a942b0(void)
{
    struct s_143a942b0_16 *v1;

    v1 = (struct s_143a942b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 4) = 0;
        v1->f0x18_8 = 1;
    }
    return v1;
}
