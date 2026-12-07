#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_14162b780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

int8_t sub_14162b2a0(struct s_14162b2a0_0 *a1)
{
    void *v1;
    bool v2;
    struct s_14162b2a0_32 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x50_64;
    sub_14162b780(sub_140643cd0(), &g_14678d1bb);
    v2 = (uint8_t)sub_14162b320() != 0;
    if (!v2) {
        sub_14162b370();
    }
    ((fn_t)*(uint64_u *)v1)(a1->f0x58_32);
    v3 = (struct s_14162b2a0_32 *)a1->f0x60_64;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (__builtin_expect(!!(v4 == 0x80000001), 0)) {
        SetEvent(v3->f0x8_64);
    }
    if (!v2) {
        if ((uint8_t)sub_14162b320() != 0) {
            sub_14162b350();
        }
    }
    return 1;
}

int8_t sub_14162b320(void)
{
    struct s_14162b320_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    return (v1->f0x10b0_64 != 0) & (v1->f0x10b8_64 != 0);
}

void sub_14162b350(void)
{
    sub_14162b680();
    sub_14162b440(); return;
}

void sub_14162b370(void)
{
    bool v1;
    uint64_t v2, v3, v4, v7, v8;
    void *v5, *v9;
    uint8_t v6;

    v1 = *(uint8_t *)&g_1499fed0c == 0;
    v2 = v1 ? (uint64_t)0 : 31;
    v3 = (uint32_t)v2 << 4;
    v4 = sub_144f97130(v3 + 8);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)v4 = v2;
        v5 = (void *)(v4 + 8);
        if (!v1) {
            memset(v5, 0, v3);
        }
    }
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4280) = v5;
    v6 = *(uint8_t *)&g_1499fed20;
    v7 = (uint32_t)v6 << 8;
    v8 = sub_144f97130(v7 + 8);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = NULL;
    } else {
        *(uint64_u *)v8 = (uint32_t)v6 << 4;
        v9 = (void *)(v8 + 8);
        if (v6 != 0) {
            memset(v9, 0, v7);
        }
    }
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4272) = v9;
    return;
}

void sub_14162b440(void)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v11, v12;
    void *v6, *v7;
    struct s_14162b440_34 *v10;
    uint64_t local_30;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4280;
    if (*(uint8_t *)&g_1499fed0c == 1) {
        v2 = 56;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v2);
            if (v5 == 0) {
                v5 = sub_14551d260();
            }
            sub_144fd9dd0(&local_30, v5);
            sub_14162b540(*(uint64_u *)v1 + v3);
            sub_144fd9d80(local_30);
            if (*(uint8_t *)&g_1499fed0c != 1) break;
            if (v4 < 30) {
                v2 = v2 + 88;
                v3 = v3 + 16;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        *(uint64_u *)v1 = 0;
        return;
    }
    v7 = v6 - 8;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        v9 = v8 << 4;
        v10 = v6 + v9 - 16;
        v11 = -v9;
        do {
            sub_14162b540(v10);
            v12 = v10->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v10->f0x8_64 = 0;
            v10 = (void *)v10 - 16;
            v11 = v11 + 16;
        } while (v11 != 0);
    }
    sub_140108890(v7);
    *(uint64_u *)v1 = 0;
    return;
}

void sub_14162b540(struct s_14162b540_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14162b680(void)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v11, v12;
    void *v6, *v7;
    struct s_14162b680_34 *v10;
    uint64_t local_30;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4272;
    if (*(uint8_t *)&g_1499fed20 == 1) {
        v2 = 56;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v2);
            if (v5 == 0) {
                v5 = sub_14551d260();
            }
            sub_144fd9dd0(&local_30, v5);
            sub_14162b540(*(uint64_u *)v1 + v3);
            sub_144fd9d80(local_30);
            if (*(uint8_t *)&g_1499fed20 != 1) break;
            if (v4 < 15) {
                v2 = v2 + 88;
                v3 = v3 + 16;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        *(uint64_u *)v1 = 0;
        return;
    }
    v7 = v6 - 8;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        v9 = v8 << 4;
        v10 = v6 + v9 - 16;
        v11 = -v9;
        do {
            sub_14162b540(v10);
            v12 = v10->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v10->f0x8_64 = 0;
            v10 = (void *)v10 - 16;
            v11 = v11 + 16;
        } while (v11 != 0);
    }
    sub_140108890(v7);
    *(uint64_u *)v1 = 0;
    return;
}
