#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66070.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8e60.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void class_146568d30::sub_145b66070()
{
    v256_t v1;
    uint8_t local_28[40];

    v1 = *(v256_t *)&g_14617e440;
    *(uint32_u *)local_28 = 0;
    *(v256_u *)&local_28[8] = v1;
    sub_145b660a0(((uint64_t)(local_28)), this);
    return;
}

void sub_145b660a0(uint64_t a1, struct class_146568d30 *a2)
{
    if (*(uint64_u *)&g_149e306c8 == 0) {
        sub_145b660e0();
        a2->vt->vf1(a2, a1);
        *(ptr_u *)&g_149e306c8 = a2;
    }
    return;
}

void sub_145b660e0(void)
{
    sub_1451893d0();
    sub_1451894c0(); return;
}
