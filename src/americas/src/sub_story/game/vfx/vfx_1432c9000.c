#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c9000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

struct s_1453d1d80_0 *sub_1432c9000(void)
{
    struct s_1453d1d80_0 *v1;

    v1 = (struct s_1453d1d80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1453d1d80(v1);
    }
    return v1;
}
