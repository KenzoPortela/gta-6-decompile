#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142316b80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_142316b80(struct s_140594c10_0 *a1)
{
    uint8_t local_20[24];

    ((struct class_1461ad7e0 *)((struct class_1461ad7e0 *)local_20))->ctor();
    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        *(ptr_u *)&local_20[16] = (void *)&g_1461afd40;
        sub_140594c10(a1);
    }
    return;
}

struct class_1461ad7e0 *class_1461ad7e0::ctor()
{
    this->f0x8_64 = 0;
    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)this))->ctor();
    this->f0x8_32 = 0;
    this->vt = ((struct class_1461ad7e0_vtbl *)((void *)&g_1461ad7e0));
    return this;
}

int8_t class_1461afd40__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316c60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad560__vf0(((uint64_t)((struct class_1461ad560 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461afd40__vf1(uint64_t a1, void *a2)
{
    sub_142316c60(a2);
    return a2;
}

void sub_142316c60(void *a1)
{
    *(uint32_u *)a1 = 0x2fd57b6d;
    return;
}

int8_t class_1461ad7e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142310650(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f6b20(v1);
    }
    return 1;
}

void *class_1461ad7e0__vf1(uint64_t a1, void *a2)
{
    sub_142310650(a2);
    return a2;
}

void sub_142316cc0(struct s_140594c10_0 *a1)
{
    uint8_t local_20[24];

    ((struct class_1461ad7e0 *)((struct class_1461ad7e0 *)local_20))->ctor();
    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        *(ptr_u *)&local_20[16] = (void *)&g_1461afd80;
        sub_140594c10(a1);
    }
    return;
}

int8_t class_1461afd80__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316d70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad560__vf0(((uint64_t)((struct class_1461ad560 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461afd80__vf1(uint64_t a1, void *a2)
{
    sub_142316d70(a2);
    return a2;
}

void sub_142316d70(void *a1)
{
    *(uint32_u *)a1 = 0xf14a8b3d;
    return;
}

int8_t class_1461afe10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142316de0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461afe10__vf1(uint64_t a1, void *a2)
{
    sub_142316de0(a2);
    return a2;
}

void sub_142316de0(void *a1)
{
    *(uint32_u *)a1 = 0xb3125a3d;
    return;
}

int8_t class_1461afdc0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140595aa0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f6b20(v1);
    }
    return 1;
}

void *class_1461afdc0__vf1(uint64_t a1, void *a2)
{
    sub_140595aa0(a2);
    return a2;
}

void sub_142316e40(struct s_140594c10_0 *a1, struct s_142316e40_1 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_142316cc0)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_142316b80)(a1,   &v2);
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v1;
    return;
}
