#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14579d660.h"
#include "americas/src/sub_story/game/system/system_141b982f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647cd0 *class_146647cd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146647cd0::dtor()
{
    void *v1;

    this->vt = ((struct class_146647cd0_vtbl *)((void *)&g_146647cd0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
