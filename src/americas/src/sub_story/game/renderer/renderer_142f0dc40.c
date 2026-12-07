#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc40.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14574e9c0.h"

struct s_14574eb70_0 *sub_142f0dc40(void)
{
    struct s_14574eb70_0 *v1;

    v1 = (struct s_14574eb70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14574eb70(v1);
    }
    return v1;
}
