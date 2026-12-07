#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ad7b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a00fa0.h"

struct class_146325540 *sub_142ad7b30(void)
{
    struct class_146325540 *v1;

    v1 = (struct class_146325540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146325540 *)(v1))->ctor();
    }
    return v1;
}
