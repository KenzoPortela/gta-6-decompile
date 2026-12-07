#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a54660.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"

int8_t sub_142a54660(uint32_t a1)
{
    uint32_t local_14;

    sub_142a54690(&local_14);
    if (local_14 != a1) {
        return sub_142a25430(a1);
    }
    return 1;
}

void sub_142a54690(void *a1)
{
    *(uint32_u *)a1 = 0xc4c748e8;
    return;
}

void sub_142a546a0(void *a1)
{
    sub_142a54690(a1); return;
}

int8_t class_1461cbdd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b14ff0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a54660(v1);
    }
    return 1;
}

void *class_1461cbdd0__vf1(uint64_t a1, void *a2)
{
    sub_141b14ff0(a2);
    return a2;
}

void *sub_142a54700(uint64_t a1, void *a2)
{
    sub_142a546a0(a2);
    return a2;
}

int8_t class_1461cbe20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b15000(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a54660(v1);
    }
    return 1;
}
