#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"

void sub_142db6530(struct s_142db6530_0 *a1, uint64_t a2)
{
    struct s_142db6530_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xdac_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}
