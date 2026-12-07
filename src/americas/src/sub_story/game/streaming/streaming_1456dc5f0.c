#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc5f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1456dc5f0(struct s_1456dc5f0_0 *a1, struct s_1456dc5f0_1 *a2, uint8_t a3)
{
    uint64_t local_70;
    uint8_t local_64[10];
    uint64_t local_58;
    uint8_t local_4c[10];
    uint64_t local_40;
    uint8_t local_34[10];

    sub_145271620(a1->f0x7d4_32, a3, 1503, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 1504, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 1500, a2->f0x24_32);
    sub_145271620(a1->f0x7d4_32, a3, 1501, a2->f0x1c_32);
    sub_145271620(a1->f0x7d4_32, a3, 1502, a2->f0x2c_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 1505, a2->f0x34_8);
    sub_1452715f0(a1->f0x7d4_32, a3, 1512, (a2->f0x4_32 & 3) == 1);
    *(uint64_u *)local_34 = 0x3f35c28f00000000;
    *(uint16_u *)&local_34[8] = 0;
    local_40 = 0x5e206000000;
    sub_14021ae50(local_34, (void *)a2 + 56);
    sub_145271670(a1, a3, &local_40);
    sub_1452715f0(a1->f0x7d4_32, a3, 1507, a2->f0x4c_32);
    *(uint64_u *)local_4c = 0x3f35c28f00000000;
    *(uint16_u *)&local_4c[8] = 0;
    local_58 = 0x5e406000000;
    sub_14021ae90(local_4c, (void *)a2 + 84);
    sub_145271670(a1, a3, &local_58);
    sub_1452715f0(a1->f0x7d4_32, a3, 1509, a2->f0x68_32);
    *(uint64_u *)local_64 = 0x3f35c28f00000004;
    *(uint16_u *)&local_64[8] = 1000;
    local_70 = 0x5e606000000;
    sub_14021cec0(local_64, (void *)a2 + 112);
    sub_145271670(a1, a3, &local_70);
    sub_1452715f0(a1->f0x7d4_32, a3, 1511, a2->f0x84_32);
    return;
}
