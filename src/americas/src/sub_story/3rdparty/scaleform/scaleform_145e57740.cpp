#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57740.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_1466383a8 *class_1466383a8::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_1466383a8_vtbl *)((void *)&g_1466383a8));
    this->f0x10_64 = (uint64_t)&g_1466383b0;
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 176);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    v3 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}
