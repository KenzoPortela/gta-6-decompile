#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28e40.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c598 *sub_142c28e40(void)
{
    struct class_14634c598 *v1;

    v1 = (struct class_14634c598 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14634c598;
        v1->f0x10_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
    }
    return v1;
}
