#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18460.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665a4a0 *sub_145b18460(void)
{
    struct class_14665a4a0 *v1;

    v1 = (struct class_14665a4a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1656, 8);
    if (v1 != NULL) {
        ((struct class_14665a4a0 *)(v1))->ctor();
    }
    return v1;
}
