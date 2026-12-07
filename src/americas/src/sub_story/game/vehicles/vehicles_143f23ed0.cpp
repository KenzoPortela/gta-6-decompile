#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23ed0.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501dbf0.h"

struct class_146561aa0 *class_146561aa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146561aa0_vtbl *)((void *)&g_146561aa0));
    ((struct class_14634d450 *)((struct class_14634d450 *)((uint64_t)this + 16)))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
