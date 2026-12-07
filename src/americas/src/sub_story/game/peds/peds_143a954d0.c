#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a954d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fc10.h"

struct s_14588fc20_0 *sub_143a954d0(void)
{
    struct s_14588fc20_0 *v1;

    v1 = (struct s_14588fc20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14588fc20(v1);
    }
    return v1;
}
