#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140436fa0.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/animation/animation_141100120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/audio/audio_141162710.h"
#include "americas/src/sub_story/game/task/ai_14201ed30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140436b00(struct s_140436ba0_0 *a1, struct s_140436b00_1 *a2)
{
    struct s_140436b00_32 *v1;
    uint32_t v2, v4;
    struct s_140436b00_33 *v3;
    uint64_t v5;
    bool v6;
    struct s_1450cb0e0_0 *v7;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_14875e728;
    v2 = v1->f0x10_32;
    if (v1->f0xc_32 - v2 <= v2 || (v3 = *(uint64_u *)&g_14875e720, v4 = v3->f0x10_32, v3->f0xc_32 - v4 <= v4)) {
        return 0;
    }
    sub_140436bf0(&local_28, a2->f0x0_64);
    v5 = sub_140436b90(a1, &local_28);
    v6 = (uint8_t)v5 == 0;
    if (!v6) {
        sub_140436e10(a1);
        ((int32_t (*)(FD_ANYARGS))sub_140436d70)(a1, a2,   &v5);
    }
    v7 = (struct s_1450cb0e0_0 *)local_28;
    if (v7 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v7, &local_28,   &v5);
    }
    if (!v6) {
        return 1;
    }
    return 0;
}

int8_t sub_140436b90(struct s_140436ba0_0 *a1, struct s_140436ba0_1 *a2)
{
    return sub_140436ba0(a1, a2);
}

int8_t sub_140436ba0(struct s_140436ba0_0 *a1, struct s_140436ba0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x0_64 != 0 && ((a1->f0xfc_8 & 2) != 0 || a1->f0x18_64 != 0)) {
        if (a1->f0x30_64 == 0) {
            v1 = sub_140436c50(a2);
            a1->f0x30_64 = v1;
            return v1 != 0;
        }
    }
    return 0;
}

struct s_140436bf0_0 *sub_140436bf0(struct s_140436bf0_0 *a1, struct s_1450caf90_0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    return a1;
}

void *sub_140436c50(struct s_140436cf0_1 *a1)
{
    struct s_140436c50_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14875e728;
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
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            sub_140436cf0(v3, a1);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_140436cf0_0 *sub_140436cf0(struct s_140436cf0_0 *a1, struct s_140436cf0_1 *a2)
{
    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    if ((void *)a1 != a2) {
        sub_145302dc0(a1, a2->f0x0_64);
    }
    a1->f0x8_32 = a2->f0x8_32;
    return a1;
}

int32_t sub_140436d70(struct s_140436d70_0 *a1, struct s_140436d70_1 *a2)
{
    uint64_t rsi;
    struct s_140436d70_32 *v1;
    uint32_t v2, v3, v5;
    struct s_140436d70_33 *v4;

    if ((uint8_t)sub_1410ffc60(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_140436d70_32 *)a1->f0x18_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                if (v4->f0x0_64 != 0) {
                    return v2;
                }
            }
        }
    }
    if (v1->f0x18_32 != 0 || a1->f0x38_64 != 0) {
        return v2;
    }
    if ((uint8_t)sub_141100120(a1, a2->f0x0_64) != 0) {
        return v2;
    }
    sub_141162710(a1);
    return 0;
}

void sub_140436e10(struct s_140436e10_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4, v8, v9, v10, v12, v14;
    struct s_140436e10_32 *v3;
    struct s_14114a2c0_1 *v6;
    struct s_140436e10_33 *v7;
    uint64_t v11, v13, v15;
    bool v16;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xc4_32 == 1) {
        sub_14201ed30(a1); return;
    }
    v2 = a1->f0xc0_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                if ((uint8_t)sub_14526df80(a1->f0x18_64, (uint8_t)a1->f0xfc_32) == 0) {
                    sub_14201ed30(a1); return;
                }
            }
        }
    }
    sub_140436fa0(a1, *(uint64_u *)v1);
    v5 = (void *)a1->f0x30_64;
    if (v5 == NULL) {
        a1->f0x30_64 = 0;
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, v5);
    }
    *(uint64_u *)v5 = 0;
    v7 = *(ptr_u *)&g_14875e728;
    v8 = ((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, v5);
    }
    a1->f0x30_64 = 0;
    return;
}
