#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c65f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a540.h"

struct class_1463e5260 *sub_1432c65f0(void)
{
    struct class_1463e5260 *v1;

    v1 = (struct class_1463e5260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e5260 *)(v1))->ctor();
    }
    return v1;
}
