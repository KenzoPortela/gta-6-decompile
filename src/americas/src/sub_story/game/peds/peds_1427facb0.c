#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427facb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1427facb0_16 *sub_1427facb0(void)
{
    struct s_1427facb0_16 *v1;

    v1 = (struct s_1427facb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x158_64 = 0;
        v1->f0x160_32 = 0;
        v1->f0x150_8 = 1;
    }
    return v1;
}
