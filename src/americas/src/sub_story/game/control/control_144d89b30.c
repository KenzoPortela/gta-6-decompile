#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d89b30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1c80.h"

void sub_144d89b30(struct s_144d89b30_0 *a1, void *a2)
{
    struct s_144d89b30_35 *v1, *v2;
    uint32_t v3, v4;

    v1 = (struct s_144d89b30_35 *)sub_1445c1c80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), a2, 0xffffffffffffffff);
    v1->f0x18_32 = v1->f0x18_32 + 2;
    v2 = (struct s_144d89b30_35 *)a1->f0x60_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    a1->f0x60_64 = (uint64_t)v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}
