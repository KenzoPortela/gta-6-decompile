#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29b00.h"
#include "americas/src/sub_story/game/stats/stats_1416fe280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1416fe280_0 *sub_142c29b00(void)
{
    struct s_1416fe280_0 *v1;

    v1 = (struct s_1416fe280_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_1416fe280(v1);
    }
    return v1;
}
