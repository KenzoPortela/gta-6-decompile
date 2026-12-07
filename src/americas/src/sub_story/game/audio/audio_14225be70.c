#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/control/control_14199dc80.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/control/control_1423bf440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/control/control_14588d9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab940.h"

void sub_14225be70(struct s_14225be70_0 *a1)
{
    struct s_14225be70_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_14225be70_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    sub_14225bf30(a1);
    sub_14225c060(a1);
    sub_14225c120(a1);
    sub_1423bf440((void *)a1 + 712);
    v1 = (struct s_14225be70_32 *)a1->f0x1408_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e24da8;
    if (v3 != NULL) {
        v4 = (struct s_14225be70_33 *)a1->f0x1410_64;
        local_38 = *(uint128_u *)&a1->f0x1408_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, &local_38);
    }
    return;
}

void sub_14225bf30(struct s_14225bf30_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v14, v16;
    bool v7;
    uint64_t v9, v10, v15;
    struct s_1458ab940_1 *v13;

    if (a1->f0x141c_32 == a1->f0x1420_32) {
        return;
    }
    for (;;) {
        v1 = a1->f0x1418_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x141c_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x1428_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&a1->f0x141c_32, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (!v7) continue;
            v9 = v8 & v2;
            v10 = a1->f0x1430_64 + v9 * 24;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v10 + 4);
            v13 = *(ptr_u *)(v10 + 8);
            v14 = *(uint32_u *)(v10 + 16);
            v15 = a1->f0x1428_64 + (v9 << 2);
            (void)(atomic_xchg32(v15, v3 + v1));
            v16 = v11 - 1;
            if (v16 > 4) break;
            switch ((uint64_t)v16) {
            case 0:
                sub_1458ab940(a1, v13);
                break;
            case 1:
                sub_14225c1b0(a1, v14);
                break;
            case 2:
                sub_14225c290(a1, v12);
                break;
            case 3:
                sub_14225c370(a1->f0x143c_32, a1->f0x1440_64, v14);
                break;
            case 4:
                sub_14225c390(a1->f0x143c_32, a1->f0x1440_64, v14);
                break;
            default:
                __unreachable();
            }
            break;
        } while (v4 <= v5);
        if (a1->f0x141c_32 == a1->f0x1420_32) break;
    }
    return;
}

void sub_14225c060(struct s_14225c060_0 *a1)
{
    int32_t v1;
    void *v2, *v5, *v8;
    int64_t v3;
    uint64_t v4, v6;
    struct s_14225c060_32 *v7;
    uint64_t local_38;

    v1 = a1->f0x143c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1 + 712;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    v4 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v5 = (void *)a1->f0x1440_64;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6 - 8);
        local_38 = (uint64_t)v7;
        if (__builtin_expect(!!(v7->f0x50_8 == 1), 0)) {
            sub_14588d9b0(v2, &local_38);
            v5 = (void *)a1->f0x1440_64;
            v7 = (struct s_14225c060_32 *)local_38;
        }
        v8 = v5 + v6;
        memmove(v8 - 8, v8, v4 + ((uint64_t)a1->f0x143c_32 << 3));
        a1->f0x143c_32 = a1->f0x143c_32 - 1;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        if (v3 > 1) {
            v4 = v4 + 8;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14225c120(struct s_14225c120_0 *a1)
{
    struct s_14225c120_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_14225c120_33 *v5, *v6;

    v1 = (struct s_14225c120_32 *)a1->f0x1448_64;
    if (v1 == NULL) {
        a1->f0x1448_64 = 0;
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v1->f0x0_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b6;
            do {
                v6 = (struct s_14225c120_33 *)v5->f0x20_64;
                sub_14237fc30((void *)v5 + 8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
                v5 = v6;
            } while (v5 != NULL);
            v4 = v1->f0x8_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = v1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    a1->f0x1448_64 = 0;
    return;
}

void sub_14225c1b0(struct s_14225c1b0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v7, *v8, *v9;
    uint64_t v3, v4;
    struct s_14225c1b0_32 *v5;
    int32_t v6;
    uint64_t local_20;

    v1 = a1->f0x143c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1440_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        local_20 = (uint64_t)v5;
        if (v5->f0x30_32 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    if (v5->f0x48_32 == 11 && v5->f0x50_8 == 0) {
        v6 = a1->f0x1458_32;
        if (v6 >= 1) {
            a1->f0x1458_32 = v6 - 1;
        }
    }
    sub_141bc33c0(a1, v5, 4);
    if (__builtin_expect(!!(v5->f0x50_8 == 1), 0)) {
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v5->f0x48_32 << 2) + 592) = v5->f0x30_32 + 1;
        sub_14588d9b0((void *)a1 + 712, &local_20);
        v5 = (struct s_14225c1b0_32 *)local_20;
    }
    v7 = (void *)a1->f0x1440_64;
    v8 = v7 + v4;
    v9 = v8 + 8;
    memmove(v8, v9, v7 + ((uint64_t)a1->f0x143c_32 << 3) - (uint64_t)v9);
    a1->f0x143c_32 = a1->f0x143c_32 - 1;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    return;
}

void sub_14225c290(struct s_14225c290_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v7;
    int64_t v3;
    uint64_t v4, v5;
    struct s_14225c290_32 *v6;
    uint64_t local_40;

    v1 = a1->f0x143c_32 - 1;
    if (v1 >= 0) {
        v2 = (void *)a1 + 712;
        v3 = (uint64_t)(uint32_t)v1 + 1;
        v4 = ~(uint64_t)(uint32_t)v1 << 3;
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(a1->f0x1440_64 + v5 - 8);
            local_40 = (uint64_t)v6;
            if (v6->f0x48_32 != a2) goto continue_b6;
            sub_141bc33c0(a1, v6, 4);
            if (__builtin_expect(!!(v6->f0x50_8 == 1), 0)) {
                sub_14588d9b0(v2, &local_40);
                v6 = (struct s_14225c290_32 *)local_40;
            }
            v7 = (void *)(a1->f0x1440_64 + v5);
            memmove(v7 - 8, v7, v4 + ((uint64_t)a1->f0x143c_32 << 3));
            a1->f0x143c_32 = a1->f0x143c_32 - 1;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
        continue_b6:
            if (v3 > 1) {
                v3 = v3 - 1;
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    if (a2 == 11) {
        a1->f0x1458_32 = 0;
    }
    return;
}

void sub_14225c370(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14225c370_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2->f0x30_32 == a3) {
            v2->f0x51_8 = 1;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return;
}

void sub_14225c390(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14225c390_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2->f0x30_32 == a3) {
            v2->f0x51_8 = 0;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return;
}
