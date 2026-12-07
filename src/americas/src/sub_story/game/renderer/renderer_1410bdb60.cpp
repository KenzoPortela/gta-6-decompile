#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdb60.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14068e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146707380 *class_146707380::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146707380_vtbl *)((void *)&g_146707380));
    this->f0x9e0_64 = (uint64_t)&g_146688308;
    v1 = (void *)this->f0x9e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x9f0_8 ^ 1);
        this->f0x9e8_64 = 0;
    }
    ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
