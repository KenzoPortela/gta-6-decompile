#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1c80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"

struct s_1445c1c80_16 *sub_1445c1c80(struct s_140ea9560_0 *a1, void *a2, int64_t a3)
{
    uint64_t v1;
    struct s_1445c1c80_16 *v2;
    void *v3, *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    uint64_t local_28;

    sub_140ebb920(&local_28);
    sub_140ebf7c0(&local_28, a2, a3);
    v1 = local_28 & 0xfffffffffffffffc;
    v2 = (struct s_1445c1c80_16 *)sub_140ea9560(a1, v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff);
    v2->f0x24_8 = 1;
    v3 = (void *)(local_28 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v3);
    }
    return v2;
}
