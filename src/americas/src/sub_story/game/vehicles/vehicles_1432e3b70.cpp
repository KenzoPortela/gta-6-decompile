#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3b70.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a38e70.h"

struct class_1463df7f0 *sub_1432e3b70(void)
{
    struct class_1463df7f0 *v1;

    v1 = (struct class_1463df7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463df7f0 *)(v1))->ctor();
    }
    return v1;
}
