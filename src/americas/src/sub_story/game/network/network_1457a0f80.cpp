#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a0f80.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"

void class_14634e060::dtor()
{
    void *v1;

    this->vt = ((struct class_14634e060_vtbl *)((void *)&g_14634e060));
    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x28_64 = 0;
    }
    return;
}
