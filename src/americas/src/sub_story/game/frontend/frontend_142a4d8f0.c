#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455cacc0.h"
#include "americas/src/sub_story/game/stats/stats_145ec0490.h"

struct s_145ec0490_0 *sub_142a4d8f0(void)
{
    struct s_145ec0490_0 *v1;

    v1 = (struct s_145ec0490_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ec0490(v1);
    }
    return v1;
}
