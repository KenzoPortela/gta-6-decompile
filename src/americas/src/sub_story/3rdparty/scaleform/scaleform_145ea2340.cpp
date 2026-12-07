#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea2340.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

struct class_14663e220 *sub_145ea2340(struct class_14663e220 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663e220 *)(a1))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}
