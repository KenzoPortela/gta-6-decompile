#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442b0b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a56050.h"

struct class_1465d07e0 *sub_1442b0b40(void)
{
    struct class_1465d07e0 *v1;

    v1 = (struct class_1465d07e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465d07e0 *)(v1))->ctor();
    }
    return v1;
}
