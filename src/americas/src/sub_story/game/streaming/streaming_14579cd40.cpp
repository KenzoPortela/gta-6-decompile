#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579cd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e1d0.h"
#include "americas/src/sub_story/game/network/network_14430e270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6450 *class_1465c6450::deleting_dtor(uint32_t a2)
{
    ((struct class_1465c6420 *)((struct class_1465c6420 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465c6420::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c6420_vtbl *)((void *)&g_1465c6420));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

struct class_1465c6420 *class_1465c6420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
