#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad7f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a637f0.h"

struct class_1463254c0 *sub_142ad7f70(void)
{
    struct class_1463254c0 *v1;

    v1 = (struct class_1463254c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463254c0 *)(v1))->ctor();
    }
    return v1;
}
