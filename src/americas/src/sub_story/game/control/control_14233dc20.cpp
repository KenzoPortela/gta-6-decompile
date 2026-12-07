#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233dc20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/system/system_1416f7080.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

int8_t class_1461b6850__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14233dcb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233dcc0(v1);
    }
    return 1;
}

void *class_1461b6850__vf4(uint64_t a1, void *a2)
{
    sub_14233dcb0(a2);
    return a2;
}

void *sub_14233dc70(uint64_t a1, void *a2)
{
    sub_14233dc90(a2);
    return a2;
}

void sub_14233dc90(void *a1)
{
    sub_14233dca0(a1); return;
}

void sub_14233dca0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865860;
    return;
}

void sub_14233dcb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865a20;
    return;
}

int8_t sub_14233dcc0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233dca0)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)&local_14)), &local_18);
    }
    return v2;
}

struct class_14659e650 *sub_14233dcf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146865948));
}

void sub_14233dd00(uint64_t a1, struct s_14233dd00_1 *a2)
{
    sub_144fb0750(((void *)(a2->f0x8_64)));
    sub_144fb0750(((void *)(a2->f0x0_64))); return;
}

struct class_14659e650 *class_1461b67b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468658d0));
}

struct class_1461b67b0 *sub_14233dd30(void)
{
    struct class_1461b67b0 *v1;

    v1 = (struct class_1461b67b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461b67b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233dd60(uint64_t a1, struct class_1461b67b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b67b0 *)(a2))->ctor(); return;
}

struct class_1461b67b0 *class_1461b67b0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b67b0_vtbl *)((void *)&g_1461b67b0));
    this->f0x8_64 = (uint64_t)&g_1461b0328;
    this->f0x10_64 = (uint64_t)&g_1461b0338;
    this->f0x18_64 = (uint64_t)&g_1461b0348;
    this->f0x20_64 = (uint64_t)&g_1461b0358;
    this->f0x28_64 = (uint64_t)&g_1461b0368;
    this->f0x40_32 = 0;
    return this;
}

int8_t class_1461b67b0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14066af80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233dcc0(v1);
    }
    return 1;
}
