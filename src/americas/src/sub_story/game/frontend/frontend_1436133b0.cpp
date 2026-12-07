#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436133b0.h"
#include "americas/src/sub_story/game/network/network_141816850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17800.h"

struct class_146476270 *sub_1436133b0(void)
{
    struct class_146476270 *v1;

    v1 = (struct class_146476270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146476270 *)(v1))->ctor();
    }
    return v1;
}
