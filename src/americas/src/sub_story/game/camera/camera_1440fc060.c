#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc060.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_141713b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1440fc060_16 *sub_1440fc060(void)
{
    struct s_1440fc060_16 *v1;

    v1 = (struct s_1440fc060_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        sub_141713b40(v1);
        v1->f0x20_32 = 0;
    }
    return v1;
}
