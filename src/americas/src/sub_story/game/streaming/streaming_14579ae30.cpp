#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ae30.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c53c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d53e0 *class_1463d53e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463d53e0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d53e0_vtbl *)((void *)&g_1463d53e0));
    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
