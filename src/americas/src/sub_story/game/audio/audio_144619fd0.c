#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619fd0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b170.h"

struct s_145a1b170_0 *sub_144619fd0(void)
{
    struct s_145a1b170_0 *v1;

    v1 = (struct s_145a1b170_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a1b170(v1);
    }
    return v1;
}
