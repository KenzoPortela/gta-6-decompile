#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14460c290.h"
#include "americas/src/sub_story/game/network/network_142103e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7780.h"

struct class_146643d30 *sub_14460c290(void)
{
    struct class_146643d30 *v1;

    v1 = (struct class_146643d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643d30 *)(v1))->ctor();
    }
    return v1;
}
