#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14127d7f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_14127d880.h"
#include "americas/src/sub_story/game/task/ai_14127d890.h"
#include "americas/src/sub_story/game/task/ai_14127d8a0.h"
#include "americas/src/sub_story/game/task/ai_14127d8c0.h"
#include "americas/src/sub_story/game/task/ai_14127d8e0.h"

void sub_14127d7f0(uint64_t a1, struct s_14127d800_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14127d800(a2); return;
}

struct s_14127d800_0 *sub_14127d800(struct s_14127d800_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 1;
    a1->f0xc_32 = 0;
    sub_14127d880((void *)a1 + 16);
    sub_1407cc710((void *)a1 + 24);
    sub_14127d8a0((void *)a1 + 32);
    sub_14127d890((void *)a1 + 64);
    sub_14127d8e0((void *)a1 + 80);
    sub_14127d8c0((void *)a1 + 144);
    a1->f0xa4_64 = 0x3f80000000000000;
    a1->f0xac_16 = 0;
    return a1;
}
