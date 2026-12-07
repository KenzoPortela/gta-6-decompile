#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a85e20.h"

struct class_146719fc0 *sub_144ca1eb0(void)
{
    struct class_146719fc0 *v1;

    v1 = (struct class_146719fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146719fc0 *)(v1))->ctor();
    }
    return v1;
}
