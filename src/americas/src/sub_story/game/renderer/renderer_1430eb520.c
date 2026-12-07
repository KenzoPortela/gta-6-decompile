#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1430eb520_16 *sub_1430eb520(void)
{
    struct s_1430eb520_16 *v1;

    v1 = (struct s_1430eb520_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        v1->f0x24_32 = 0;
        v1->f0x28_8 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 17) = 0;
    }
    return v1;
}
