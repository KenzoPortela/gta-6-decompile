#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145803570.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"

void sub_144d19000(struct s_144d19000_0 *a1, void *a2)
{
    struct s_144d19000_35 *v1;
    struct s_144d19000_36 *v2;
    uint32_t v3;
    uint64_t local_18;

    sub_145803600(a2, "Scaleform ");
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
    local_18 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_1458035f0(&local_18);
    v2 = (struct s_144d19000_36 *)local_18;
    sub_1445c1b20(a2, v2->f0x0_64, v2->f0x20_32);
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}
