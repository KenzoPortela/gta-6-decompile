#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a46a80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a46a80_16 *sub_142a46a80(void)
{
    struct s_142a46a80_16 *v1;

    v1 = (struct s_142a46a80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x4248000040600000;
        *(uint64_u *)((void *)v1 + 8) = 0x4348000042480000;
        v1->f0x10_32 = 0x42c80000;
    }
    return v1;
}
