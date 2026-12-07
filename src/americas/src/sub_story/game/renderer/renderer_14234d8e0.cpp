#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14234d8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141095ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/scene/scene_14234ac50.h"

int8_t class_1461bcfd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234d950)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14234b350(__noarg, &local_18);
    }
    return v3;
}

void *class_1461bcfd0__vf4(uint64_t a1, void *a2)
{
    sub_14234d950(a2);
    return a2;
}

uint64_t class_1461bcfd0::vf14()
{
    return sub_141601e30(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 112)));
}

void sub_14234d950(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468630a0;
    return;
}
