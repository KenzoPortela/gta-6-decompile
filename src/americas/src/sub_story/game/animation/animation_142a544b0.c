#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a544b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"

int8_t sub_142a544b0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a544e0(&local_14);
    if (local_14 != a1) {
        return sub_142a25430(a1);
    }
    return 1;
}

void sub_142a544e0(void *a1)
{
    *(uint32_u *)a1 = 0xc4a3283d;
    return;
}

void sub_142a544f0(void *a1)
{
    sub_142a544e0(a1); return;
}

int8_t class_1461cbd30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b15100(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a544b0(v1);
    }
    return 1;
}

void *class_1461cbd30__vf1(uint64_t a1, void *a2)
{
    sub_141b15100(a2);
    return a2;
}

void *sub_142a54550(uint64_t a1, void *a2)
{
    sub_142a544f0(a2);
    return a2;
}

int8_t class_1461cbd80__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b15110(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a544b0(v1);
    }
    return 1;
}
