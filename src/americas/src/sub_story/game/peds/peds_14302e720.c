#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e720.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a3700.h"

struct s_1458a3710_0 *sub_14302e720(void)
{
    struct s_1458a3710_0 *v1;

    v1 = (struct s_1458a3710_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458a3710(v1);
    }
    return v1;
}
