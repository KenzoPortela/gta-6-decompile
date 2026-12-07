#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4fe10.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"

void *class_1463186d0__vf2(uint64_t a1, void *a2)
{
    sub_142a4fe30(a2);
    return a2;
}

void sub_142a4fe30(void *a1)
{
    sub_142a4fe40(a1); return;
}

void sub_142a4fe40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969980;
    return;
}

void sub_142a4fe50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969a00;
    return;
}

int8_t sub_142a4fe60(uint32_t a1)
{
    uint32_t local_14;

    sub_142a4fe40(&local_14);
    if (local_14 != a1) {
        return sub_142a4f080(a1);
    }
    return 1;
}
