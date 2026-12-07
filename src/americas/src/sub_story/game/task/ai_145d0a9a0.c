#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0a9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_145d0a9a0(struct s_145d0a9a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    void *v6, *v7;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v1 == 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = a1->f0x8_64 + v4;
        v6 = *(ptr_u *)v5;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = VCALL(v6, 9)(v6);
        if ((uint32_t)v8 != ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7)) goto continue_b5;
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        if (((uint32_t)v10 & 0x7fff) <= 0x3ffe) {
            *(ptr_u *)(a1->f0x8_64 + v4 + 8) = v6;
            *(ptr_u *)(a1->f0x8_64 + v4) = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}
