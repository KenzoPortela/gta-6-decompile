#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ed540.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412a87f0.h"

void class_1461ae430::dtor()
{
    void *v1;

    this->vt = ((struct class_1461ae430_vtbl *)((void *)&g_1461ae430));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
