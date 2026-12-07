#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144940080_0 *sub_144940460(void)
{
    struct s_144940080_0 *v1;

    v1 = (struct s_144940080_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_144940080(v1);
    }
    return v1;
}
