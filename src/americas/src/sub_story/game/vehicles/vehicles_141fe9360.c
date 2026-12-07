#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9360.h"
#include "americas/src/sub_story/game/network/network_141237da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141237db0_0 *sub_141fe9360(void)
{
    struct s_141237db0_0 *v1;

    v1 = (struct s_141237db0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_141237db0(v1);
    }
    return v1;
}
