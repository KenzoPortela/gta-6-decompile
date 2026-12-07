#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c24910.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3d670.h"

struct s_145a3d670_0 *sub_142c24910(void)
{
    struct s_145a3d670_0 *v1;

    v1 = (struct s_145a3d670_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a3d670(v1);
    }
    return v1;
}
