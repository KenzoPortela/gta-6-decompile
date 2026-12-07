#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443256e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_142da2150.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1465d3260__vf4(uint64_t a1, struct s_1443256e0_1 *a2)
{
    uint64_t rsi;
    struct s_1443256e0_32 *v1;
    uint32_t v2;
    struct s_1443256e0_33 *v3;
    uint128_t v4;
    struct s_1443256e0_34 *v5;
    struct s_1443256e0_35 *v6;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_1443256e0_32 *)sub_144e6ea00(a2, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1443256e0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v3 != NULL && (v3->f0x58_8 & 0x20) != 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_144325780)(v1,   &v4);
    if (0.0f >= as_f32((uint32_t)v4)) {
        return v2;
    }
    v5 = (struct s_1443256e0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v5 == NULL) {
        return v2;
    }
    v6 = (struct s_1443256e0_35 *)v5->f0x18_64;
    if (v6 == NULL) {
        return v2;
    }
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1406d1ee0(v6->f0x4c_32)) >= as_f32((uint32_t)v4));
    return v2;
}

void sub_144325780(struct s_144325780_0 *a1)
{
    struct s_144325780_32 *v1;
    struct s_144325780_33 *v2;
    struct s_144325780_34 *v3;
    uint32_t v4;

    v1 = (struct s_144325780_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144325780_33 *)sub_142da4c20(v1, 1);
    v3 = (struct s_144325780_34 *)v2->f0x0_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((v3->f0xd0_8 & 2) != 0) {
        if (v1->f0x1cb8_f32 > 0.0f) {
            return;
        }
        v4 = v1->f0x88_32;
        if (sub_142da2150(v2, (uint8_t)((int8_t)v4 > 0 ? v4 : 0)) == 0) {
            return;
        }
        return;
    }
    return;
}

struct class_1465d3200 *sub_144325810(void)
{
    struct class_1465d3200 *v1;

    v1 = (struct class_1465d3200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465d3200;
    }
    return v1;
}

int8_t class_1465d3200__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xb6e64892);
}

void *class_1465d3200__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb6e64892;
    return a2;
}

int32_t class_1465d3200__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_144325880_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144325880_33 *v4;

    v1 = (struct s_144325880_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_14520f7a0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            v4 = *(ptr_u *)sub_142da4c20(v2, 1);
            if (__builtin_expect(!!(v4 != NULL && (v4->f0xd0_8 & 4) != 0), 0)) {
                return v3;
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1465d3200__vf10(void)
{
    return *(ptr_u *)&g_146cbe308;
}

struct class_1465d31a0 *sub_1443258e0(void)
{
    struct class_1465d31a0 *v1;

    v1 = (struct class_1465d31a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465d31a0;
    }
    return v1;
}

int8_t class_1465d31a0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x68806b6b);
}

void *class_1465d31a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x68806b6b;
    return a2;
}

int32_t class_1465d31a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_144325950_32 *v1;
    struct s_144325950_33 *v2;
    struct s_144325950_34 *v3;
    uint32_t v4;
    uint128_t v5;

    v1 = (struct s_144325950_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144325950_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)sub_142da4c20(v2, 1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if ((v3->f0xd0_8 & 2) != 0) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
        if ((v2->f0x58_8 & 0x20) != 0) {
            return v4;
        }
        ((void (*)(FD_ANYARGS))sub_144325780)(v1,   &v5);
        if (as_f32((uint32_t)v5) > 0.0f) {
            return v4;
        }
    }
    return 0;
}
