#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d60ac0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_144d60ac0(uint64_t a1, struct s_144d60ac0_1 *a2, struct s_144d60ac0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d60ac0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d60ac0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d60b40(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

void sub_144d60b40(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method instance::BitmapFilter::clone() is not implemented\n"); return;
}
