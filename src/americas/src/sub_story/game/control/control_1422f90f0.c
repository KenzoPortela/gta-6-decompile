#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f90f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80650.h"

int8_t class_1461b0aa0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422f91a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f91b0(v1);
    }
    return 1;
}

void *class_1461b0aa0__vf1(uint64_t a1, void *a2)
{
    sub_1422f91a0(a2);
    return a2;
}

void *class_1461b0aa0__vf2(uint64_t a1, void *a2)
{
    sub_1422f9180(a2);
    return a2;
}

int32_t class_1461b0aa0__vf8(uint64_t a1, uint64_t a2, struct s_142a80650_0 *a3)
{
    sub_142a80650(a3);
    return 1;
}

void sub_1422f9180(void *a1)
{
    sub_1422f9190(a1); return;
}

void sub_1422f9190(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685abe0;
    return;
}

void sub_1422f91a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685ac00;
    return;
}

int8_t sub_1422f91b0(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f9190(&local_14);
    if (local_14 != a1) {
        return sub_1422f9020(a1);
    }
    return 1;
}
