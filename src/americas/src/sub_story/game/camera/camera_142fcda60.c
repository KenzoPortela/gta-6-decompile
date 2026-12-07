#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcda60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ed12d0.h"

struct s_145ed12d0_0 *sub_142fcda60(void)
{
    struct s_145ed12d0_0 *v1;

    v1 = (struct s_145ed12d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(140, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ed12d0(v1);
    }
    return v1;
}
