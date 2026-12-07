#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142316890.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1422fc750.h"

int8_t class_1461ac3b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423168d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ac380__vf0(((uint64_t)((struct class_1461ac380 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1423168d0(void *a1)
{
    *(uint32_u *)a1 = 0x3618c273;
    return;
}

void *class_1461ac3b0__vf1(uint64_t a1, void *a2)
{
    sub_1423168d0(a2);
    return a2;
}

int8_t class_14658ff50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316940(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ac3b0__vf0(((uint64_t)((struct class_1461ac3b0 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_142316940(void *a1)
{
    *(uint32_u *)a1 = 0x3bebd1dd;
    return;
}

void *class_14658ff50__vf1(uint64_t a1, void *a2)
{
    sub_142316940(a2);
    return a2;
}

void *class_14658ff50::vf2(void *a2)
{
    class_1461ac3b0__vf1(((uint64_t)((struct class_1461ac3b0 *)__noarg)), a2);
    return a2;
}
