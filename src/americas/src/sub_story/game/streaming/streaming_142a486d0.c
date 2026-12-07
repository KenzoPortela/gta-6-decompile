#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a486d0.h"

int8_t class_146316510__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48760(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void *class_146316510__vf1(uint64_t a1, void *a2)
{
    sub_142a48760(a2);
    return a2;
}

void *sub_142a48720(uint64_t a1, void *a2)
{
    sub_142a48740(a2);
    return a2;
}

void sub_142a48740(void *a1)
{
    sub_142a48750(a1); return;
}

void sub_142a48750(void *a1)
{
    *(uint32_u *)a1 = 0x1f1af624;
    return;
}

void sub_142a48760(void *a1)
{
    *(uint32_u *)a1 = 0x4e9f57fc;
    return;
}

int8_t sub_142a48770(uint32_t a1)
{
    uint32_t local_14;

    sub_142a48750(&local_14);
    return local_14 == a1;
}
