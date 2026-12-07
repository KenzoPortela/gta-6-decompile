#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f000.h"

int8_t class_146318d20::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_142a4efb0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_146318cd0 *)((struct class_146318cd0 *)__noarg))->vf0(&local_20);
    }
    return v3;
}

void *class_146318d20__vf1(uint64_t a1, void *a2)
{
    sub_142a4efb0(a2);
    return a2;
}

void *class_146318d20::vf2(void *a2)
{
    class_146318cd0__vf1(((uint64_t)((struct class_146318cd0 *)__noarg)), a2);
    return a2;
}

void *class_146318cd0__vf1(uint64_t a1, void *a2)
{
    sub_142a4efa0(a2);
    return a2;
}

void sub_142a4efa0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969cf8;
    return;
}

void sub_142a4efb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969d18;
    return;
}

int8_t class_146318cd0::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_142a4efa0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_146318a00__vf0(((uint64_t)((struct class_146318a00 *)__noarg)), &local_20);
    }
    return v3;
}
