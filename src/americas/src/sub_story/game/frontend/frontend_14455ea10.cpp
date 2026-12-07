#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14455ea10.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83390.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146639ac0 *class_146634050::vf0(uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;

    v1 = ((struct class_146639ac0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146639ac0_vtbl *)((void *)&g_146634040));
    this->vt = ((struct class_146634050_vtbl *)((void *)&g_146634050));
    v2 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 80);
    }
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
    }
    return v1;
}
