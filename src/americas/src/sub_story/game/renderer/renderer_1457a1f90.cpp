#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146693e08 *class_146693e08::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693e08_vtbl *)((void *)&g_146693e08));
    ((struct class_1466906b8 *)((struct class_1466906b8 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
