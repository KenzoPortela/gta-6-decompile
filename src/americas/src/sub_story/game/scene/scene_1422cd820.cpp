#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cd820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/audio/audio_1422b55c0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461a7270 *sub_1422cd820(void)
{
    struct class_1461a7270 *v1;

    v1 = (struct class_1461a7270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)v1))->ctor();
        v1->f0x8_32 = 0xffffffff;
        v1->vt = ((struct class_1461a7270_vtbl *)((void *)&g_1461a7270));
    }
    return v1;
}

void sub_1422cd860(uint64_t a1, struct class_1461a7270 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)a2))->ctor();
        a2->f0x8_32 = 0xffffffff;
        a2->vt = ((struct class_1461a7270_vtbl *)((void *)&g_1461a7270));
    }
    return;
}

int8_t class_1461a7270::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422b55c0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a7230__vf0(((uint64_t)((struct class_1461a7230 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a7270__vf1(uint64_t a1, void *a2)
{
    sub_1422b55c0(a2);
    return a2;
}

void *class_1461a7270::vf2(void *a2)
{
    class_1461a7230__vf1(((uint64_t)((struct class_1461a7230 *)__noarg)), a2);
    return a2;
}

struct class_1461a7270 *class_1461a7270::vf5()
{
    struct class_1461a7270 *v1;

    v1 = (struct class_1461a7270 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_1461a7270_vtbl *)((void *)&g_1461a7270));
    }
    return v1;
}

struct class_14659e650 *class_1461a7270__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850cf0));
}

void *class_1461a7230__vf1(uint64_t a1, void *a2)
{
    sub_1422cd970(a2);
    return a2;
}

void sub_1422cd970(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850ce0;
    return;
}

int8_t class_1461a7230__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cd970)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ca4e0__vf0(((uint64_t)((struct class_1461ca4e0 *)__noarg)), &local_18);
    }
    return v3;
}
