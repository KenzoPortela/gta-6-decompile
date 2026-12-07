#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e9710.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/audio/audio_1410e9760.h"

void sub_1410e9710(uint64_t a1, struct s_1410e9720_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410e9720(a2); return;
}

struct s_1410e9720_0 *sub_1410e9720(struct s_1410e9720_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 1;
    a1->f0xc_16 = 0;
    sub_1410e9760((void *)a1 + 16);
    sub_1410e9760((void *)a1 + 24);
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}
