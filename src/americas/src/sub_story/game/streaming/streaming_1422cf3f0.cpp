#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422cf3f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1461a6b00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf450)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6b00__vf2(uint64_t a1, void *a2)
{
    sub_1422cf450(a2);
    return a2;
}

void sub_1422cf450(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468500f0;
    return;
}

struct class_14659e650 *sub_1422cf460(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468500c0));
}

void sub_1422cf470(uint64_t a1, struct class_1461a6ab0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a6ab0_vtbl *)((void *)&g_1461a6ab0));
    }
    return;
}

int8_t class_1461a6ab0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf500)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6ab0__vf2(uint64_t a1, void *a2)
{
    sub_1422cf500(a2);
    return a2;
}

int8_t class_1461a6ab0__vf7(void)
{
    struct s_140bbb130_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_140bbb130_0 *)sub_1411407a0();
    return sub_140bbb130(v1);
}

void sub_1422cf500(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468500d0;
    return;
}

struct class_14659e650 *class_14619ca00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468500a0));
}

struct class_14619ca00 *sub_1422cf520(void)
{
    struct class_14619ca00 *v1;

    v1 = (struct class_14619ca00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14619ca00 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422cf550(uint64_t a1, struct class_14619ca00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619ca00 *)(a2))->ctor(); return;
}

struct class_14619ca00 *class_14619ca00::ctor()
{
    this->vt = ((struct class_14619ca00_vtbl *)((void *)&g_14619ca00));
    return this;
}

int8_t class_14619ca00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf5d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619ca00__vf2(uint64_t a1, void *a2)
{
    sub_1422cf5d0(a2);
    return a2;
}

void sub_1422cf5d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468500b0;
    return;
}
