#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14579d960.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647710 *class_146647710::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146647710::dtor()
{
    void *v1;

    this->vt = ((struct class_146647710_vtbl *)((void *)&g_146647710));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
