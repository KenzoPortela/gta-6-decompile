#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144549870.h"
#include "americas/src/sub_story/game/text/text_1417b2710.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_144549870(struct class_14662c020 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a1->f0x6c_32;
    if (v1 != a1->f0x68_32) {
        v2 = (void *)a1 + (uint64_t)v1 * 40;
        a1->f0x6c_32 = v1 + 1;
        v3 = v2 + 112;
        *(uint128_u *)v3 = 0;
        sub_144e65ca0(v2 + 128, 0xffffffff);
        *(uint32_u *)(v2 + 132) = 0;
        v4 = v2 + 136;
        *(uint16_u *)v4 = *(uint16_u *)v4 | 0x7ff;
        v5 = v2 + 138;
        *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xe0) | 0xf;
        *(uint64_u *)(v2 + 140) = 0xffffffff00000000;
        *(uint16_u *)(v2 + 148) = 0;
        *(ptr_u *)v3 = a2;
    }
    return;
}
