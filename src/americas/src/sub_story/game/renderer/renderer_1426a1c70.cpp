#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d3a0.h"

struct class_1462095e0 *sub_1426a1c70(void)
{
    struct class_1462095e0 *v1;

    v1 = (struct class_1462095e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1462095e0 *)(v1))->ctor();
    }
    return v1;
}
