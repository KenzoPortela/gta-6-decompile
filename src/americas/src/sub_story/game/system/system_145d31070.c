#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d31070.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145d31070_16 *sub_145d31070(void)
{
    struct s_145d31070_16 *v1;

    v1 = (struct s_145d31070_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
