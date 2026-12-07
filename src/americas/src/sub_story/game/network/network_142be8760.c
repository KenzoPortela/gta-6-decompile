#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be8760.h"
#include "americas/src/sub_story/game/camera/camera_14415c380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145810660.h"

struct s_145810660_0 *sub_142be8760(void)
{
    struct s_145810660_0 *v1;

    v1 = (struct s_145810660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145810660(v1);
    }
    return v1;
}
