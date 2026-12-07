#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5760.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f87c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1419f87c0_0 *sub_142fd5760(void)
{
    struct s_1419f87c0_0 *v1;

    v1 = (struct s_1419f87c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_1419f87c0(v1);
    }
    return v1;
}
