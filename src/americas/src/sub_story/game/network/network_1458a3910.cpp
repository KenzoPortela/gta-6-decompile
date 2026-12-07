#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a3910.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"
#include "americas/src/sub_story/game/system/system_1458a39a0.h"

struct class_1466365e0 *class_1466365e0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1466365e0::ctor_2()
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_1466365e0_vtbl *)((void *)&g_1466365e0));
    this->f0x20_64 = (uint64_t)&g_146636670;
    sub_1458a39a0(((struct s_1458a39a0_0 *)(this->f0x40_64)));
    v1 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 112);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2, this->f0x30_64); return;
}
