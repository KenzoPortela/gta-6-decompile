#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14461a2c0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69920.h"

struct s_145b69920_0 *sub_14461a2c0(void)
{
    struct s_145b69920_0 *v1;

    v1 = (struct s_145b69920_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b69920(v1);
    }
    return v1;
}
