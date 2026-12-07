#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144055b80_16 *sub_144055b80(void)
{
    struct s_144055b80_16 *v1;

    v1 = (struct s_144055b80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_14617a2e0;
        v1->f0x30_32 = 1;
        *(uint64_u *)((void *)v1 + 32) = 0x4248000043520000;
        *(uint64_u *)((void *)v1 + 40) = 0x43160000;
        v1->f0x34_64 = 0;
    }
    return v1;
}
