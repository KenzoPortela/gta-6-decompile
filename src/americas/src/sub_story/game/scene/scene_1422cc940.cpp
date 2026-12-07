#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/streaming/streaming_142a452f0.h"
#include "americas/src/sub_story/game/scene/scene_142a45330.h"
#include "americas/src/sub_story/game/scene/scene_142a81f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461a72b0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ccb90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14631a9a0__vf3(((uint64_t)((struct class_14631a9a0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a72b0__vf4(uint64_t a1, void *a2)
{
    sub_1422ccb90(a2);
    return a2;
}

void *class_1461a72b0::vf5(void *a2)
{
    class_14631a9a0__vf4(((uint64_t)((struct class_14631a9a0 *)__noarg)), a2);
    return a2;
}

uint64_t sub_1422cc9c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c58 : 0;
}

uint64_t sub_1422cc9e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c54 : 0;
}

int8_t class_1461a4f10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14194f710)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a4f10__vf4(uint64_t a1, void *a2)
{
    sub_14194f710(a2);
    return a2;
}

int8_t class_1461a4f10::vf7(void *a2)
{
    struct class_1461a4f10 *v1, *v2;
    uint8_t v3;

    v1 = (struct class_1461a4f10 *)sub_1422cca90(a2);
    v2 = v1 == NULL ? this : v1;
    this->f0x18_8 = v2->f0x18_8;
    v3 = v2->f0x19_8;
    this->f0x19_8 = v3;
    return v3;
}

void *sub_1422cca90(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14194f710(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_1422ccad0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_14659e650 *class_14619cdc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850be8));
}

int8_t class_14619cdc0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14194f630)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f660__vf3(((uint64_t)((struct class_14630f660 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619cdc0__vf4(uint64_t a1, void *a2)
{
    sub_14194f630(a2);
    return a2;
}

void *class_14619cdc0::vf5(void *a2)
{
    class_14630f660__vf4(((uint64_t)((struct class_14630f660 *)__noarg)), a2);
    return a2;
}

void sub_1422ccb90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850e18;
    return;
}
