#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/system/system_1416f6fd0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/scene/scene_142344170.h"
#include "americas/src/sub_story/game/scene/scene_142344250.h"

int8_t class_1461b4dc0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423446c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4dc0__vf4(uint64_t a1, void *a2)
{
    sub_1423446c0(a2);
    return a2;
}

void sub_1423446c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468641f0;
    return;
}

uint64_t sub_1423446d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4e60 *)((struct class_1461b4e60 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_1423446e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4e60 *)((struct class_1461b4e60 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_1423446f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4e60 *)((struct class_1461b4e60 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142344700(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4e60 *)((struct class_1461b4e60 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

struct class_14659e650 *class_1461b4e60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468642a0));
}

int8_t class_1461b4e60__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423447d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461bb740__vf3(((uint64_t)((struct class_1461bb740 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4e60__vf4(uint64_t a1, void *a2)
{
    sub_1423447d0(a2);
    return a2;
}

void *class_1461b4e60::vf5(void *a2)
{
    class_1461bb740__vf4(((uint64_t)((struct class_1461bb740 *)__noarg)), a2);
    return a2;
}

void *class_1461bb740__vf4(uint64_t a1, void *a2)
{
    sub_1423447c0(a2);
    return a2;
}

void sub_1423447c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864290;
    return;
}

void sub_1423447d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468642b0;
    return;
}

int8_t class_1461bb740__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423447c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4dc0__vf3(((uint64_t)((struct class_1461b4dc0 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1461b4dc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468641e0));
}

void sub_142344830(uint64_t a1, struct class_1461bb740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bb740 *)(a2))->ctor(); return;
}

struct class_14659e650 *class_1461bb740__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864280));
}

void *class_1461bb740::vf5(void *a2)
{
    class_1461b4dc0__vf4(((uint64_t)((struct class_1461b4dc0 *)__noarg)), a2);
    return a2;
}
