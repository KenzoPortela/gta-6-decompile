#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e583a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

struct class_14663f010 *class_14663f010::deleting_dtor(uint32_t a2)
{
    struct s_145189ef0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14663f010_vtbl *)((void *)&g_14663f010));
    this->f0x18_64 = (uint64_t)&g_14663f3d0;
    v1 = (struct s_145189ef0_0 *)this->f0xd8_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145189ef0)(v1, 208);
    }
    ((struct class_146636050 *)((struct class_146636050 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
