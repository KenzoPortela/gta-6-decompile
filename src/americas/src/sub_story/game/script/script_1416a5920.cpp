#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a5920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323f70 *class_146323f70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146323f70::dtor()
{
    void *v1;

    this->vt = ((struct class_146323f70_vtbl *)((void *)&g_146323f70));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
