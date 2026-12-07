#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142bb0810_16 *sub_142bb0810(void)
{
    struct s_142bb0810_16 *v1;

    v1 = (struct s_142bb0810_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_64 = 0;
    }
    return v1;
}
