#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0ca0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfff0.h"

struct s_1457d0000_0 *sub_1424a0ca0(void)
{
    struct s_1457d0000_0 *v1;

    v1 = (struct s_1457d0000_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457d0000(v1);
    }
    return v1;
}
