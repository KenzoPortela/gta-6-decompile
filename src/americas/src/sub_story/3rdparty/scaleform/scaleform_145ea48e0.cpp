#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea48e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36b30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146738650 *class_146738650::vf2(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146738650_vtbl *)((void *)&g_146738650));
    v1 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
