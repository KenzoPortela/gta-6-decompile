#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08610.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d192a0.h"

uint64_t sub_144d08610(uint64_t a1, struct s_144d08610_1 *a2, struct s_144d08610_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d08610_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d08610_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d192a0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1417f3cb0(local_38);
    }
    return sub_1417f3cb0(&local_20);
}
