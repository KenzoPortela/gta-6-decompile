#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a542e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"

int8_t class_146318480__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a54310(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}

void sub_142a54310(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469698e0;
    return;
}

void *class_146318480__vf1(uint64_t a1, void *a2)
{
    sub_142a54310(a2);
    return a2;
}
