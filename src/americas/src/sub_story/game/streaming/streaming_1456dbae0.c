#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dbae0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1456dbae0(struct s_1456dbae0_0 *a1, struct s_1456dbae0_1 *a2, uint8_t a3)
{
    uint64_t local_58;
    uint8_t local_4c[10];
    uint64_t local_40;
    uint8_t local_34[10];

    sub_1452715f0(a1->f0x7d4_32, a3, 1600, a2->f0x44_8);
    sub_145271620(a1->f0x7d4_32, a3, 1606, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 1601, a2->f0x10_32);
    sub_145271620(a1->f0x7d4_32, a3, 1602, a2->f0x18_32);
    sub_145271620(a1->f0x7d4_32, a3, 1604, a2->f0x28_32);
    sub_145271620(a1->f0x7d4_32, a3, 1605, a2->f0x30_32);
    sub_145271620(a1->f0x7d4_32, a3, 1603, a2->f0x20_32);
    sub_145271620(a1->f0x7d4_32, a3, 1611, a2->f0x38_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 1612, (a2->f0x4_32 & 3) == 1);
    *(uint64_u *)local_34 = 0x3f35c28f00000000;
    *(uint16_u *)&local_34[8] = 0;
    local_40 = 0x64706000000;
    sub_14021ae50(local_34, (void *)a2 + 72);
    sub_145271670(a1, a3, &local_40);
    sub_1452715f0(a1->f0x7d4_32, a3, 1608, a2->f0x5c_32);
    *(uint64_u *)local_4c = 0x3f35c28f00000000;
    *(uint16_u *)&local_4c[8] = 0;
    local_58 = 0x64906000000;
    sub_14021ae90(local_4c, (void *)a2 + 100);
    sub_145271670(a1, a3, &local_58);
    sub_1452715f0(a1->f0x7d4_32, a3, 1610, a2->f0x78_32);
    return;
}
