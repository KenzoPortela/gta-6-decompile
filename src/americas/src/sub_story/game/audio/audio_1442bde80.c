#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bde80.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1457f1530.h"

struct s_1457f1530_0 *sub_1442bde80(void)
{
    struct s_1457f1530_0 *v1;

    v1 = (struct s_1457f1530_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457f1530(v1);
    }
    return v1;
}
