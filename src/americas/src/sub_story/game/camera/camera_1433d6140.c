#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d6140.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1457f3a10.h"

struct s_1457f3a20_0 *sub_1433d6140(void)
{
    struct s_1457f3a20_0 *v1;

    v1 = (struct s_1457f3a20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457f3a20(v1);
    }
    return v1;
}
