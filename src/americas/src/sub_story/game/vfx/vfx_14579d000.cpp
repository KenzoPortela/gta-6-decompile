#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14579d000.h"
#include "americas/src/sub_story/game/weapons/weapons_14194c860.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c4370 *class_1465c4370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1465c4370::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c4370_vtbl *)((void *)&g_1465c4370));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
