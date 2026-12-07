#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d04d0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458befb0.h"

struct s_1458befc0_0 *sub_1439d04d0(void)
{
    struct s_1458befc0_0 *v1;

    v1 = (struct s_1458befc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458befc0(v1);
    }
    return v1;
}
