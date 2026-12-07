#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_1420ffea0(struct s_1420ffea0_0 *a1, void *a2)
{
    struct s_1420ffea0_32 *v1;
    struct s_1420ffea0_33 *v2;

    v1 = (struct s_1420ffea0_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_1420ffea0_32 *)sub_140eb3740(a1);
        if (v1 == NULL) {
            sub_140ea99f0(a1, a2); return;
        }
    }
    v2 = (struct s_1420ffea0_33 *)v1->f0x20_64;
    *(ptr_u *)a2 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    return;
}
