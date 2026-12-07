#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"

uint64_t sub_1445b9ca0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146635100 *)((struct class_146635100 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

struct class_146635100 *class_146635100::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
