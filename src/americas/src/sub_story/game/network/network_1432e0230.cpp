#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1432e0230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a52230.h"

struct class_1463e1150 *sub_1432e0230(void)
{
    struct class_1463e1150 *v1;

    v1 = (struct class_1463e1150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e1150 *)(v1))->ctor();
    }
    return v1;
}
