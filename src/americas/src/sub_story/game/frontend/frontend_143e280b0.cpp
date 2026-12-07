#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e280b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12280.h"

struct class_146559920 *sub_143e280b0(void)
{
    struct class_146559920 *v1;

    v1 = (struct class_146559920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146559920 *)(v1))->ctor();
    }
    return v1;
}
