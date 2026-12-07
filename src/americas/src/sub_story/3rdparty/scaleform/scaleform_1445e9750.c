#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9750.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

void sub_1445e9750(struct s_1445e9750_0 *a1, struct class_14663e700 *a2)
{
    struct s_1445e9750_32 *v1, *v2;

    v1 = (struct s_1445e9750_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1445cd1f0(v1);
        v2 = (struct s_1445e9750_32 *)a1->f0x8_64;
        VCALL(v2, 1)(v2, a1->f0x0_64, a2);
        a1->f0x8_64 = 0;
    }
    return;
}
