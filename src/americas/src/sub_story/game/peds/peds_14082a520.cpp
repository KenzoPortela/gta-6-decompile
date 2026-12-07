#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082a520.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void class_14647fdc0::ctor_2()
{
    void *v1;

    this->vt = ((struct class_14647fdc0_vtbl *)((void *)&g_14647fdc0));
    v1 = (void *)this->f0x108_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1, 1);
    }
    this->f0x108_64 = 0;
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->ctor_2(); return;
}
