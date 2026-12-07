#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233d6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9ca0 *sub_14233d6d0(struct class_1461a9ca0 *a1, uint32_t a2)
{
    ((struct class_1461a9ca0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}
