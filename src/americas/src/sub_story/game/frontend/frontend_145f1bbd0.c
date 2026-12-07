#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_145f1bbd0(struct s_145f1bbd0_0 *a1, void *a2)
{
    struct s_145f1bbd0_0 *v1;
    uint32_t v2;

    a1->f0x18_32 = a1->f0x18_32 + 1;
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    *(ptr_u *)a2 = a1;
    return;
}
