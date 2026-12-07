#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc0b0.h"
#include "americas/src/sub_story/game/peds/peds_141713b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141713b40_0 *sub_1440fc0b0(void)
{
    struct s_141713b40_0 *v1;

    v1 = (struct s_141713b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_141713b40(v1);
    }
    return v1;
}
