#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7e3d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141789270.h"
#include "americas/src/sub_story/game/streaming/streaming_141789330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e84e0 *class_1465e84e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465e84e0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465e84e0_vtbl *)((void *)&g_1465e84e0));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->dtor(); return;
}
