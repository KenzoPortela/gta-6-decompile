#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db3d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1456db3d0(struct s_1456db3d0_0 *a1, struct s_1456db3d0_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x7d0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            if ((*(uint64_u *)(a4 + ((uint64_t)((uint32_t)v2 >> 6) << 3)) >> (v2 & 0x3f)) & 1) {
                sub_1452715f0(a1->f0x7d4_32, a3, (uint32_t)(v2 + 417), a2->f0xc_32);
                sub_145271620(a1->f0x7d4_32, a3, (uint32_t)(v2 + 451), a2->f0x14_32);
                sub_145271620(a1->f0x7d4_32, a3, (uint32_t)(v2 + 400), a2->f0x1c_32);
                sub_145271620(a1->f0x7d4_32, a3, (uint32_t)(v2 + 434), a2->f0x24_32);
                v3 = a1->f0x7d0_32;
            }
            v4 = (uint32_t)v2 + 1;
            v2 = v4;
        } while (v4 < v3);
    }
    sub_145271620(a1->f0x7d4_32, a3, 468, (float)(int32_t)(uint32_t)a2->f0x2c_16);
    sub_145271620(a1->f0x7d4_32, a3, 469, (float)(int32_t)(uint32_t)a2->f0x34_16);
    sub_1452715f0(a1->f0x7d4_32, a3, 470, (a2->f0x4_32 & 3) == 1); return;
}
