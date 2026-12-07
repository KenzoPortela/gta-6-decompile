#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb300.h"

void sub_1458bb300(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458bb310(a2); return;
}

void *sub_1458bb310(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    return a1;
}
