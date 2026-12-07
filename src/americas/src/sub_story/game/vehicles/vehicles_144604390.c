#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b2ec00.h"

struct s_145b2ec00_0 *sub_144604390(void)
{
    struct s_145b2ec00_0 *v1;

    v1 = (struct s_145b2ec00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(76, 4);
    if (v1 != NULL) {
        sub_145b2ec00(v1);
    }
    return v1;
}
