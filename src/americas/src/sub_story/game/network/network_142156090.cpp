#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156090.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14674aaf0 *class_14674aaf0::deleting_dtor(uint32_t a2)
{
    struct class_14674aaf0 *v1;
    struct s_145189ef0_0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_14674aaf0_vtbl *)((void *)&g_14674aaf0));
    v1 = (struct class_14674aaf0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    sub_140a86af0(((char *)((void *)this)) + 24);
    v2 = (struct s_145189ef0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_145189ef0(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}
