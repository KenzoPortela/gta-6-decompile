#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14430e320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c080.h"

struct class_1465c62e0 *sub_14430e320(void)
{
    struct class_1465c62e0 *v1;

    v1 = (struct class_1465c62e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c62e0 *)(v1))->ctor();
    }
    return v1;
}
