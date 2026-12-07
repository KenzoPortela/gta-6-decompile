#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458668e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b180.h"

struct s_145a1b180_0 *sub_14461a1e0(void)
{
    struct s_145a1b180_0 *v1;

    v1 = (struct s_145a1b180_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a1b180(v1);
    }
    return v1;
}
