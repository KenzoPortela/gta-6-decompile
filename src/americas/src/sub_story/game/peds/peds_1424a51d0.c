#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a51d0.h"
#include "americas/src/sub_story/game/network/network_1420ab5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424a51d0_16 *sub_1424a51d0(void)
{
    struct s_1424a51d0_16 *v1;

    v1 = (struct s_1424a51d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
