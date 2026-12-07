#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/audio/audio_141d0dc90.h"

void sub_145a8bc80(struct s_145a8bc80_0 *a1, uint64_t a2)
{
    struct s_145a8bc80_32 *v1;
    uint32_t v2;

    sub_145a8bce0(a1, a2);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((a1->f0x8_64 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    sub_145a8bcd0(a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2); return;
}

void sub_145a8bcd0(uint64_t a1, uint32_t a2)
{
    sub_141d0dc90(a1, a2); return;
}

void sub_145a8bce0(void *a1, void *a2)
{
    sub_141939950(a1 + 120, a2); return;
}
