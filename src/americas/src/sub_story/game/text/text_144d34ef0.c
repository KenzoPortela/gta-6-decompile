#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d34ef0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"

void sub_144d34ef0(struct s_144d34ef0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144d34ef0_35 *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_118[256];

    v1 = sub_144d34f80(local_118, a1->f0x48_64, 0, 0, 1, 1, 1);
    v2 = (struct s_144d34ef0_35 *)sub_140ea9560(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), local_118, v1);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    return;
}
