#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcd9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ed1460.h"

struct s_145ed1460_0 *sub_142fcd9c0(void)
{
    struct s_145ed1460_0 *v1;

    v1 = (struct s_145ed1460_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ed1460(v1);
    }
    return v1;
}
