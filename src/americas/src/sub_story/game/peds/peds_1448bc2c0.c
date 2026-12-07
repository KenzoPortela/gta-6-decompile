#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448bc2c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14598a6d0.h"

struct s_14598a6d0_0 *sub_1448bc2c0(void)
{
    struct s_14598a6d0_0 *v1;

    v1 = (struct s_14598a6d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14598a6d0(v1);
    }
    return v1;
}
