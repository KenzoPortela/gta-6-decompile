#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d087b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19240.h"

void sub_144d087b0(uint64_t a1, struct s_144d087b0_1 *a2, struct s_144d087b0_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_144d087b0_32 *v2;
    uint8_t v4, v5;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = a6;
    v2 = (struct s_144d087b0_32 *)a3->f0x10_64;
    local_48 = (uint64_t)a2;
    local_40 = (uint64_t)a4;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = v1;
    v3 = v1 + 32;
    *(uint64_u *)&local_38[16] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d19240(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 56));
        v5 = a2->f0xb8_8;
    }
    if ((v5 & 1) == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(&local_20);
    }
    sub_1445dbb40(local_38);
    return;
}
