#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fafc0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1427fafc0_16 *sub_1427fafc0(void)
{
    struct s_1427fafc0_16 *v1;

    v1 = (struct s_1427fafc0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
    }
    return v1;
}
