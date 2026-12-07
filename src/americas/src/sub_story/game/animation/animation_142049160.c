#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142049160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142049160_16 *sub_142049160(void)
{
    struct s_142049160_16 *v1;

    v1 = (struct s_142049160_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return v1;
}
