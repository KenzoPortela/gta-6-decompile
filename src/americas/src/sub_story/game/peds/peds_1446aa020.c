#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446aa020.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a830.h"

struct s_145a8a830_0 *sub_1446aa020(void)
{
    struct s_145a8a830_0 *v1;

    v1 = (struct s_145a8a830_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a8a830(v1);
    }
    return v1;
}
