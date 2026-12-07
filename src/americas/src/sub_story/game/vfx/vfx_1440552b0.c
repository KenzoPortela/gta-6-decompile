#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440552b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145782f40.h"

struct s_145782f40_0 *sub_1440552b0(void)
{
    struct s_145782f40_0 *v1;

    v1 = (struct s_145782f40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (v1 != NULL) {
        sub_145782f40(v1);
    }
    return v1;
}
