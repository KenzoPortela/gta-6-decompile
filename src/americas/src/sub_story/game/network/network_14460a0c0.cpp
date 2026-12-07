#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14074cbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7660.h"

struct class_1466442a0 *sub_14460a0c0(void)
{
    struct class_1466442a0 *v1;

    v1 = (struct class_1466442a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466442a0 *)(v1))->ctor();
    }
    return v1;
}
