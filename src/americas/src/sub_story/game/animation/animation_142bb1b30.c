#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb1b30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142bb1b30_16 *sub_142bb1b30(void)
{
    struct s_142bb1b30_16 *v1;

    v1 = (struct s_142bb1b30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0xd_64 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
