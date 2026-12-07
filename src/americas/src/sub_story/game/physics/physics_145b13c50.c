#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b13c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145b13c80.h"

struct s_145b13c80_0 *sub_145b13c50(void)
{
    struct s_145b13c80_0 *v1;

    v1 = (struct s_145b13c80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        sub_145b13c80(v1);
    }
    return v1;
}
