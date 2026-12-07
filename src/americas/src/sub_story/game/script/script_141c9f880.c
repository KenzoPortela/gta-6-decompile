#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9f880.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void sub_141c9f880(struct s_141c9f880_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + 32;
    v2 = (void *)a1 + 96;
    a1->f0xa0_64 = 0xffffffff00000002;
    a1->f0xa8_16 = 0;
    sub_14513ccb0(a1, 0);
    sub_1453758b0(v1, 0.01f, 1);
    sub_1453758b0(v2, 0.01f, 0);
    sub_14513ccb0((void *)a1 + 8, 0);
    sub_1453758b0((void *)a1 + 48, 0.01f, 1);
    sub_1453758b0((void *)a1 + 112, 0.01f, 0);
    sub_14513ccb0((void *)a1 + 16, 0);
    sub_1453758b0((void *)a1 + 64, 0.01f, 1);
    sub_1453758b0((void *)a1 + 128, 0.01f, 0);
    sub_14513ccb0((void *)a1 + 24, 0);
    sub_1453758b0((void *)a1 + 80, 0.01f, 1);
    sub_1453758b0((void *)a1 + 144, 0.01f, 0); return;
}
