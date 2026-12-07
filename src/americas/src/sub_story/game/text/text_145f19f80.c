#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void *sub_145f19f80(struct s_145f19f80_0 *a1)
{
    struct class_14663fa40 *v1, *v4;
    struct class_14663bde0 *v2;
    void *v3;

    v1 = (struct class_14663fa40 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14abcc310;
        v3 = (void *)v2->vt->vf15__purecall(v2, a1);
        v1 = (struct class_14663fa40 *)VCALL(v3, 10)(v3, 144, 0);
        v1->f0x8_32 = 1;
        v1->vt = (void *)&g_14663fa40;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x20_64 = 0x6400000064;
        v1->f0x28_32 = 1;
        v1->f0x30_64 = (uint64_t)v3;
        sub_140eaf3a0((void *)v1 + 56, v3);
        v1->f0x88_8 = 0;
        v4 = (struct class_14663fa40 *)a1->f0x10_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        a1->f0x10_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
