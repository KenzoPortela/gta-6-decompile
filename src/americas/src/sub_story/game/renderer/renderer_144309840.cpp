#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144309840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0a990.h"

struct class_1465c9380 *sub_144309840(void)
{
    struct class_1465c9380 *v1;

    v1 = (struct class_1465c9380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9380 *)(v1))->ctor();
    }
    return v1;
}
