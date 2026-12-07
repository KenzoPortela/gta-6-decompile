#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2090.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae220.h"

void class_14671fad0::dtor()
{
    void *v1;

    this->vt = ((struct class_14671fad0_vtbl *)((void *)&g_14671fad0));
    v1 = (void *)this->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}
