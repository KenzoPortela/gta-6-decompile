#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a15e0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd9a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d4b0 *class_14647d4b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14647d4b0_vtbl *)((void *)&g_14647d4b0));
    sub_14055dec0(((void *)(this->f0x38_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
