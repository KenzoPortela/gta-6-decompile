#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446190f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b3b0.h"

struct s_145b1b3b0_0 *sub_1446190f0(void)
{
    struct s_145b1b3b0_0 *v1;

    v1 = (struct s_145b1b3b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b1b3b0(v1);
    }
    return v1;
}
