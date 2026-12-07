#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e571b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/peds/peds_142e571a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465121b0 *class_1465121b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1465121b0_vtbl *)((void *)&g_1465121b0));
    this->f0x28_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
