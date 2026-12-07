#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a75a0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/script/script_1416a9050.h"

void class_1463d5cd0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d5cd0_vtbl *)((void *)&g_1463d5cd0));
    v1 = (void *)this->f0x1b8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x1b8_64 = 0;
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor(); return;
}
