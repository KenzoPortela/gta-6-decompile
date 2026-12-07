#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144307c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47150.h"

struct class_1465c9620 *sub_144307c60(void)
{
    struct class_1465c9620 *v1;

    v1 = (struct class_1465c9620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9620 *)(v1))->ctor();
    }
    return v1;
}
