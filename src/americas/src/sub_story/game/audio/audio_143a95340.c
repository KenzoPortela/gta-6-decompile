#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143a95340.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580ff00.h"

struct s_14580ff10_0 *sub_143a95340(void)
{
    struct s_14580ff10_0 *v1;

    v1 = (struct s_14580ff10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14580ff10(v1);
    }
    return v1;
}
