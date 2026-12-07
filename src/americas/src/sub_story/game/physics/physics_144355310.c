#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144355310.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14583baf0.h"

struct s_14583baf0_0 *sub_144355310(void)
{
    struct s_14583baf0_0 *v1;

    v1 = (struct s_14583baf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14583baf0(v1);
    }
    return v1;
}
