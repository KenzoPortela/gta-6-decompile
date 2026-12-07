#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14460c1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1459fc650.h"

struct class_146643d90 *sub_14460c1f0(void)
{
    struct class_146643d90 *v1;

    v1 = (struct class_146643d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643d90 *)(v1))->ctor();
    }
    return v1;
}
