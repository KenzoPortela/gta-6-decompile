#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a5d0.h"
#include "americas/src/sub_story/game/system/system_1416f6f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int8_t class_146687850::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14235a610(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1466878a0__vf0(((uint64_t)((struct class_1466878a0 *)__noarg)), &local_20);
    }
    return v2;
}

void sub_14235a610(void *a1)
{
    *(uint32_u *)a1 = 0xc87a5942;
    return;
}

void *class_146687850__vf1(uint64_t a1, void *a2)
{
    sub_14235a610(a2);
    return a2;
}

int8_t class_146687990::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1416f6f60(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_146687850 *)((struct class_146687850 *)__noarg))->vf0(&local_20);
    }
    return v2;
}

void *class_146687990__vf1(uint64_t a1, void *a2)
{
    sub_1416f6f60(a2);
    return a2;
}

void *sub_14235a6a0(uint64_t a1, void *a2)
{
    class_146687850__vf1(((uint64_t)((struct class_146687850 *)__noarg)), a2);
    return a2;
}
