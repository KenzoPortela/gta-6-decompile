#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142316a90.h"
#include "americas/src/sub_story/game/frontend/frontend_141093220.h"
#include "americas/src/sub_story/game/audio/audio_1422fc600.h"

int8_t class_1461ac8b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316b40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad8f0__vf0((struct class_1461ad8f0 *)__noarg, &local_18);
    }
    return v2;
}

void *class_1461ac8b0__vf1(uint64_t a1, void *a2)
{
    sub_142316b40(a2);
    return a2;
}

void *sub_142316af0(uint64_t a1, void *a2)
{
    class_1461ad8f0__vf1((struct class_1461ad8f0 *)__noarg, a2);
    return a2;
}

void *class_1461ad8f0__vf1(uint64_t a1, void *a2)
{
    sub_142316b30(a2);
    return a2;
}

void sub_142316b30(void *a1)
{
    *(uint32_u *)a1 = 0xeef40243;
    return;
}

void sub_142316b40(void *a1)
{
    *(uint32_u *)a1 = 0x76bb1488;
    return;
}

int8_t class_1461ad8f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142316b30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fc600(v1);
    }
    return 1;
}
