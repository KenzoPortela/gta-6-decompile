#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8fd80.h"
#include "americas/src/sub_story/game/audio/audio_1408ce590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14540f740.h"

struct s_14540f740_0 *sub_145c8fd80(void)
{
    struct s_14540f740_0 *v1;

    v1 = (struct s_14540f740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_14540f740(v1);
    }
    return v1;
}
