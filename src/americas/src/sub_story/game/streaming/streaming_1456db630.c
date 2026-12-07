#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db630.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1456db630(struct s_1456db630_0 *a1, struct s_1456db630_1 *a2, uint8_t a3)
{
    sub_145271620(a1->f0x7d4_32, a3, 300, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 301, a2->f0x14_32);
    sub_145271620(a1->f0x7d4_32, a3, 303, a2->f0x24_32);
    sub_145271620(a1->f0x7d4_32, a3, 304, a2->f0x2c_32);
    sub_145271620(a1->f0x7d4_32, a3, 302, a2->f0x1c_32);
    sub_145271620(a1->f0x7d4_32, a3, 306, a2->f0x34_32);
    sub_145271620(a1->f0x7d4_32, a3, 307, a2->f0x3c_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 308, (a2->f0x4_32 & 3) == 1);
    sub_1452715f0(a1->f0x7d4_32, a3, 309, (a2->f0x4_32 & 0xc) == 4); return;
}
