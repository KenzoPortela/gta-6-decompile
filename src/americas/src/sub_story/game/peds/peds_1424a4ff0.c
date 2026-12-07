#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ff0.h"
#include "americas/src/sub_story/game/network/network_141957c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141957c80_0 *sub_1424a4ff0(void)
{
    struct s_141957c80_0 *v1;

    v1 = (struct s_141957c80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        sub_141957c80(v1);
    }
    return v1;
}
