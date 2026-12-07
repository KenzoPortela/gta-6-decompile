#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458278e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_145821fd0.h"
#include "americas/src/sub_story/game/task/ai_145827960.h"

void sub_1458278e0(struct class_1465a8b10 *a1)
{
    uint64_t v1;
    struct s_1458278e0_33 *v2;
    int16_t v3;
    uint32_t v4, v5;

    v1 = a1->f0x40_64 + 160;
    v2 = (struct s_1458278e0_33 *)sub_145827960(*(uint64_u *)v1);
    v3 = v2->f0x134_16;
    if (v3 >= 0) {
        *(uint32_u *)(a1->f0xfa8_64 + (int64_t)v3 * 24 + 20) = 10;
        v4 = a1->f0xc4_32;
        v5 = v4 + 1;
        a1->f0xc4_32 = v5;
        *(uint16_u *)((void *)a1 + ((uint64_t)v4 << 1) + 200) = v2->f0x13a_16;
        *(uint16_u *)(((void * (*)(FD_ANYARGS))sub_145827960)(*(uint64_u *)v1, (uint8_t)v5)   + 318) = 6;
    }
    return;
}
