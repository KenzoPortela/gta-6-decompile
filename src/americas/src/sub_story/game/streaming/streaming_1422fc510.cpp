#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fc510.h"
#include "americas/src/sub_story/game/audio/audio_1422fc600.h"

int8_t class_1461ac9f0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc5c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad950__vf0(((uint64_t)((struct class_1461ad950 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ac9f0__vf1(uint64_t a1, void *a2)
{
    sub_1422fc5c0(a2);
    return a2;
}

void *class_1461ac9f0::vf2(void *a2)
{
    class_1461ad950__vf1(((uint64_t)((struct class_1461ad950 *)__noarg)), a2);
    return a2;
}

void *class_1461ad950__vf1(uint64_t a1, void *a2)
{
    sub_1422fc5b0(a2);
    return a2;
}

void sub_1422fc5b0(void *a1)
{
    *(uint32_u *)a1 = 0x8a31d9d1;
    return;
}

void sub_1422fc5c0(void *a1)
{
    *(uint32_u *)a1 = 0x972057a9;
    return;
}

int8_t class_1461ad950__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422fc5b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422fc600(v1);
    }
    return 1;
}
