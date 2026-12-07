#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235bb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t sub_14235bb40(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14235bb70(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = sub_1422f3830(&local_14, &local_18);
    }
    return v1;
}

void sub_14235bb70(void *a1)
{
    *(uint32_u *)a1 = 0x5b43aab4;
    return;
}

void sub_14235bb80(void *a1)
{
    sub_14235bb70(a1); return;
}

int8_t class_1461cbc30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14235bbc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14235bb40(v1);
    }
    return 1;
}

void sub_14235bbc0(void *a1)
{
    *(uint32_u *)a1 = 0xce808607;
    return;
}

void *class_1461cbc30__vf1(uint64_t a1, void *a2)
{
    sub_14235bbc0(a2);
    return a2;
}

void *class_1461cbc30__vf2(uint64_t a1, void *a2)
{
    sub_14235bb80(a2);
    return a2;
}
