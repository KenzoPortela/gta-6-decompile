#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226f160.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/network/network_14226d600.h"

int8_t sub_14226f160(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14226f1a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146197590__vf0((struct class_146197590 *)__noarg, &local_18);
    }
    return v2;
}

void sub_14226f1a0(void *a1)
{
    *(uint32_u *)a1 = 0x3da35e06;
    return;
}

void *sub_14226f1b0(uint64_t a1, void *a2)
{
    sub_14226f1a0(a2);
    return a2;
}
