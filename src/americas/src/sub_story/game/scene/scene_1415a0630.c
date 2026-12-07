#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a0630.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"

void sub_1415a0630(struct s_1415a0630_0 *a1)
{
    struct s_1415a0630_32 *v1, *v3;
    struct class_14663bde0 *v2;

    v1 = (struct s_1415a0630_32 *)a1->f0x20_64;
    a1->f0x10_64 = 0;
    while ((void *)v1 != &a1->f0x18_64) {
        v2 = *(ptr_u *)&g_14abcc310;
        v3 = (struct s_1415a0630_32 *)v1->f0x8_64;
        v2->vt->vf12__purecall(v2, v1);
        v1 = v3;
    }
    a1->f0x18_64 = (uint64_t)&a1->f0x18_64;
    a1->f0x20_64 = (uint64_t)&a1->f0x18_64;
    return;
}
