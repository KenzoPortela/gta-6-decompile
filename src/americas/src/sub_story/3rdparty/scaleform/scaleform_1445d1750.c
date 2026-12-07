#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc540.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

void sub_1445d1750(struct s_1445d1750_0 *a1, void *a2)
{
    struct s_140ea9560_0 *v1;
    uint64_t v2;
    struct s_1445d1750_35 *v3;
    void *v4, *v5;
    uint32_t v6;
    struct class_14663bde0 *v7;
    uint64_t local_20;

    v1 = (struct s_140ea9560_0 *)sub_1402bc540(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24));
    sub_14458d670(*(uint64_u *)(a1->f0xe0_64 + 16), &local_20);
    v2 = local_20 & 0xfffffffffffffffc;
    v3 = (struct s_1445d1750_35 *)sub_140ea9560(v1, v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    *(ptr_u *)a2 = v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (void *)(local_20 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, v4);
    }
    return;
}
