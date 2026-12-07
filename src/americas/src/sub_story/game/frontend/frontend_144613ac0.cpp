#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144613ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142105210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7e30.h"

struct class_146642240 *sub_144613ac0(void)
{
    struct class_146642240 *v1;

    v1 = (struct class_146642240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642240 *)(v1))->ctor();
    }
    return v1;
}
