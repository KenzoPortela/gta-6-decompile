#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_1458bb730(uint64_t a1, struct s_1458bb740_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458bb740(a2); return;
}

struct s_1458bb740_0 *sub_1458bb740(struct s_1458bb740_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bf800000;
    a1->f0x10_64 = 0xbf800000bf800000;
    a1->f0x18_32 = 0xbf800000;
    return a1;
}
