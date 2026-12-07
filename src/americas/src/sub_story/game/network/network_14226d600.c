#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226d600.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74cb0.h"

int8_t sub_14226d600(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14226d640(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146197590__vf0((struct class_146197590 *)__noarg, &local_18);
    }
    return v2;
}

void sub_14226d640(void *a1)
{
    *(uint32_u *)a1 = 0x29b6f85;
    return;
}

int8_t class_146197590__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14226d680(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a74cb0(v1);
    }
    return 1;
}

void sub_14226d680(void *a1)
{
    *(uint32_u *)a1 = 0xf4a9a50b;
    return;
}

void *sub_14226d690(uint64_t a1, void *a2)
{
    sub_14226d640(a2);
    return a2;
}
