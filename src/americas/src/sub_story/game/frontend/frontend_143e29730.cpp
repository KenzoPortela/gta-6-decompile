#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3b20.h"

struct class_146559840 *sub_143e29730(void)
{
    struct class_146559840 *v1;

    v1 = (struct class_146559840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146559840 *)(v1))->ctor();
    }
    return v1;
}
