#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07060.h"

struct s_145b07060_0 *sub_142fd5ac0(void)
{
    struct s_145b07060_0 *v1;

    v1 = (struct s_145b07060_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b07060(v1);
    }
    return v1;
}
