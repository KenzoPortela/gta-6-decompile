#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f77d0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/network/network_140c2e280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5bb0.h"

struct class_146510530 *class_146510530::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146510530_vtbl *)((void *)&g_146510530));
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 16)))->dtor();
    this->vt = ((struct class_146510530_vtbl *)((void *)&g_1465109e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
