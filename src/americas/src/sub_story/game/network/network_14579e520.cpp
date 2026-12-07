#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14579e520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/frontend/frontend_1446046e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145798550.h"

struct class_146645a50 *class_146645a50::deleting_dtor(uint32_t a2)
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
