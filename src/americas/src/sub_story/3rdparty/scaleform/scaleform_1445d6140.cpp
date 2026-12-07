#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6140.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5900.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146749950 *class_146749950__deleting_dtor(struct class_146749950 *a1, uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    a1->vt = ((struct class_146749950_vtbl *)((void *)&g_146749950));
    v1 = (struct s_14503e5c0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)a1))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, a1);
    }
    return a1;
}
