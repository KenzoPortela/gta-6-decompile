#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458dcda0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1458dcda0(uint32_t a1)
{
    struct class_1462fa7e8 *v1;

    if (a1 == 2) {
        v1 = (struct class_1462fa7e8 *)sub_144f97130(56);
        if (v1 != NULL) {
            ((struct class_1462fa7e8 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1478b4870 = v1;
    }
    return;
}

struct class_1462fa7e8 *class_1462fa7e8::ctor()
{
    sub_141c9bf90(((struct class_146187b70 *)(this)));
    this->vt = ((struct class_1462fa7e8_vtbl *)((void *)&g_1462fa7e8));
    sub_1458dce10(this);
    return this;
}

void sub_1458dce10(struct class_1462fa7e8 *a1)
{
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_16 = 0;
    return;
}
