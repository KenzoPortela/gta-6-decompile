#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a1000.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce3970.h"

void class_14634dea0::dtor()
{
    void *v1;

    this->vt = ((struct class_14634dea0_vtbl *)((void *)&g_14634dea0));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x20_64 = 0;
    }
    return;
}
