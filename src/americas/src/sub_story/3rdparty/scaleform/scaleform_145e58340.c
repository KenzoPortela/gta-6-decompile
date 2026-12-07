#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58340.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"

void sub_145e58340(struct s_145e58340_0 *a1)
{
    struct s_145e58340_32 *v1;
    void *v2;
    struct s_145e58340_33 *v3, *v4;

    v1 = (struct s_145e58340_32 *)a1->f0x50_64;
    v2 = (void *)v1 + 112;
    v3 = (struct s_145e58340_33 *)sub_140d41ac0(v1->f0x268_64, (void *)v1 + 384);
    sub_140f6b790(v2, (void *)v3 + 24);
    v4 = (struct s_145e58340_33 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}
