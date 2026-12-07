#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b6360.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145aab700.h"

struct s_145aab700_0 *sub_1442b6360(void)
{
    struct s_145aab700_0 *v1;

    v1 = (struct s_145aab700_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_145aab700(v1);
    }
    return v1;
}
