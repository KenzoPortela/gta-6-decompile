#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141449570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_141449570(struct s_141449570_0 *a1, void *a2)
{
    a1->f0x30_8 = 9;
    sub_141449580(a1, a2); return;
}

void *sub_141449580(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 16) = *(v256_u *)(a2 + 16);
    *(v256_u *)a1 = v1;
    return a1;
}
