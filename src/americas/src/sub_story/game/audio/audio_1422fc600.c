#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422fc600.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"

int8_t sub_1422fc600(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc630(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_1461ad5a0__vf0((struct class_1461ad5a0 *)&local_14, &local_18);
    }
    return v1;
}

void sub_1422fc630(void *a1)
{
    *(uint32_u *)a1 = 0xb3151916;
    return;
}

int8_t class_1461ad5a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc680(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void sub_1422fc680(void *a1)
{
    *(uint32_u *)a1 = 0x10f6d2a8;
    return;
}

void *sub_1422fc690(uint64_t a1, void *a2)
{
    sub_1422fc6b0(a2);
    return a2;
}

void sub_1422fc6b0(void *a1)
{
    sub_1422fc630(a1); return;
}

void *class_1461ad5a0__vf1(uint64_t a1, void *a2)
{
    sub_1422fc680(a2);
    return a2;
}
