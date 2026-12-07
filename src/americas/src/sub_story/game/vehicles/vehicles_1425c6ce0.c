#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14583bfd0.h"

struct s_14583bfe0_0 *sub_1425c6ce0(void)
{
    struct s_14583bfe0_0 *v1;

    v1 = (struct s_14583bfe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_14583bfe0(v1);
    }
    return v1;
}
