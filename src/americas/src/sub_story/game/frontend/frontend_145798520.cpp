#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145798550.h"

struct class_146645a30 *sub_145798520(struct class_146645a30 *a1, uint32_t a2)
{
    ((struct class_146645a30 *)(a1))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}
