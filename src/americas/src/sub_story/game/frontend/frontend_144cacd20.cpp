#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144cacd20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec360.h"

struct class_14671a298 *sub_144cacd20(void)
{
    struct class_14671a298 *v1;

    v1 = (struct class_14671a298 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671a298 *)(v1))->ctor();
    }
    return v1;
}
