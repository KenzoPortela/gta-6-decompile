#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14360f610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b5b0.h"

struct class_146477950 *sub_14360f610(void)
{
    struct class_146477950 *v1;

    v1 = (struct class_146477950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146477950 *)(v1))->ctor();
    }
    return v1;
}
