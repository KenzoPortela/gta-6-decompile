#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bacb90.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_144896f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"

struct class_1466e2148 *class_1466e2148::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1466e2148::dtor()
{
    struct class_1466e2148 *self = this;
    uint64_t v1, v2;

    self->vt = ((struct class_1466e2148_vtbl *)((void *)&g_1466e2148));
    CloseHandle(((void *)(self->f0x8_64)));
    v1 = self->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x11c_32 = 0;
    v2 = self->f0x120_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0x118_32 = 0;
    self->f0x120_64 = 0;
    self->f0x90_64 = (uint64_t)&g_1466e2290;
    sub_144896f80(((struct class_1466e2290 *)(((char *)((void *)self)) + 144)));
    ((struct class_146187c20 *)((struct class_146187c20 *)&self->f0x90_64))->dtor();
    self->f0x20_64 = (uint64_t)&g_1466e2290;
    sub_144896f80(((struct class_1466e2290 *)(((char *)((void *)self)) + 32)));
    ((struct class_146187c20 *)((struct class_146187c20 *)&self->f0x20_64))->dtor(); return;
}
