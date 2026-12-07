#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d6a40.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432d6a40_16 *sub_1432d6a40(void)
{
    struct s_1432d6a40_16 *v1;

    v1 = (struct s_1432d6a40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
