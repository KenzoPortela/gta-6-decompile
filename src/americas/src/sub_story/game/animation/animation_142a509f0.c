#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a509f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"

int8_t class_146317ee0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a50a40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void *class_146317ee0__vf1(uint64_t a1, void *a2)
{
    sub_142a50a40(a2);
    return a2;
}

void sub_142a50a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969640;
    return;
}
