#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1db30.h"

struct class_1465c5e20 *sub_1443144c0(void)
{
    struct class_1465c5e20 *v1;

    v1 = (struct class_1465c5e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5e20 *)(v1))->ctor();
    }
    return v1;
}
