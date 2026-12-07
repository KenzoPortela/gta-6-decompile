#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_145803600(void *a1, void *a2)
{
    struct s_140ea9560_0 *v1;
    struct s_145803600_32 *v2, *v3;
    uint32_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 8);
    v2 = (struct s_145803600_32 *)sub_140ea9560(v1, a2, strlen(a2));
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a1 = v2;
    return;
}
