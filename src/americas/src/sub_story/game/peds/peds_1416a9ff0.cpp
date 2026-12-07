#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416a9ff0.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"

void class_146719ff0::dtor()
{
    void *v1;

    this->vt = ((struct class_146719ff0_vtbl *)((void *)&g_146719ff0));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
