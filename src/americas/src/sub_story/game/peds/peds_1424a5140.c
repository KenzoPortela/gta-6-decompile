#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424a5140_16 *sub_1424a5140(void)
{
    struct s_1424a5140_16 *v1;

    v1 = (struct s_1424a5140_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 4);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->f0x24_32 = 0;
        v1->f0x38_32 = 0;
        v1->f0x64_32 = 0;
    }
    return v1;
}
