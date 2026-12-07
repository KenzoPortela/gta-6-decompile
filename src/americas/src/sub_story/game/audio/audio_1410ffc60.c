#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_141100120.h"
#include "americas/src/sub_story/game/audio/audio_1411628f0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/camera/camera_1433d6470.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1410ffc60(struct s_1410ffc60_0 *a1, struct s_1410ffc60_1 *a2)
{
    struct s_1410ffc60_32 *v1;
    struct s_1410ffc60_33 *v2, *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1410ffc60_36 *v5;
    struct s_1410ffc60_34 *v6;
    uint32_t v7, v9, v10;
    struct s_1410ffc60_35 *v8;

    v1 = (struct s_1410ffc60_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((a1->f0xfc_8 & 2) != 0 || a1->f0x18_64 != 0) && (a1->f0x28_64 | a1->f0x20_64) == 0) {
        return 0;
    }
    v2 = (struct s_1410ffc60_33 *)sub_1410ffee0(a2);
    if (v2 == NULL) {
        return 0;
    }
    sub_1411628f0(a1);
    v3 = (struct s_1410ffc60_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1433d6480((void *)v3 + 48);
        v4 = (struct s_1450cb0e0_0 *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v3);
        }
        v3->f0x0_64 = 0;
        v5 = *(ptr_u *)&g_14875e720;
        sub_1455060a0(v5, v3);
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v3);
        }
    }
    a1->f0x18_64 = (uint64_t)v2;
    if (v2->f0x24_32 == 0) {
        v6 = (struct s_1410ffc60_34 *)sub_144fbf8e0(v1->f0x9c_32);
        if (v6 != NULL) {
            v2->f0x24_64 = v6->f0x28_64;
            v2 = (struct s_1410ffc60_33 *)a1->f0x18_64;
            if (v2 == NULL) goto L_b8;
        }
    }
    v7 = v2->f0x8_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            if (v8->f0x0_64 != 0) goto L_b8;
        }
    }
    if (v2->f0x18_32 == 0 && a1->f0x38_64 == 0) {
        sub_141100120(a1, v1);
    }
L_b8:
    sub_140caa260(a1, v1->f0x9c_32);
    v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((a1->f0xfd_8 & 1) != 0) {
        return v10;
    }
    if ((uint8_t)sub_1410ffe60(a1) != 0) {
        return v10;
    }
    sub_1410ffdf0(v1->f0x9c_32);
    return v10;
}

void sub_1410ffdf0(uint32_t a1)
{
    uint64_t v1;
    struct s_140054d50_0 *v2;

    v1 = sub_144fbf8e0(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1520);
        if (__builtin_expect(!!((uint8_t)sub_14526d990(v2, v1) == 0), 1)) {
            sub_1410ffe40(v2, v1); return;
        }
    }
    return;
}

void sub_1410ffe40(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1410ffe40_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab000;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

int8_t sub_1410ffe60(struct s_1410ffe60_0 *a1)
{
    struct s_1410ffe60_32 *v1;
    uint32_t v2, v4;
    struct s_1410ffe60_33 *v3;
    uint64_t v5, v6;

    v1 = (struct s_1410ffe60_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (v3->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    if (v1->f0x18_32 == 0) {
        v5 = sub_140e309d0(a1);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v6 = sub_140369600(a1);
        return (uint8_t)v6 ^ 1;
    }
    return 0;
}

void *sub_1410ffee0(struct s_1410fff80_1 *a1)
{
    struct s_1410ffee0_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14875e720;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 1)) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            sub_1410fff80(v3, a1);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_1410fff80_0 *sub_1410fff80(struct s_1410fff80_0 *a1, struct s_1410fff80_1 *a2)
{
    void *v1, *v7, *v9, *v12, *v13;
    uint32_t v2, v6;
    struct s_1403c9020_0 *v3, *v8;
    uint64_t v4, v5, v10, v11;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x1ffff;
    a1->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x20_32 = 0;
    sub_14525fbb0((void *)a1 + 36);
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        a1->f0x18_32 = a2->f0x18_32;
        *(uint128_u *)&a1->f0x8_32 = *(uint128_u *)((void *)a2 + 8);
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x20_64 = a2->f0x20_64;
    } else {
        sub_145302dc0(a1, a2->f0x0_64);
        a1->f0x18_32 = a2->f0x18_32;
        *(uint128_u *)&a1->f0x8_32 = *(uint128_u *)((void *)a2 + 8);
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x20_64 = a2->f0x20_64;
        v2 = a1->f0x34_32;
        if (v2 != 0) {
            v3 = (struct s_1403c9020_0 *)a1->f0x38_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            for (;;) {
                sub_1403c9020(v3);
                v3 = (void *)v3 + 24;
                v5 = v4 - 24;
                if (v4 == 24) break;
                v4 = v5;
            }
        }
        a1->f0x34_32 = 0;
        v6 = a2->f0x34_32;
        if (v6 == 0) {
            return a1;
        }
        v7 = (void *)a2->f0x38_64;
        sub_1425ad5e0(v1, v6);
        v8 = (struct s_1403c9020_0 *)a1->f0x38_64;
        v9 = v7 + 16;
        v10 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v11 = 0;
        do {
            v12 = (void *)v8 + v11;
            if (v12 == NULL) goto continue_b17;
            v13 = v9 + v11;
            if (__builtin_expect(!!(*(int8_t *)(v13 - 1) < 0), 0)) {
                *(uint128_u *)v12 = *(uint128_u *)(v13 - 16);
            } else {
                sub_1401bd1f0(v12, *(uint64_u *)(v13 - 16), *(uint16_u *)(v13 - 8));
            }
            *(uint64_u *)(v12 + 16) = *(uint64_u *)v13;
        continue_b17:
            v11 = v11 + 24;
        } while (v10 != v11);
        a1->f0x34_32 = v6;
    }
    return a1;
}
