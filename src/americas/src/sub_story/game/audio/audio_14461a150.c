#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a150.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c9d0.h"

struct s_145b5c9d0_0 *sub_14461a150(void)
{
    struct s_145b5c9d0_0 *v1;

    v1 = (struct s_145b5c9d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b5c9d0(v1);
    }
    return v1;
}
