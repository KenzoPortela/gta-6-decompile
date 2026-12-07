#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ce00.h"
#include "americas/src/sub_story/game/peds/peds_144320000.h"
#include "americas/src/sub_story/game/peds/peds_144320030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c5ce0 *class_1465c5ce0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465c5c90 *)((struct class_1465c5c90 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1465c5c90::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465c5c90_vtbl *)((void *)&g_1465c5c90));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}

struct class_1465c5c90 *class_1465c5c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
