#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224fd50.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"

int8_t class_1461be390__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224fda0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_1461be390__vf1(uint64_t a1, void *a2)
{
    sub_14224fda0(a2);
    return a2;
}

void sub_14224fda0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14686a658;
    return;
}
