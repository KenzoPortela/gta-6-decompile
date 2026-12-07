#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e38a0.h"
#include "americas/src/sub_story/game/system/system_141a0d790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ee090.h"

struct class_1463df880 *sub_1432e38a0(void)
{
    struct class_1463df880 *v1;

    v1 = (struct class_1463df880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463df880 *)(v1))->ctor();
    }
    return v1;
}
