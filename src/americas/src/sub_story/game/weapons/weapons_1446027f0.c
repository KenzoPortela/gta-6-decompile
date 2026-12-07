#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446027f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17d10.h"

struct s_145b17d10_0 *sub_1446027f0(void)
{
    struct s_145b17d10_0 *v1;

    v1 = (struct s_145b17d10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_145b17d10(v1);
    }
    return v1;
}
