#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/system/system_1413a7780.h"
#include "americas/src/sub_story/game/network/network_1417b3760.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74f0.h"
#include "americas/src/sub_story/game/task/ai_142d02d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/system/system_1454dce20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2c70.h"

void sub_1430c5aa0(void)
{
    sub_1430c5d40(&g_147f0a7d8); return;
}

int32_t sub_1430c5ab0(void)
{
    return sub_14521d280(&g_147f0a808);
}

int32_t sub_1430c5ac0(void)
{
    return sub_14521d280(&g_147f0a8d0);
}

struct class_14659e650 *sub_1430c5ad0(void)
{
    return *(ptr_u *)&g_146ab3050;
}

void sub_1430c5ae0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413a7780(a2); return;
}

struct class_14659e650 *sub_1430c5af0(void)
{
    return *(ptr_u *)&g_146ab2f10;
}

struct class_14659e650 *sub_1430c5b00(void)
{
    return *(ptr_u *)&g_146ab2ed8;
}

struct class_14659e650 *sub_1430c5b10(void)
{
    return *(ptr_u *)&g_146ab2d58;
}

struct s_140817870_0 *sub_1430c5b20(void)
{
    struct s_140817870_0 *v1;

    v1 = (struct s_140817870_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (v1 != NULL) {
        sub_140817870(v1);
    }
    return v1;
}

void sub_1430c5b50(uint64_t a1, struct s_140817870_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140817870(a2); return;
}

struct class_14659e650 *sub_1430c5b60(void)
{
    return *(ptr_u *)&g_146ab2cc8;
}

struct s_1430c5b70_16 *sub_1430c5b70(void)
{
    struct s_1430c5b70_16 *v1;

    v1 = (struct s_1430c5b70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x40_32 = 8;
        sub_140817ef0(v1);
    }
    return v1;
}

void sub_1430c5bb0(uint64_t a1, struct s_1430c5bb0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x40_32 = 8;
    sub_140817ef0(a2); return;
}

void sub_1430c5bd0(uint64_t a1, struct s_1430c5bd0_1 *a2)
{
    a2->f0x40_32 = 0;
    return;
}

struct class_14659e650 *sub_1430c5be0(void)
{
    return *(ptr_u *)&g_146ab2c00;
}

void sub_1430c5bf0(uint64_t a1, struct s_1430c5bf0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1430c5bf0_32 *v5;
    struct s_1430c5bf0_33 *v6;
    uint32_t v7, v8;

    v1 = a2->f0xa_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 96;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4 + 88);
        if (v5 == NULL) goto continue_b4;
        v6 = (struct s_1430c5bf0_33 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v7 == 1), 0)) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 == NULL) goto continue_b4;
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b4:
        v4 = v4 + 96;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1430c5c80(void)
{
    return *(ptr_u *)&g_146ab2ad8;
}

struct s_1430c5c90_16 *sub_1430c5c90(void)
{
    struct s_1430c5c90_16 *v1;

    v1 = (struct s_1430c5c90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_t *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 32) = 0;
        *(uint64_u *)((void *)v1 + 40) = 0x3f80000000000000;
        v1->f0x30_64 = 0;
        *(uint128_t *)((void *)v1 + 64) = 0;
        v1->f0x50_32 = 0x7f7fffff;
        v1->f0x58_64 = 0;
    }
    return v1;
}

uint128_t sub_1430c5cf0(uint128_t a1, struct s_1430c5cf0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        *(uint128_t *)((void *)a2 + 16) = 0;
        *(uint64_u *)((void *)a2 + 32) = 0;
        *(uint64_u *)((void *)a2 + 40) = 0x3f80000000000000;
        a2->f0x30_64 = 0;
        *(uint128_t *)((void *)a2 + 64) = 0;
        a2->f0x50_32 = 0x7f7fffff;
        a2->f0x58_64 = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1430c5d30(uint64_t a1, struct s_1430c5d30_1 *a2)
{
    sub_1454dce20(a2->f0x58_64); return;
}

void sub_1430c5d40(struct s_1430c5d40_0 *a1)
{
    uint64_t v1, v2;

    sub_145ed2c70();
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1430c5d90(struct s_1430c5d90_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 156);
    }
    if (a1->f0x3a_16 != 0) {
        v3 = a1->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_144fb0750(a1->f0x28_64); return;
}

void sub_1430c5df0(uint64_t a1, struct s_1430c5d40_0 *a2)
{
    sub_1430c5d40(a2); return;
}

struct class_14659e650 *sub_1430c5e00(void)
{
    return *(ptr_u *)&g_146ab2678;
}

uint128_t sub_1430c5e10(uint128_t a1, struct s_1430c5e10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x40_32 = 0;
        a2->f0x60_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        a2->f0x38_32 = 0;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a2->f0x58_32 = 0;
        *(uint128_u *)((void *)a2 + 72) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1430c5e50(uint64_t a1, struct s_1430c5d90_0 *a2)
{
    sub_1430c5d90(a2); return;
}
