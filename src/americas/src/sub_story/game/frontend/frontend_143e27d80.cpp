#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b780.h"

struct class_1465599c0 *sub_143e27d80(void)
{
    struct class_1465599c0 *v1;

    v1 = (struct class_1465599c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465599c0 *)(v1))->ctor();
    }
    return v1;
}
