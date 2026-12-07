#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422e9c60.h"
#include "americas/src/sub_story/game/audio/audio_14225bd90.h"
#include "americas/src/sub_story/game/control/control_1422e9d00.h"

int8_t class_1461af7d0__vf7(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e9cf0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422e9d00(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af7d0__vf8(uint64_t a1, void *a2)
{
    sub_1422e9cf0(a2);
    return a2;
}

void *sub_1422e9cc0(uint64_t a1, void *a2)
{
    sub_14225bd90(__noarg, a2);
    return a2;
}

void sub_1422e9ce0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146d31668;
    return;
}

void sub_1422e9cf0(void *a1)
{
    *(uint32_u *)a1 = 0x42241357;
    return;
}
