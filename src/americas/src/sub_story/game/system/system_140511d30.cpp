#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140511d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6c0.h"

void class_1463066d0::vf11(struct s_140511d40_1 *a2, struct s_140511d30_2 *a3)
{
    a3->f0x8a_8 = a3->f0x8a_8 | 1;
    sub_140511d40(this, a2, a3); return;
}

void sub_140511d40(struct class_1463066d0 *a1, struct s_140511d40_1 *a2, struct s_140a9d720_2 *a3)
{
    if ((*(uint32_u *)(a2->f0x0_64 + 956) & 0x2004000) == 0) {
        sub_140a9d720(a1, a2, a3); return;
    }
    return;
}
