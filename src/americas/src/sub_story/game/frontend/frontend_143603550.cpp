#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143603550.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145973760.h"

struct class_146478800 *sub_143603550(void)
{
    struct class_146478800 *v1;

    v1 = (struct class_146478800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146478800 *)(v1))->ctor();
    }
    return v1;
}
