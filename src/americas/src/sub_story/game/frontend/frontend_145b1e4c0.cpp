#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ba0a0 *sub_145b1e4c0(void)
{
    struct class_1463ba0a0 *v1;

    v1 = (struct class_1463ba0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_1463ba0a0 *)(v1))->ctor();
    }
    return v1;
}
