#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960910.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e96af0.h"

struct s_144e96af0_0 *sub_142960910(void)
{
    struct s_144e96af0_0 *v1;

    v1 = (struct s_144e96af0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_144e96af0(v1);
        sub_144e96af0((void *)v1 + 12);
    }
    return v1;
}
