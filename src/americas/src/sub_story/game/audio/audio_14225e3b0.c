#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225e3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

void *sub_14225e3b0(uint64_t a1, void *a2)
{
    sub_14225e3d0(a2);
    return a2;
}

void sub_14225e3d0(void *a1)
{
    sub_14225e3e0(a1); return;
}

void sub_14225e3e0(void *a1)
{
    *(uint32_u *)a1 = 0x2c3be9cc;
    return;
}

void sub_14225e3f0(void *a1)
{
    *(uint32_u *)a1 = 0xbed733bb;
    return;
}

int8_t sub_14225e400(uint32_t a1)
{
    uint32_t local_14;

    sub_14225e3e0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}
