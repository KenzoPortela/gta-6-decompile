#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142c28760.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347070 *class_146347070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146347070::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146347070_vtbl *)((void *)&g_146347070));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = this->f0x38_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
}
