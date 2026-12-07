#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224a410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/audio/audio_1422d3320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422de4a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_14619b170__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a4c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b170__vf2(uint64_t a1, void *a2)
{
    sub_14224a4c0(a2);
    return a2;
}

int8_t class_14619b170__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    uint32_t v1;
    struct s_14224a470_34 *v2;
    uint32_t local_14;

    sub_141aa7850(&local_14);
    v1 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_14))) + 8) + 320);
    sub_144ec8b40();
    v2 = (struct s_14224a470_34 *)sub_1422d3320();
    return sub_1422deb50(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1);
}

void sub_14224a4c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cb20;
    return;
}

struct class_14659e650 *sub_14224a4d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684caf0));
}

void sub_14224a4e0(uint64_t a1, struct class_14619b120 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14619b120_vtbl *)((void *)&g_14619b120));
    }
    return;
}

int8_t class_14619b120__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a550)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b120__vf2(uint64_t a1, void *a2)
{
    sub_14224a550(a2);
    return a2;
}

void sub_14224a550(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cb00;
    return;
}

struct class_14659e650 *sub_14224a560(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684cac8));
}

void sub_14224a570(uint64_t a1, struct class_14619b0d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14619b0d0_vtbl *)((void *)&g_14619b0d0));
    }
    return;
}

int8_t class_14619b0d0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a620)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b0d0__vf2(uint64_t a1, void *a2)
{
    sub_14224a620(a2);
    return a2;
}

uint64_t class_14619b0d0::vf7()
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_1417ca1c0();
    v2 = v_fcmp_ole32x4((uint128_t)this->f0x8_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)this->f0xc_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14224a620(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cad8;
    return;
}
