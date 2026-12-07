#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fe2720_16 *sub_141fe2720(void)
{
    struct s_141fe2720_16 *v1;

    v1 = (struct s_141fe2720_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        v1->f0x50_64 = 0;
        v1->f0xd0_64 = 0;
    }
    return v1;
}
