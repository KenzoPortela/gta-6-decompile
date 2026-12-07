#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427e62a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4fa0.h"

uint64_t sub_1427e62a0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af188 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af178 : 0;
    }
    sub_1455db8cc(&g_1478af188);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af188 == -1) {
        *(uint128_u *)&g_1478af178 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af180 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af178 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af17c = 1;
        atexit(sub_1427e6360);
        sub_1455db934(&g_1478af188);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af178 : 0;
}

void sub_1427e6360(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af17c = 0;
    v1 = *(uint64_u *)&g_1478af180;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af178 = 0;
    *(uint64_u *)&g_1478af180 = 0;
    return;
}

struct class_14659e650 *sub_1427e63a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917b30));
}

void sub_1427e63b0(uint64_t a1, struct class_1462edca0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1462edca0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t sub_1427e63c0(uint64_t a1, struct s_1427e64e0_0 *a2)
{
    return sub_1427e64e0(a2);
}

uint64_t sub_1427e63d0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af170 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af160 : 0;
    }
    sub_1455db8cc(&g_1478af170);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af170 == -1) {
        *(uint128_u *)&g_1478af160 = 0;
        v1 = sub_144d9c140(4, 16);
        *(uint64_u *)&g_1478af168 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af160 = 4;
        *(uint64_u *)v1 = 0xff420245ebd19c80;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xf74f5f066ab4c06d;
        *(uint32_u *)&g_1478af164 = 4;
        atexit(sub_1427e64a0);
        sub_1455db934(&g_1478af170);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af160 : 0;
}

void sub_1427e64a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af164 = 0;
    v1 = *(uint64_u *)&g_1478af168;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af160 = 0;
    *(uint64_u *)&g_1478af168 = 0;
    return;
}

uint64_t sub_1427e64e0(struct s_1427e64e0_0 *a1)
{
    void *v1;
    struct s_1427e64e0_32 *v2, *v3;
    bool v4;
    struct s_1427e64e0_33 *v5;
    struct s_1427e64e0_34 *v6;
    struct s_1427e64e0_35 *v7, *v8;
    struct s_1427e64e0_36 *v9, *v10;
    struct s_1427e64e0_37 *v11;

    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_u *)v1 = 0;
    sub_144fb0750(((void *)(a1->f0x60_64)));
    sub_144fb0750(((void *)(a1->f0x50_64)));
    v2 = (struct s_1427e64e0_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
    }
    v3 = (struct s_1427e64e0_32 *)atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        return ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
    }
    v5 = (struct s_1427e64e0_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1427e64e0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1427e64e0_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1427e64e0_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        a1->f0x30_64 = 0;
        v8 = (struct s_1427e64e0_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1427e64e0_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            a1->f0x38_64 = 0;
            v10 = (struct s_1427e64e0_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1427e64e0_37 *)a1->f0x30_64;
            *(ptr_u *)(a1->f0x38_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x38_64;
            *(uint128_u *)&a1->f0x30_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
}

uint64_t sub_1427e65e0(struct s_140864100_0 *a1, struct s_1427e65e0_1 *a2)
{
    uint64_t v1;
    struct s_1427e65e0_32 *v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1423c1ab0(local_20);
    v1 = VCALL(a2, 0)(a2, local_20);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1427e65e0_32 *)a2->f0x18_64;
        if (v2 != NULL) {
            sub_14237a0b0(local_1c);
            v1 = VCALL(v2, 0)(v2, local_1c);
            if ((uint8_t)v1 != 0) {
                sub_1427e6650(a1, v2->f0x8_32);
            }
        }
    }
    return v1;
}

void sub_1427e6650(struct s_140864100_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 > 330100850), 0)) {
        if (a2 == 330100851) {
            sub_140864100(a1, 0x6ab4c06d); return;
        }
        if (a2 == 563010224) {
            sub_140864100(a1, 0xf74f5f06); return;
        }
    } else {
        if (a2 == -1740630407) {
            sub_140864100(a1, 0xebd19c80); return;
        }
        if (a2 == -383433433) {
            sub_140864100(a1, 0xff420245); return;
        }
    }
    return;
}

struct class_1462edca0 *class_1462edca0::deleting_dtor(uint32_t a2)
{
    sub_1427e64e0(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
