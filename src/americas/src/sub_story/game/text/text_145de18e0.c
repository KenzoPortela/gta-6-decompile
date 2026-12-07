#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de18e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de18e0_16 *sub_145de18e0(void)
{
    struct s_145de18e0_16 *v1;

    v1 = (struct s_145de18e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 4);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(v256_u *)((void *)v1 + 28) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v1 + 72) = 0;
        v1->f0x84_32 = 0;
        *(v256_u *)((void *)v1 + 100) = v256(0, 0, 0, 0);
    }
    return v1;
}
