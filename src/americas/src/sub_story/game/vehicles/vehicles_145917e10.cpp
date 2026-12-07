#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917e10.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917e40.h"

struct class_1463230d0 *sub_145917e10(void)
{
    struct class_1463230d0 *v1;

    v1 = (struct class_1463230d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463230d0 *)(v1))->ctor();
    }
    return v1;
}
