#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ac1650.h"

struct class_1463df960 *sub_1432e3450(void)
{
    struct class_1463df960 *v1;

    v1 = (struct class_1463df960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1463df960 *)(v1))->ctor();
    }
    return v1;
}
