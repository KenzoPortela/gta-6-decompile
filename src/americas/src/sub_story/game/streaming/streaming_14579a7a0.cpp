#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146384c98 *class_146384c98::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146384c98::dtor()
{
    void *v1;

    this->vt = ((struct class_146384c98_vtbl *)((void *)&g_146384c98));
    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
