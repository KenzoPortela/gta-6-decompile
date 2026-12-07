#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141079840.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"

void sub_141079840(struct class_1465a8b10 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_141079840_32 *v3;
    void *v5;

    v1 = a1->f0xc34_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_14ab5cff8;
    v4 = v1;
    do {
        v5 = (void *)(v3->f0x0_64 + (*(uint32_u *)((void *)a1 + ((uint64_t)*(uint16_u *)((void *)a1 + (v2 << 1) + 3128) << 2) + 1680) & 0x1ffff) * v3->f0x8_32);
        if (((*(uint32_u *)v5 >> 17) & 0x1f) == a2) {
            sub_1402e3b70(a1->f0x40_64, v5);
            v4 = a1->f0xc34_32;
            v3 = *(ptr_u *)&g_14ab5cff8;
        }
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
