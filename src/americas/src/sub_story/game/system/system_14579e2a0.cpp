#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14579e2a0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_144603be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146645e80 *class_146645e80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146645e80::dtor()
{
    void *v1;

    this->vt = ((struct class_146645e80_vtbl *)((void *)&g_146645e80));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor(); return;
}
