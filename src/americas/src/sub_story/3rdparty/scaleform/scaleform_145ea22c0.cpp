#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_141611980.h"

struct class_14663e7d0 *sub_145ea22c0(struct class_14663e7d0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663e7d0 *)(a1))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}
