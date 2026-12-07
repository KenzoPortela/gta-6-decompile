#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d220.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a2d220(uint32_t a1)
{
    struct class_1462fa838 *v1;

    if (a1 == 2) {
        v1 = (struct class_1462fa838 *)sub_144f97130(72);
        if (v1 != NULL) {
            ((struct class_1462fa838 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1478cb6d0 = v1;
    }
    return;
}

struct class_1462fa838 *class_1462fa838::ctor()
{
    sub_141c9bf90(((struct class_146187b70 *)(this)));
    this->vt = ((struct class_1462fa838_vtbl *)((void *)&g_1462fa838));
    sub_145a2d290(this);
    return this;
}

void sub_145a2d290(struct class_1462fa838 *a1)
{
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x40_16 = 0;
    return;
}
