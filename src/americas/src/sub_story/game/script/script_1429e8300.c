#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8300.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_1429e8300(uint32_t a1, struct s_1429e8300_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_40[16];
    uint8_t local_30[16];

    sub_140784570(local_30);
    *(uint64_u *)&local_40[8] = 0x5000000000000;
    *(uint64_u *)local_40 = a1;
    *(uint32_u *)&local_40[8] = a1;
    sub_14512af20(local_30, local_40);
    v1 = *(uint64_u *)local_30;
    v2 = *(uint64_u *)&local_30[8];
    a2->f0x0_32 = v1;
    a2->f0x4_32 = (uint32_t)(v1 >> 32);
    a2->f0x8_32 = v2;
    a2->f0xc_32 = (uint32_t)(v2 >> 32);
    return;
}
