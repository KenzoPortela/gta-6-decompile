#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372bb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/text/text_140341e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t sub_144372bb0(struct class_1463d19b0 *a1, struct s_144372cd0_1 *a2, uint32_t a3, struct s_144372d80_2 *a4)
{
    void *v1, *v3, *v6;
    uint32_t v2, v9;
    uint64_t v4, v5;
    struct class_1465e3ff8 *v7;
    struct s_144372bb0_32 *v8;
    uint64_t local_40;

    v1 = ((char *)((void *)a1)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = (uint64_t)v2 << 3;
        do {
            if ((uint8_t)sub_14021d5a0(((struct s_14001a900_38 *)(*(uint64_u *)v3)), a2, 0, 0, a3, ((uint64_t)(a4)), 0) != 0) {
                v5 = *(uint64_u *)v3;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v5;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v6 = ((char *)((void *)a1)) + 24;
    v7 = (struct class_1465e3ff8 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef60)));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v7 = (struct class_1465e3ff8 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v7 != NULL) {
            ((struct class_1465e3ff8 *)(v7))->ctor(a2, a3, a4);
        }
    } else {
        ((struct class_1465e3ff8 *)(v7))->ctor(a2, a3, a4);
    }
    sub_1400f2130(&local_40, v7);
    v5 = *(uint64_u *)sub_14021d6c0(((struct s_140003fc0_0 *)(v6)), &local_40);
    v8 = (struct s_144372bb0_32 *)local_40;
    if (v8 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v5;
    }
    v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    if (v9 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v5;
    }
    VCALL(v8, 0)(v8, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v5;
}

struct class_1465e3ff8 *class_1465e3ff8::ctor(struct s_140003340_34 *a2, uint32_t a3, struct s_14021d280_33 *a4)
{
    uint32_t v1;
    struct s_144372d80_0 *v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1465e3ff8_vtbl *)((void *)&g_1465e3ff8));
    this->f0x18_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)&g_149aaefa0;
    this->f0x40_64 = 0;
    v2 = (struct s_144372d80_0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef78)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_144372d80_0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        if (v2 != NULL) {
            sub_144372d80(v2, a3, a4);
        }
    } else {
        sub_144372d80(v2, a3, a4);
    }
    this->f0x48_64 = (uint64_t)v2;
    this->f0x50_8 = 0;
    return this;
}

struct s_144372d80_0 *sub_144372d80(struct s_144372d80_0 *a1, uint32_t a2, struct s_144372d80_2 *a3)
{
    void *v1, *v3, *v4;
    int32_t v2;
    uint64_t v5;

    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 3;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = a2;
    a1->f0x2c_32 = 0xffffffff;
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    a1->f0x4c_32 = 1000;
    if (a3 == NULL) {
        return a1;
    }
    if ((void *)a3 == a1) {
        a1->f0x20_32 = a3->f0x20_32;
        return a1;
    }
    a1->f0x4_32 = 0;
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        a1->f0x20_32 = a3->f0x20_32;
        return a1;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = (void *)a1->f0x8_64;
    v5 = (uint64_t)v2 << 2;
    if (a1->f0x0_32 < v2) {
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 3;
        if (v2 < 4) {
            a1->f0x0_32 = v2;
            v4 = v1;
        } else {
            v4 = (void *)sub_144d9c140(4, v5);
            a1->f0x8_64 = (uint64_t)v4;
            if (v4 == NULL) {
                a1->f0x8_64 = (uint64_t)v1;
                v4 = v1;
            }
            a1->f0x0_32 = v2;
        }
    }
    memcpy(v4, v3, v5);
    a1->f0x4_32 = v2;
    a1->f0x20_32 = a3->f0x20_32;
    return a1;
}
