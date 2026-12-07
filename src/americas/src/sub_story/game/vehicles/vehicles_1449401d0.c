#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449401d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493ff10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14493ff10_0 *sub_1449401d0(void)
{
    struct s_14493ff10_0 *v1;

    v1 = (struct s_14493ff10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 4);
    if (v1 != NULL) {
        sub_14493ff10(v1);
    }
    return v1;
}
