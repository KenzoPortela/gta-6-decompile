#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae41c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae41c0_16 *sub_142ae41c0(void)
{
    struct s_142ae41c0_16 *v1;

    v1 = (struct s_142ae41c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
