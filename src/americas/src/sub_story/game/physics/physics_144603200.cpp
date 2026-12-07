#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144603200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1459fc610.h"

struct class_146646360 *sub_144603200(void)
{
    struct class_146646360 *v1;

    v1 = (struct class_146646360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146646360 *)(v1))->ctor();
    }
    return v1;
}
