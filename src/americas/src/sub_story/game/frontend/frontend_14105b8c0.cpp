#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_141015eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bd50.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_14105b8c0(struct s_14105b8c0_0 *a1, uint32_t a2, struct s_14105bca0_1 *a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint8_t local_1d8[212];
    uint8_t local_100[16];
    uint8_t local_f0[196];

    sub_14105b9c0(a1);
    *(v256_u *)&local_1d8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    v1 = (void *)sub_14059a980(a1, 0, 1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, local_100);
        v2 = *(uint32_u *)&local_f0[192];
        *(uint32_u *)&local_1d8[208] = v2;
        if (v2 == 0) {
            v3 = 0;
        } else {
            memcpy(&local_1d8[16], local_f0, (int64_t)v2 << 2);
            v3 = *(int32_u *)&local_1d8[208];
        }
        *(ptr_u *)local_1d8 = &local_1d8[16];
        *(uint64_u *)&local_1d8[8] = v3;
    }
    sub_14105ba10(a1, a2, a3);
    return VCALL(a1, 11)(a1, local_1d8, a3);
}

void sub_14105b9c0(struct s_14105b9c0_0 *a1)
{
    struct s_14066ab50_0 *v1;

    if (a1->f0x78_64 == 0) {
        v1 = (struct s_14066ab50_0 *)sub_144f97130(32);
        sub_141015eb0(v1);
        a1->f0x78_64 = (uint64_t)v1;
        sub_14066ab50(v1, a1); return;
    }
    return;
}

void sub_14105ba10(struct s_14105ba10_0 *a1, uint32_t a2, struct s_14105bca0_1 *a3)
{
    struct s_14105ba10_32 *v1, *v2;
    struct class_1461aa0e0 *v3;
    uint8_t local_48[33];

    ((struct class_146315380 *)((struct class_146315380 *)local_48))->ctor(a1);
    *(uint32_u *)&local_48[16] = a2;
    *(ptr_u *)local_48 = (void *)&g_1463168c0;
    *(ptr_u *)&local_48[24] = a3;
    *(uint8_t *)&local_48[32] = 0;
    v1 = (struct s_14105ba10_32 *)a1->f0x78_64;
    sub_14105bab0(((void *)(v1->f0x0_64)), v1->f0x8_16, ((uint64_t)(local_48)));
    if (*(uint8_t *)&local_48[32] != 0) {
        return;
    }
    v2 = (struct s_14105ba10_32 *)a1->f0x78_64;
    v3 = (struct class_1461aa0e0 *)sub_144f97130(304);
    if (v3 != NULL) {
        ((struct class_1461aa0e0 *)(v3))->ctor(a2, a3);
    }
    sub_14105bb00(v2, v3);
    return;
}

void sub_14105bab0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a1)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 8)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_14105bb00(struct s_14105bb00_0 *a1, struct s_14066abb0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v6 = v5 + 128;
        sub_144fc9930(&local_40, 0);
        v4 = (void *)sub_144d9c140(8, v6);
        sub_144fd9d80(local_40);
        memcpy(v4, v2, v5);
        sub_144fc9930(&local_40, 0);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_40);
        a1->f0xa_16 = v1 + 16;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    if (a1->f0x10_64 != 0) {
        sub_14066abb0(a1, a2);
    }
    return;
}

struct class_1461aa0e0 *class_1461aa0e0::ctor(uint32_t a2, struct s_140004ce0_1 *a3)
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa0e0_vtbl *)((void *)&g_1461aa0e0));
    this->f0x8_64 = (uint64_t)&g_1461aa178;
    this->f0x10_64 = (uint64_t)&g_1461aa188;
    this->f0x18_64 = (uint64_t)&g_1461aa198;
    this->f0x20_64 = (uint64_t)&g_1461aa1a8;
    this->f0x28_64 = (uint64_t)&g_1461aa1b8;
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_146318d70;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    this->f0x128_32 = a2;
    sub_14105bca0(this, a3);
    return this;
}

uint64_t sub_14105bca0(struct class_1461aa0e0 *a1, struct s_14105bca0_1 *a2)
{
    uint32_t v1;
    uint8_t local_f0[216];

    v1 = a2->f0x8_32;
    VCALL(a2, 3)(a2, local_f0);
    return sub_14105bce0(a1, ((struct s_14006a130_0 *)(local_f0)), v1);
}

uint64_t sub_14105bce0(struct class_1461aa0e0 *a1, struct s_14105bce0_1 *a2, uint32_t a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v5;

    sub_14105bd50(a1);
    if ((void *)&a1->f0x50_64 == a2) {
        v1 = ((char *)((void *)a1)) + 80;
        a1->f0x48_32 = a3;
        return (uint64_t)v1;
    }
    v2 = a2->f0xd0_32;
    v1 = ((char *)((void *)a1)) + 96;
    a1->f0x120_32 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v1)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x120_32;
    }
    a1->f0x50_64 = (uint64_t)v1;
    a1->f0x58_64 = v3;
    a1->f0x48_32 = a3;
    return (uint64_t)v1;
}
