#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d067a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_144d067a0(uint64_t a1, struct s_144d067a0_1 *a2, uint64_t a3, struct s_140ea9f40_0 *a4)
{
    uint8_t local_30[24];
    uint64_t local_18;

    *(ptr_u *)&local_30[8] = a2;
    *(ptr_u *)&local_30[16] = a4;
    local_18 = 0;
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_30 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_30);
    }
    sub_1445dbb40(&local_18);
    return;
}
