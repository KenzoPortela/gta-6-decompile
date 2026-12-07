#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c24960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3d700.h"

struct s_145a3d700_0 *sub_142c24960(void)
{
    struct s_145a3d700_0 *v1;

    v1 = (struct s_145a3d700_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3d700(v1);
    }
    return v1;
}
