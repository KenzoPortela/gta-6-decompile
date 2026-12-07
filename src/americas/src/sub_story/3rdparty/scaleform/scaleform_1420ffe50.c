#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffe50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_1412dc8a0.h"

void sub_1420ffe50(struct s_1420ffe50_0 *a1, void *a2)
{
    struct s_1420ffe50_32 *v1;
    struct s_1420ffe50_33 *v2, *v3;
    uint32_t v4;

    sub_1412dc8a0(a1, a2);
    v1 = (struct s_1420ffe50_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_1420ffe50_32 *)sub_140eb3740(a1);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(ptr_u *)a2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (struct s_1420ffe50_33 *)v1->f0x20_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v1->f0x20_64 = (uint64_t)v2;
    return;
}
