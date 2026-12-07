#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baff30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142baff30_16 *sub_142baff30(void)
{
    struct s_142baff30_16 *v1;

    v1 = (struct s_142baff30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x833288fb00000000;
        v1->f0x8_32 = 0;
    }
    return v1;
}
