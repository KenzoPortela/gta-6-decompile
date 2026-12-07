#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c020.h"
#include "americas/src/sub_story/game/streaming/streaming_143651260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b9d0 *class_14647b9d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14647b9d0::dtor()
{
    void *v1;

    this->vt = ((struct class_14647b9d0_vtbl *)((void *)&g_14647b9d0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
