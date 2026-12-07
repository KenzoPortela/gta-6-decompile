#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7da0.h"

struct class_146642600 *sub_144611f30(void)
{
    struct class_146642600 *v1;

    v1 = (struct class_146642600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642600 *)(v1))->ctor();
    }
    return v1;
}
