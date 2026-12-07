#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b0390.h"
#include "americas/src/sub_story/game/peds/peds_14197e240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0ef0.h"

struct class_1465d0e40 *sub_1442b0390(void)
{
    struct class_1465d0e40 *v1;

    v1 = (struct class_1465d0e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465d0e40 *)(v1))->ctor();
    }
    return v1;
}
