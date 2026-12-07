#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c0e0.h"
#include "americas/src/sub_story/game/scene/scene_141015ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b750 *class_14647b750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14647b750::dtor()
{
    void *v1;

    this->vt = ((struct class_14647b750_vtbl *)((void *)&g_14647b750));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
