#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4290.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b2d4c0.h"

struct class_1463e2df0 *sub_1432d4290(void)
{
    struct class_1463e2df0 *v1;

    v1 = (struct class_1463e2df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        ((struct class_1463e2df0 *)(v1))->ctor();
    }
    return v1;
}
