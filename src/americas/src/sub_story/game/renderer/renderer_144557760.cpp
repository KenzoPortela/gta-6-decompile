#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557760.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410337c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2e70.h"

struct class_146639ac0 *class_146633fe0::vf0(uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct class_14663bde0 *v2;

    v1 = ((struct class_146639ac0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146639ac0_vtbl *)((void *)&g_146633fd0));
    this->vt = ((struct class_146633fe0_vtbl *)((void *)&g_146633fe0));
    sub_1458d2e70(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 8)));
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
