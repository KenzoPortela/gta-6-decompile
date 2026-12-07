#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56630.h"

int8_t class_1461a4d30__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142a56660(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_142a56660(void *a1)
{
    *(uint32_u *)a1 = 0xd31fa55c;
    return;
}

void *class_1461a4d30__vf1(uint64_t a1, void *a2)
{
    sub_142a56660(a2);
    return a2;
}
