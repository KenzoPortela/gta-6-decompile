#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ca1800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df7a0 *sub_1432e3e70(void)
{
    struct class_1463df7a0 *v1;

    v1 = (struct class_1463df7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463df7a0 *)(v1))->ctor();
    }
    return v1;
}
