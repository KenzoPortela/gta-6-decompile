#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442d8f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab59f0.h"

struct class_1465cc810 *sub_1442d8f90(void)
{
    struct class_1465cc810 *v1;

    v1 = (struct class_1465cc810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cc810 *)(v1))->ctor();
    }
    return v1;
}
