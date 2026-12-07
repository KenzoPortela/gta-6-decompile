#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100160.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_142100160(struct s_142100160_0 *a1)
{
    struct s_142100160_32 *v1, *v3, *v4;
    struct class_14663bde0 *v2;
    uint32_t local_14;

    v1 = (struct s_142100160_32 *)a1->f0x18_64;
    if (VCALL(v1, 11)(v1)   != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 75;
        v3 = (struct s_142100160_32 *)v2->vt->vf14__purecall(v2, a1, 72, &local_14);
        ((struct class_146635d30 *)((struct class_146635d30 *)v3))->ctor(((struct class_146635d30 *)(a1->f0x18_64)), a1->f0x20_64);
        v4 = (struct s_142100160_32 *)a1->f0x18_64;
        if (v4 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
        }
        a1->f0x18_64 = (uint64_t)v3;
    }
    return;
}
