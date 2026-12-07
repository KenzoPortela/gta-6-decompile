#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144603190.h"
#include "americas/src/sub_story/game/network/network_1421028a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a179c0.h"

struct class_1466463c0 *sub_144603190(void)
{
    struct class_1466463c0 *v1;

    v1 = (struct class_1466463c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466463c0 *)(v1))->ctor();
    }
    return v1;
}
