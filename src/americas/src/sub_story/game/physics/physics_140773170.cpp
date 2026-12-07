#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146636f80 *class_146636f80::ctor(struct class_146636e50 *a2)
{
    struct class_14663bde0 *v1;
    struct s_140773170_32 *v2, *v3;
    uint32_t local_14;

    this->vt = ((struct class_146636f80_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->f0x20_64 = 0;
    this->vt = ((struct class_146636f80_vtbl *)((void *)&g_146636f80));
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    this->f0x28_64 = (uint64_t)a2;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_14 = 2;
    v2 = (struct s_140773170_32 *)v1->vt->vf14__purecall(v1, this, 144, &local_14);
    ((struct class_1466321a0 *)((struct class_1466321a0 *)v2))->ctor(((struct class_146568df0 *)(this->f0x28_64)), 0);
    v3 = (struct s_140773170_32 *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(&v3->f0x10_64, 2)(((char *)((void *)v3)) + 16);
    }
    this->f0x20_64 = (uint64_t)v2;
    return this;
}
