#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987320.h"

struct class_1465cd790 *sub_1442c0b90(void)
{
    struct class_1465cd790 *v1;

    v1 = (struct class_1465cd790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cd790 *)(v1))->ctor();
    }
    return v1;
}
