#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579e430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"

void class_146645b58::dtor()
{
    void *v1;

    this->vt = ((struct class_146645b58_vtbl *)((void *)&g_146645b58));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
