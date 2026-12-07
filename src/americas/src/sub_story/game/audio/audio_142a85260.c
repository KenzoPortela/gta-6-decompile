#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85260.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

int8_t sub_142a85260(uint32_t a1)
{
    uint32_t local_14;

    sub_142a85290(&local_14);
    if (local_14 != a1) {
        return sub_142a22730(a1);
    }
    return 1;
}

void sub_142a85290(void *a1)
{
    *(uint32_u *)a1 = 0x40482d1f;
    return;
}

void sub_142a852a0(void *a1)
{
    sub_142a85290(a1); return;
}

int8_t class_146316de0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860a60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a85260(v1);
    }
    return 1;
}

void *class_146316de0__vf1(uint64_t a1, void *a2)
{
    sub_141860a60(a2);
    return a2;
}

void *sub_142a85300(uint64_t a1, void *a2)
{
    sub_142a852a0(a2);
    return a2;
}
