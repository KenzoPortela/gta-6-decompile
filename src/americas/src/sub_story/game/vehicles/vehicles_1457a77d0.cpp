#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a77d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/task/ai_1446009b0.h"
#include "americas/src/sub_story/game/task/ai_144600ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1466500b0 *class_1466500b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466500b0_vtbl *)((void *)&g_1466500b0));
    this->f0x70_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146647460 *)((struct class_146647460 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
