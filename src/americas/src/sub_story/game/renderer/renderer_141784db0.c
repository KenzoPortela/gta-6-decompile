#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af90.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/audio/audio_1457c0bc0.h"
#include "americas/src/sub_story/game/audio/audio_1457c0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1457c0c10.h"

void sub_141784db0(struct s_141784db0_0 *a1, uint32_t a2)
{
    struct s_141784db0_32 *v1;
    uint64_t v2;
    struct s_141785290_3 *v3;
    struct s_141784db0_35 *v4;
    struct s_141784db0_36 *v5;
    struct class_14663bde0 *v6;
    struct s_141784db0_37 *v7;
    uint32_t v8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_a0[48];
    uint8_t local_60[72];

    v1 = (struct s_141784db0_32 *)a1->f0x50_64;
    sub_14156af90(local_a0, *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40), (void *)v1 + 112, a2);
    if (*(uint64_u *)&local_a0[40] < *(uint32_u *)&local_a0[24]) {
        v2 = (uint64_t)local_60;
    } else {
        v2 = *(uint64_u *)&local_a0[32];
    }
    v3 = *(ptr_u *)v2;
    local_c8 = a1->f0x50_64 + 328;
    v4 = (struct s_141784db0_35 *)sub_141785290(&local_c8, 11, 0, v3);
    v5 = (struct s_141784db0_36 *)v4->f0x8_64;
    if ((v5->f0x88_8 & 0x20) == 0) {
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, *(uint64_u *)&local_a0[32]);
        return;
    }
    v7 = (struct s_141784db0_37 *)v5->f0xd0_64;
    if (__builtin_expect(!!(v7 == NULL || v7->f0xa0_64 == 0), 0)) {
        sub_140d3d2f0(a1, 11, local_a0, *(uint64_u *)&local_60[64], 0, v4, 0, 0);
    } else {
        sub_141784f00(a1, v3);
        sub_141784f00(a1, *(uint64_u *)&local_60[64]);
        sub_1405960e0(&local_c0, sub_140d64af0(v5->f0xd0_64));
        sub_140f6b730(a1, &local_c0);
        v8 = local_c0;
        if ((v8 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
                sub_141a1bbd0(&local_c0);
            } else {
                sub_145282af0(&local_c0);
            }
        }
    }
    v6 = *(ptr_u *)&g_14abcc310;
    v6->vt->vf12__purecall(v6, *(uint64_u *)&local_a0[32]);
    return;
}

void sub_141784f00(struct s_141784f00_0 *a1, void *a2)
{
    uint8_t local_19;

    sub_141784f60(&local_19, *(uint64_u *)a2);
    if (local_19 == 0) {
        sub_140f6b790(a1->f0x50_64 + 112, a2);
        sub_1410f15d0(a1, 2, 0); return;
    }
    return;
}

void sub_141784f60(void *a1, struct s_141784f60_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v7;
    int8_t v4;
    uint128_t v5;
    struct s_141784f60_32 *v6;
    uint8_t local_19;

    v1 = a2->f0x10_32 & 0x1f;
    v2 = v1 - 8;
    if (v2 > 10) {
        if (v1 == 1) {
            *(uint8_t *)a1 = 0;
            return;
        }
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = 80;
            break;
        case 1:
            v3 = 72;
            break;
        case 2: case 3: case 4: case 5: case 8: case 9:
            goto L_141784f97;
        case 6: case 7: case 10:
            v3 = 64;
            break;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(*(uint64_u *)((void *)a2 + v3) != 0), 1)) {
            *(uint8_t *)a1 = 0;
            return;
        }
    }
L_141784f97:
    local_19 = 0;
    sub_141785130(&local_19, a2);
    if (local_19 != 0) {
        v4 = 0;
    } else {
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_141785010)(a2);
        v6 = (struct s_141784f60_32 *)a2->f0x0_64;
        v4 = 1;
        if ((uint64_t)v6 != 0xffffffffffffffff) {
            v7 = a2->f0x8_64;
            if (v7 != -1) {
                v6->f0x8_64 = v7;
                *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
                *(uint128_u *)a2 = v_eq32x4(v5, v5);
            }
        }
    }
    *(uint8_t *)a1 = v4;
    return;
}

void sub_141785010(struct s_141785010_0 *a1)
{
    int32_t v1, v3;
    struct s_1457c0c10_0 *v2;
    void *v4;
    uint64_t v5;

    v1 = (a1->f0x10_32 & 0x1f) - 4;
    if (__builtin_expect(!!(v1 > 19), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1445e69a0)(a1, g_14676ac50); return;
    case 1:
        sub_1457c0c10((void *)a1 + 56);
        v2 = (void *)a1 + 88;
        break;
    case 2: case 8:
        v2 = (void *)a1 + 40;
        sub_1457c0c10(v2); return;
    case 3:
        v2 = (void *)a1 + 64;
        sub_1457c0c10(v2); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1445e6a30)(a1, g_14676ac50); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_1445e6a80)(a1, g_14676ac50); return;
    case 6:
        sub_1457c0c10((void *)a1 + 48);
        v3 = a1->f0x28_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1 + 112;
        v5 = v3;
        do {
            sub_1457c0c10(v4);
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        return;
    case 7:
        ((void (*)(FD_ANYARGS))sub_1445e69a0)(a1, g_14676ac50); return;
    case 9: case 11: case 13: case 17:
        sub_1457c0c10((void *)a1 + 40);
        v2 = (void *)a1 + 72;
        break;
    case 10:
        ((void (*)(FD_ANYARGS))sub_1445e6ae0)(a1, g_14676ac50); return;
    case 12: case 15:
        v2 = (void *)a1 + 56;
        sub_1457c0c10(v2); return;
    case 14:
        ((void (*)(FD_ANYARGS))sub_1445e6b30)(a1, g_14676ac50); return;
    case 16:
        sub_1457c0c10((void *)a1 + 24);
        v2 = (void *)a1 + 56;
        break;
    case 18:
        return;
    case 19:
        ((void (*)(FD_ANYARGS))sub_1445e69a0)(a1, g_14676ac50); return;
    default:
        __unreachable();
    }
    sub_1457c0c10(v2); return;
}

void sub_141785130(void *a1, struct s_141785130_1 *a2)
{
    int32_t v1, v2, v4, v8;
    struct s_1457c0bd0_1 *v3;
    uint64_t v5, v6;
    struct s_141785130_32 *v7;

    v1 = a2->f0x10_32 & 0x1f;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 > 20), 1)) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            ((void (*)(FD_ANYARGS))sub_1445e6b70)(a1, a2, 252); return;
        case 1: case 3: case 4: case 5: case 10: case 11: case 12: case 13:
            return;
        case 2:
            v3 = (void *)a2 + 32;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 6:
            v4 = a2->f0x1c_32;
            if (v4 == 0) {
                return;
            }
            v5 = (uint64_t)v4 << 5;
            v6 = 0;
            do {
                ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, a2->f0x30_64 + v6, 252);
                v6 = v6 + 32;
            } while (v5 != v6);
            return;
        case 7:
            v3 = (void *)a2 + 184;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 8:
            v3 = (void *)a2 + 208;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 9:
            v3 = (void *)a2 + 80;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 14:
            v3 = (void *)a2 + 136;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 15: case 18:
            v3 = (void *)a2 + 88;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 16:
            v3 = (void *)a2 + 104;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 17:
            v3 = (void *)a2 + 200;
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
        case 19:
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, (void *)a2 + 88, 252);
            v3 = (void *)a2 + 120;
            break;
        case 20:
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, (void *)a2 + 104, 252);
            ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, (void *)a2 + 136, 252);
            v3 = (void *)a2 + 168;
            break;
        default:
            __unreachable();
        }
        ((void (*)(FD_ANYARGS))sub_1457c0bd0)(a1, v3, 252); return;
    }
    if (__builtin_expect(!!(a2->f0x30_64 != (uint64_t)a2 + 40), 1)) {
        *(uint8_t *)a1 = 1;
        return;
    }
    v7 = (struct s_141785130_32 *)a2->f0x18_64;
    v8 = v7->f0x10_32 & 0x1f;
    if (v8 == 16) {
        if (v7->f0x18_32 != 6) {
            return;
        }
    } else {
        if (v8 != 15) {
            return;
        }
        if ((v7->f0x18_32 & 0xfffffffe) != 12) {
            return;
        }
    }
    *(uint8_t *)a1 = 1;
    return;
}

void *sub_141785290(void *a1, uint32_t a2, void *a3, struct s_141785290_3 *a4)
{
    struct s_141785290_32 *v1;
    struct s_141785290_33 *v2;
    uint32_t v3, v7;
    void *v4;
    struct s_141785290_34 *v5, *v6;
    uint64_t v8;

    if (a2 != 11) {
        return a3;
    }
    v1 = (struct s_141785290_32 *)a4->f0x8_64;
    v2 = *(ptr_u *)a1;
    v3 = v1->f0x0_32;
    v4 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!((v3 & 0x78) != 8), 1)) {
        v5 = (struct s_141785290_34 *)v1->f0x8_64;
        if ((v5->f0x88_8 & 0x20) != 0) goto L_b3;
        if (((uint8_t)v3 & 6) != 0) {
            v6 = *(ptr_u *)(v4 + 520);
            if ((uint64_t)v5 == v6->f0xd0_64) {
                v5 = v6;
                goto L_b3;
            }
        }
    }
    v5 = *(ptr_u *)(v4 + 520);
    if (v5 == NULL) {
        return a3;
    }
L_b3:
    v7 = v5->f0x90_32 - 2;
    if (v7 > 3) {
        v8 = sub_140d42460(sub_1457c0bc0(*(uint64_u *)(*(uint64_u *)(v4 + 608) + 208)), v5);
        v2 = *(ptr_u *)a1;
    } else {
        v8 = *(uint64_u *)(v4 + ((uint64_t)v7 << 3) + 616);
        if (v8 == 0) {
            return sub_140d3d260(v2, 0);
        }
    }
    return sub_140d416d0(v2, v8, 2, 0);
}
