#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca600.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f5980.h"

struct s_1457f5980_0 *sub_142aca600(void)
{
    struct s_1457f5980_0 *v1;

    v1 = (struct s_1457f5980_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1457f5980(v1);
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
