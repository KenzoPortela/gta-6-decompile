#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_141224160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141224160_0 *sub_142c29120(void)
{
    struct s_141224160_0 *v1;

    v1 = (struct s_141224160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_141224160(v1);
    }
    return v1;
}
