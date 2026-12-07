#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a3e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

void class_1466468f0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1466468f0_vtbl *)((void *)&g_1466468f0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
