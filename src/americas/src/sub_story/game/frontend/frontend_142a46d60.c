#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a46d60_16 *sub_142a46d60(void)
{
    struct s_142a46d60_16 *v1;

    v1 = (struct s_142a46d60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x48_8 = 1;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
        v1->f0x60_8 = 1;
    }
    return v1;
}
