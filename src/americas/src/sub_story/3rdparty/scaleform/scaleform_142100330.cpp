#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100330.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146638da0 *class_146638da0::deleting_dtor(uint32_t a2)
{
    struct class_146638538 *v1;
    struct s_140d07710_0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146638da0_vtbl *)((void *)&g_146638da0));
    v1 = (struct class_146638538 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    v2 = (struct s_140d07710_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_140d07710(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}
