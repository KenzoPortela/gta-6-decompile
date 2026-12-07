#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

void class_146530ad0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146530ad0_vtbl *)((void *)&g_146530ad0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x18_64 = 0;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x10_64 = 0;
    }
    return;
}
