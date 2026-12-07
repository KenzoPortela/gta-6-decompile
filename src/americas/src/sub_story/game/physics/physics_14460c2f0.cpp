#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14460c2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17ac0.h"

struct class_146643cd0 *sub_14460c2f0(void)
{
    struct class_146643cd0 *v1;

    v1 = (struct class_146643cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643cd0 *)(v1))->ctor();
    }
    return v1;
}
