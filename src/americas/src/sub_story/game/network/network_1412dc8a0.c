#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dc8a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9d60.h"

void sub_1412dc8a0(struct s_1412dc8a0_0 *a1, void *a2)
{
    struct s_1412dc8a0_33 *v1, *v3, *v4;
    struct class_14663bde0 *v2;
    int32_t v5;
    struct class_14663bde0 *v6;
    uint32_t local_1c;

    if (*(uint32_u *)(*(uint64_u *)a2 + 32) != 0) {
        a1->f0x88_8 = a1->f0x88_8 & 0xfd;
    }
    v1 = (struct s_1412dc8a0_33 *)a1->f0x70_64;
    if (v1 != NULL) {
        sub_1445ba5f0(v1, a2, a1->f0x38_64); return;
    }
    v2 = *(ptr_u *)&g_14abcc310;
    local_1c = 322;
    v3 = (struct s_1412dc8a0_33 *)v2->vt->vf14__purecall(v2, a1, 40, &local_1c);
    sub_140eb3970(v3, a2, a1->f0x38_64, a1);
    v4 = (struct s_1412dc8a0_33 *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = v4->f0x0_32;
        v4->f0x0_32 = v5 - 1;
        if (v5 <= 1) {
            sub_1402bd670(v4);
            v6 = *(ptr_u *)&g_14abcc310;
            v6->vt->vf12__purecall(v6, v4);
        }
    }
    a1->f0x70_64 = (uint64_t)v3;
    return;
}
