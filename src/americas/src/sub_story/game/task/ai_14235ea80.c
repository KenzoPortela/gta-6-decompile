#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235ea80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14235ea80_16 *sub_14235ea80(void)
{
    struct s_14235ea80_16 *v1;

    v1 = (struct s_14235ea80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x12c_64 = 0;
        *(uint128_u *)((void *)v1 + 284) = 0;
    }
    return v1;
}
