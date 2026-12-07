#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58290.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f270.h"

void sub_145e58290(struct s_145e58290_0 *a1, uint8_t a2)
{
    struct s_145e58290_32 *v1;
    struct s_145e58290_34 *v2;
    struct s_140f6b6e0_2 *v3;
    uint8_t local_1[1];

    v1 = (struct s_145e58290_32 *)a1->f0x50_64;
    if (a2 != 0) {
        sub_140f6b790((void *)v1 + 112, (void *)v1 + 720); return;
    }
    v2 = *(ptr_u *)(v1->f0x18_64 + 48);
    v3 = (struct s_140f6b6e0_2 *)v2->f0x8_64;
    if (v2->f0x0_64 + 32 == (uint64_t)v3) {
        sub_145a1f270(a1, 0, v1->f0x2d8_64, 0); return;
    }
    sub_140f6b6e0(a1, local_1, v3);
    return;
}
