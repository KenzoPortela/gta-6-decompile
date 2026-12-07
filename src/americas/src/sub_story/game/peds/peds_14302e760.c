#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458203d0.h"

struct s_1458203e0_0 *sub_14302e760(void)
{
    struct s_1458203e0_0 *v1;

    v1 = (struct s_1458203e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458203e0(v1);
    }
    return v1;
}
