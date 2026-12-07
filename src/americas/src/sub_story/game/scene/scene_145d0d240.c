#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d0d240.h"
#include "americas/src/sub_story/game/scene/scene_142d1daa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145d0d240_16 *sub_145d0d240(void)
{
    struct s_145d0d240_16 *v1;

    v1 = (struct s_145d0d240_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x0_64 = (uint64_t)&g_146370010;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
