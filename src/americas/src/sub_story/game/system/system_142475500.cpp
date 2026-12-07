#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142475500.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ecf80 *class_1461ecf80::deleting_dtor(uint32_t a2)
{
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
