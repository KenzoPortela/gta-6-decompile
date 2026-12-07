#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e65bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e65bd0_16 *sub_142e65bd0(void)
{
    struct s_142e65bd0_16 *v1;

    v1 = (struct s_142e65bd0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_32 = 0;
    }
    return v1;
}
