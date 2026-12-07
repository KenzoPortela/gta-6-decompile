#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4660.h"
#include "americas/src/sub_story/game/weapons/weapons_144235990.h"

void class_146646960::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146646960_vtbl *)((void *)&g_146646960));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x80_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
