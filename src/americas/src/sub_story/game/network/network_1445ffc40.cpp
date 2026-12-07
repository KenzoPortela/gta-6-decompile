#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ffc40.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18de0.h"

struct class_1466478f0 *sub_1445ffc40(void)
{
    struct class_1466478f0 *v1;

    v1 = (struct class_1466478f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        ((struct class_1466478f0 *)(v1))->ctor();
    }
    return v1;
}
