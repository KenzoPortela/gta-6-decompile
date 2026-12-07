#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fc4a0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"

int8_t class_1461aca50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc500(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461aca50__vf1(uint64_t a1, void *a2)
{
    sub_1422fc500(a2);
    return a2;
}

void sub_1422fc500(void *a1)
{
    *(uint32_u *)a1 = 0x181f3054;
    return;
}
