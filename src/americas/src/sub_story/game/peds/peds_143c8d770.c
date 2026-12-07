#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_143c8d770(struct s_143c8d770_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_143c8d770_32 *v2;

    sub_145478af0((void *)a1 + 16, 143, *(uint32_u *)&g_14abbef40);
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0xac0_32 = v1;
    return;
}
