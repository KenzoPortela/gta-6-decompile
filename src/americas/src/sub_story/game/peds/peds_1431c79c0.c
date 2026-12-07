#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c79c0.h"
#include "americas/src/sub_story/game/peds/peds_1431c6900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c6900_0 *sub_1431c79c0(void)
{
    struct s_1431c6900_0 *v1;

    v1 = (struct s_1431c6900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        sub_1431c6900(v1);
    }
    return v1;
}
