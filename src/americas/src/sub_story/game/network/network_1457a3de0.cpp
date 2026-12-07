#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a3de0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cccf00.h"

void class_146646a80::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146646a80_vtbl *)((void *)&g_146646a80));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
