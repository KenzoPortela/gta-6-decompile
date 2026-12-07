#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14230a800.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_14230a7e0.h"

int8_t class_1461aa090__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14230a850(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_1461aa090__vf1(uint64_t a1, void *a2)
{
    sub_14230a850(a2);
    return a2;
}

void sub_14230a850(void *a1)
{
    *(uint32_u *)a1 = 0x62fded3e;
    return;
}

int8_t class_1461bbff0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230a8a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461aa090__vf0((struct class_1461aa090 *)__noarg, &local_18);
    }
    return v2;
}

void sub_14230a8a0(void *a1)
{
    *(uint32_u *)a1 = 0xe4f3c666;
    return;
}

void *class_1461bbff0__vf1(uint64_t a1, void *a2)
{
    sub_14230a8a0(a2);
    return a2;
}

void *sub_14230a8d0(uint64_t a1, void *a2)
{
    class_1461aa090__vf1((struct class_1461aa090 *)__noarg, a2);
    return a2;
}

int8_t class_1461bbf30__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230a930(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461aa090__vf0((struct class_1461aa090 *)__noarg, &local_18);
    }
    return v2;
}

void sub_14230a930(void *a1)
{
    *(uint32_u *)a1 = 0x5bbf7f5b;
    return;
}

void *class_1461bbf30__vf1(uint64_t a1, void *a2)
{
    sub_14230a930(a2);
    return a2;
}
