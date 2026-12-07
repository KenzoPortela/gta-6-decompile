#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143180db0.h"
#include "americas/src/sub_story/game/system/system_143180df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b1f40.h"

struct s_1456b1f40_0 *sub_143180db0(void)
{
    struct s_1456b1f40_0 *v1;

    v1 = (struct s_1456b1f40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456b1f40(v1);
    }
    return v1;
}
