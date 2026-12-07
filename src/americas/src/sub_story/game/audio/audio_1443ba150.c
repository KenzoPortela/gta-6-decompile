#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ba150.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1418c9150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418c9150_0 *sub_1443ba150(void)
{
    struct s_1418c9150_0 *v1;

    v1 = (struct s_1418c9150_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1418c9150(v1);
    }
    return v1;
}
