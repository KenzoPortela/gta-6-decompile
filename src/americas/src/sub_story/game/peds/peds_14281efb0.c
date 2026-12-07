#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281efb0.h"
#include "americas/src/sub_story/game/peds/peds_14281eff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145893af0.h"

struct s_145893af0_0 *sub_14281efb0(void)
{
    struct s_145893af0_0 *v1;

    v1 = (struct s_145893af0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145893af0(v1);
    }
    return v1;
}
