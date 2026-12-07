#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144287a40.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd6450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c32d0 *sub_144287a40(void)
{
    struct class_1465c32d0 *v1;

    v1 = (struct class_1465c32d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465c32d0 *)(v1))->ctor();
    }
    return v1;
}
