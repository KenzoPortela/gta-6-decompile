#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041fc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/system/system_1456aa450.h"

void sub_14041fc20(struct s_14515a860_0 *a1, struct s_14041fc20_1 *a2)
{
    uint64_t v1;
    struct s_14515a860_1 *v2;

    v1 = a2->f0x8_64;
    while (v1 != 0) {
        v2 = *(ptr_u *)(a2->f0x0_64 + (v1 << 3) - 8);
        sub_1456aa450(a2, a2, v1 - 1);
        sub_14515a860(a1, v2);
        v1 = a2->f0x8_64;
    }
    return;
}
