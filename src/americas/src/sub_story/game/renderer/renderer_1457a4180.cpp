#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a4180.h"
#include "americas/src/sub_story/game/network/network_141a6e170.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4ce0.h"

void class_1465fdb30::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465fdb30_vtbl *)((void *)&g_1465fdb30));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 2)(v2, 1); return;
    }
    return;
}
