#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/script/script_14044a450.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/task/ai_1419d16b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/physics/physics_142111ce0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1470.h"

int8_t class_1465c4800::vf5()
{
    uint32_t v1;

    v1 = this->f0x8c_32;
    if (v1 != 7) {
        sub_1406d1e80(this);
        sub_1406d1f70(this);
        sub_1406d1e40(this);
        this->f0x8a_8 = 0;
    }
    return v1 != 7;
}

void sub_1406d1e40(struct class_1465c4800 *a1)
{
    if (__builtin_expect(!!(a1->f0x89_8 == 1), 0)) {
        if ((uint8_t)sub_1406d2020(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x8c_32) != 0) {
            sub_1406d2140(a1); return;
        }
    }
    return;
}

void sub_1406d1e80(struct class_1465c4800 *a1)
{
    struct s_1406d1f00_0 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_1406d1f00_0 *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 80);
    v3 = sub_1406d1ee0(v2);
    sub_1406d1f00(v1, ((struct s_140ca9500_1 *)(sub_1406d1f20(((void *)(a1->f0x10_64))))), v3); return;
}

float sub_1406d1ee0(uint32_t a1)
{
    return (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1) * 0.001f;
}

void sub_1406d1f00(struct s_1406d1f00_0 *a1, struct s_140ca96f0_1 *a2, uint128_t a3)
{
    if (__builtin_expect(!!(a1->f0x78_8 != 0 || a1->f0x70_64 == 0), 0)) {
        return;
    }
    sub_140ca96f0(a1, a2, a3); return;
}

void *sub_1406d1f20(void *a1)
{
    void *v1;

    v1 = (void *)sub_1406d1f40(a1);
    return *(ptr_u *)(VCALL(v1, 47)(v1)   + 16);
}

void *sub_1406d1f40(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x30141933)   != 0 ? a1 : NULL;
}

void sub_1406d1f70(struct class_1465c4800 *a1)
{
    uint32_t v1, v5;
    struct s_1406d1f70_34 *v2;
    struct s_141a67730_0 *v3;
    uint64_t v4;
    void *v6;
    uint32_t local_1c;

    if (__builtin_expect(!!(*(uint64_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 264) != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_1406d1f70_34 *)sub_144d9f7c0(v1);
    v3 = (struct s_141a67730_0 *)v2->f0x6e68_64;
    if (v3 != NULL) {
        v4 = sub_1451d3010(a1->f0x8c_32);
        sub_141a67730(v3, (uint32_t)v4);
    }
    v5 = a1->f0x8c_32;
    if (v2->f0x4a40_32 > v5) {
        v6 = *(ptr_u *)(((char *)((void *)v2)) + (uint64_t)v5 * 184 + 0x4600);
        if (v6 != NULL) {
            VCALL(v6, 2)(v6, &local_1c);
            if (local_1c != 0xa47eab50) {
                sub_1456d1470(((char *)((void *)v2)) + 8144, a1->f0x8c_32);
            }
        }
    }
    return;
}

int32_t sub_1406d2020(struct s_144db7a60_0 *a1, uint32_t a2)
{
    struct s_1406d2020_32 *v1;
    struct s_1406d2020_33 *v2;
    void *v3;

    v1 = (struct s_1406d2020_32 *)sub_144db7a60(a1);
    v2 = (struct s_1406d2020_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2->f0x4a40_32 > a2) {
        v3 = *(ptr_u *)(((char *)((void *)v2)) + (uint64_t)a2 * 184 + 0x4600);
        if (v3 != NULL) {
            return sub_1406d2070(v3, v1);
        }
    }
    return 0;
}

int32_t sub_1406d2070(void *a1, struct s_1406d2070_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5;

    v1 = sub_1406d20e0(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a2->f0x9c_32;
        v4 = sub_144e6ea40(v3);
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (void *)(((char *)(sub_144d9f7c0(v3))) + 8144);
            return sub_14089ac30(a1, ((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), ((struct s_14089ac30_2 *)(v5)));
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_1406d20e0(struct s_1406d20e0_0 *a1)
{
    struct s_1406d20e0_33 *v1;
    struct s_1413ddff0_0 *v2;

    v1 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 9864)));
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_32 == 128), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   != 0) {
            v2 = (struct s_1413ddff0_0 *)sub_14044a450(a1->f0x9c_32);
            if (v2 != NULL) {
                return sub_1419d2c40(v2);
            }
        }
    }
    return 0;
}

uint64_t sub_1406d2140(struct s_1406d2140_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    a1->f0x89_8 = 0;
    v1 = sub_1406d21e0(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x8c_32);
    v2 = (uint8_t)v1 ^ 1;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    a1->f0x88_8 = v2;
    if (__builtin_expect(!!(a1->f0x8a_8 != 0), 0)) {
        return v3;
    }
    return sub_1406d2190(((struct s_1406d2190_0 *)(((char *)((void *)a1)) + 120)));
}

uint64_t sub_1406d2190(struct s_1406d2190_0 *a1)
{
    struct s_1406d2190_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = (struct s_1406d2190_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = a1->f0x0_32;
        if (v2 != 0) {
            v3 = a1->f0x4_32;
            if (v3 != 0) {
                v4 = v1->f0x10_32;
                local_18 = insert128((uint128_t)v2, v3, 32, 32);
                v1 = (struct s_1406d2190_32 *)sub_142111ce0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + v4 * 48 + 24)), &local_18);
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1406d21e0(struct s_144db7a60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1406d21e0_33 *v2;
    struct s_1406d21e0_34 *v3;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1406d21e0_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if (v2->f0x4a40_32 > a2) {
            v3 = ((struct s_1406d21e0_34 *)(*(ptr_u *)(((char *)((void *)v2)) + (uint64_t)a2 * 184 + 0x4600)));
            if (v3 != NULL) {
                return v3->f0x18e_8 >> 7;
            }
        }
    }
    return 0;
}
