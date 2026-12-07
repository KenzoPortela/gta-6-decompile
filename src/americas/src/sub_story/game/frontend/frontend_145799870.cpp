#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799870.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4ee90.h"
#include "americas/src/sub_story/game/task/ai_1419cfde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fec90 *class_1465fec90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465fec90::dtor()
{
    void *v1;

    this->vt = ((struct class_1465fec90_vtbl *)((void *)&g_1465fec90));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
