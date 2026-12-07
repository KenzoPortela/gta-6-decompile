#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a8510.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c7f0.h"

void class_14634da50::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14634da50_vtbl *)((void *)&g_14634da50));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x8_64 = 0;
    return;
}
