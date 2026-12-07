#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1422f9b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_1461af450__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422f9ba0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af450__vf1(uint64_t a1, void *a2)
{
    sub_1422f9ba0(a2);
    return a2;
}

void sub_1422f9b80(uint64_t a1, struct class_1463159c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463159c0;
    }
    return;
}

void sub_1422f9b90(void *a1)
{
    sub_1422f3890(a1); return;
}

void sub_1422f9ba0(void *a1)
{
    *(uint32_u *)a1 = 0xd2aa0a80;
    return;
}
