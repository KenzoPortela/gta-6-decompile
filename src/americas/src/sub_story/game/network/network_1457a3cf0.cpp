#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a3cf0.h"
#include "americas/src/sub_story/game/peds/peds_141c8abb0.h"

void class_146647d60::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146647d60_vtbl *)((void *)&g_146647d60));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
