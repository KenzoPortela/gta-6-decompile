#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e1d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4db80.h"

struct class_1463e0820 *sub_1432e1d20(void)
{
    struct class_1463e0820 *v1;

    v1 = (struct class_1463e0820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1463e0820 *)(v1))->ctor();
    }
    return v1;
}
