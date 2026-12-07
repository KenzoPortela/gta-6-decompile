#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146639ac0 *sub_14455eaf0(void *a1, uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct class_14663bde0 *v2;

    v1 = ((struct class_146639ac0 *)(((char *)(a1)) - 16));
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
