#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bafe40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142bafe40_16 *sub_142bafe40(void)
{
    struct s_142bafe40_16 *v1;

    v1 = (struct s_142bafe40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 12) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x40_64 = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return v1;
}
