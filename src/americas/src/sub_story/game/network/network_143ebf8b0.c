#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf8b0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"

void sub_143ebf8b0(struct s_143ebf8b0_0 *a1, struct s_143ebf8b0_1 *a2)
{
    uint16_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0xc_16 = 0;
        v1 = a2->f0xc_16;
        v2 = v1 < 63 ? (uint32_t)v1 : 63;
        memcpy((void *)a1 + 14, (void *)a2 + 14, v2);
        *(uint8_t *)((void *)a1 + v2 + 14) = 0;
        a1->f0xc_16 = v2;
    }
    return;
}
