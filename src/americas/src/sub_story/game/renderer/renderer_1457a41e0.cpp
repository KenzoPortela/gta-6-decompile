#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a41e0.h"
#include "americas/src/sub_story/game/peds/peds_142d37a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146373c30 *class_146373c30::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_146373c30_vtbl *)((void *)&g_146373c30));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
