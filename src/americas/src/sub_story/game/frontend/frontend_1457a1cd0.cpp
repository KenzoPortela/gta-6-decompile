#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144615070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_146648e28 *class_146648e28::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648e28_vtbl *)((void *)&g_146648e28));
    sub_1457aa9c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
