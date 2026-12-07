#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a953e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a5f370.h"

struct s_145a5f370_0 *sub_143a953e0(void)
{
    struct s_145a5f370_0 *v1;

    v1 = (struct s_145a5f370_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a5f370(v1);
    }
    return v1;
}
