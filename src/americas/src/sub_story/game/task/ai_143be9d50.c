#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be9d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_143be5b50.h"

void sub_143be9d50(struct s_143be9d50_0 *a1, struct s_143be9d50_1 *a2, int8_t a3)
{
    struct s_143be9d50_32 *v1;
    uint32_t v2;

    if (((a2 == NULL) | (a3 < 0)) == 0 && a2->f0x30_8 == 3) {
        sub_143be5b50(a1, 12);
        a1->f0x1a0_32 = 0;
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x1a4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    return;
}
