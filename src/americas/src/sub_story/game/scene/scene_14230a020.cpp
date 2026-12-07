#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14230a020.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int8_t class_146625180::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14230a060(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1466878a0__vf0(((uint64_t)((struct class_1466878a0 *)__noarg)), &local_20);
    }
    return v2;
}

void sub_14230a060(void *a1)
{
    *(uint32_u *)a1 = 0xf3905ef2;
    return;
}

void *class_146625180__vf1(uint64_t a1, void *a2)
{
    sub_14230a060(a2);
    return a2;
}

int8_t class_146625040__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14131c460(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146625090__vf0(((uint64_t)((struct class_146625090 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_146625040__vf1(uint64_t a1, void *a2)
{
    sub_14131c460(a2);
    return a2;
}

int8_t sub_14230a0f0(uint64_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14230a130(&local_1c);
    if (local_1c == a2) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = a2;
        v1 = ((struct class_146625180 *)((struct class_146625180 *)__noarg))->vf0(&local_20);
    }
    return v1;
}

void sub_14230a130(void *a1)
{
    *(uint32_u *)a1 = 0xf6b02044;
    return;
}

void sub_14230a140(void *a1)
{
    sub_14230a130(a1); return;
}

int8_t class_146625130::vf0(void *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_14131c440(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        return sub_14230a0f0(__noarg, v1);
    }
    return 1;
}

void *class_146625130__vf1(uint64_t a1, void *a2)
{
    sub_14131c440(a2);
    return a2;
}

void *sub_14230a1b0(uint64_t a1, void *a2)
{
    sub_14230a140(a2);
    return a2;
}

int8_t class_1466251d0::vf0(void *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_14131c450(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        return sub_14230a0f0(__noarg, v1);
    }
    return 1;
}
