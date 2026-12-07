#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcde50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145960570.h"

struct s_145960570_0 *sub_142fcde50(void)
{
    struct s_145960570_0 *v1;

    v1 = (struct s_145960570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145960570(v1);
    }
    return v1;
}
