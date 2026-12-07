#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2050.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/text/text_144ca7160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14671e050 *class_14671e050::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e050_vtbl *)((void *)&g_14671e050));
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}
