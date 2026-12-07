#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a46bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a46bd0_16 *sub_142a46bd0(void)
{
    struct s_142a46bd0_16 *v1;

    v1 = (struct s_142a46bd0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x2f_8 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 23) = 0;
        v1->f0x24_64 = 0;
    }
    return v1;
}
