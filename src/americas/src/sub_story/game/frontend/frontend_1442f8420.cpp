#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442f8420.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459936e0.h"

struct class_1465ca200 *sub_1442f8420(void)
{
    struct class_1465ca200 *v1;

    v1 = (struct class_1465ca200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ca200 *)(v1))->ctor();
    }
    return v1;
}
