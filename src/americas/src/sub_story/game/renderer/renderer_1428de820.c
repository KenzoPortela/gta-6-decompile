#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de820.h"
#include "americas/src/sub_story/game/peds/peds_142273950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428de820_16 *sub_1428de820(void)
{
    struct s_1428de820_16 *v1;

    v1 = (struct s_1428de820_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
