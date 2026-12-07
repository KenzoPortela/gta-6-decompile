#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1465c2a30 *class_1465c2a30::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd4b0 *)((struct class_1465bd4b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
