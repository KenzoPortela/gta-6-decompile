#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ffa60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146639ac0 *class_1466383b0::vf1(uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct class_14663bde0 *v6;

    v1 = ((struct class_146639ac0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146639ac0_vtbl *)((void *)&g_1466383a8));
    this->vt = ((struct class_1466383b0_vtbl *)((void *)&g_1466383b0));
    v2 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 176);
    }
    v3 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1);
    }
    return v1;
}
