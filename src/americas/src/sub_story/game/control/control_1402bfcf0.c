#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/peds/peds_1456ae1c0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae1e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae260.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c020.h"

void sub_1402bfcf0(struct s_1402bfcf0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v9, *v11;
    struct s_1402bfcf0_33 *v3;
    uint64_t v4, v6, v7;
    struct s_1402bfcf0_34 *v10;

    v1 = a1->f0x9c_32;
    a1->f0x9c_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    sub_1456ae1c0(*(uint64_u *)(a1->f0x28_64 + 24), a1->f0x98_32);
    sub_1402c0160(a1);
    v2 = (void *)a1 + 304;
    sub_140bd46a0(v2, v2, 0);
    sub_1402bff00((void *)a1 + 208);
    v3 = (struct s_1402bfcf0_33 *)a1->f0xd8_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = (void *)v3 + 16;
        v6 = 0;
        for (;;) {
            if (*(uint64_u *)v5 != -2) break;
            v6 = v6 + 1;
            if (v6 > v4) break;
            v5 = v5 + 24;
        }
        while ((int64_t)v6 <= (int64_t)v4) {
            v7 = v6 * 24;
            sub_1402bfe20(a1->f0x28_64, *(uint64_u *)((void *)v3 + v7 + 32));
            v3 = (struct s_1402bfcf0_33 *)a1->f0xd8_64;
            v4 = v3->f0x8_64;
            if ((int64_t)v6 > (int64_t)v4) goto continue_b10;
            v6 = v6 + 1;
            v8 = (void *)v3 + v7 + 40;
            while (v6 <= v4) {
                if (*(uint64_u *)v8 != -2) break;
                v6 = v6 + 1;
                v8 = v8 + 24;
            }
        continue_b10:
            if (v3 == NULL) break;
        }
    }
    sub_1402bff70((void *)a1 + 216);
    v9 = (void *)a1 + 224;
    sub_1402c0060(v9, v9, 0);
    sub_1456ae1e0((void *)a1 + 248);
    sub_1456ae260(a1);
    v10 = (struct s_1402bfcf0_34 *)a1->f0x30_64;
    v11 = (void *)v10->f0x30_64;
    if ((v11 == NULL || *(uint64_u *)v11 == 0) && v10->f0x48_64 == 0) {
        sub_1445f4710(v10); return;
    }
    return;
}

void sub_1402bfe20(struct s_1402bfe20_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0xf0_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xe8_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 3);
        if (*(uint64_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_140bd5a40((void *)a1 + 232, (void *)a1 + 232, 0); return;
    }
    memmove(v4, v4 + 8, (v1 + ~v3) << 3);
    a1->f0xf0_64 = a1->f0xf0_64 - 1;
    return;
}

void sub_1402bfe90(void *a1)
{
    struct s_1402bfe90_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 48;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = v5 - 32;
        if (*(uint64_u *)v6 != -2) {
            sub_140d3d810(v5);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 <= v2);
    v7 = *(ptr_u *)&g_14abcc310;
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1402bff00(void *a1)
{
    struct s_1402bff00_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = v5 - 16;
        if (*(uint64_u *)v6 != -2) {
            sub_140a86af0(v5);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = *(ptr_u *)&g_14abcc310;
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1402bff70(void *a1)
{
    struct s_1402bff70_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = v5 - 16;
        if (*(uint64_u *)v6 != -2) {
            sub_140bd6970(v5);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = *(ptr_u *)&g_14abcc310;
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1402bffe0(void *a1)
{
    uint64_t rdx;
    struct s_1402bffe0_32 *v1;
    int64_t v2, v3, v4, v5;
    struct s_1402bffe0_33 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (__builtin_expect(!!(v7 == 1), 0)) {
                sub_140d0a190(v6, rdx);
                rdx = __clobbered_rdx;
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 <= v2);
    v8 = *(ptr_u *)&g_14abcc310;
    v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1402c0060(struct s_1402c0060_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v15;
    void *v2;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)(a1->f0x0_64 + (v1 << 3) - 8);
        do {
            sub_1409d0a30(v2);
            v1 = v1 - 1;
            v2 = v2 - 8;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_145f1c020(a1, a2, a3);
        }
    } else {
        v3 = a1->f0x10_64;
        if (__builtin_expect(!!(v3 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = (a3 >> 2) + a3;
        if (v3 == v4) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
                a1->f0x8_64 = a3;
                return;
            }
            v7 = *(ptr_u *)&g_14abcc310;
            v7->vt->vf12__purecall(v7, v5);
            v8 = 0;
            v9 = 0;
            a1->f0x0_64 = v8;
        } else {
            v10 = a1->f0x0_64;
            v9 = (v4 + 3) & 0xfffffffffffffffc;
            v11 = v9 << 3;
            if (v10 != 0) {
                v12 = *(ptr_u *)&g_14abcc310;
                v13 = v12->vt->vf11__purecall(v12, v10, v11);
                a1->f0x0_64 = v13;
            } else {
                v14 = *(ptr_u *)&g_14abcc310;
                local_2c = 341;
                v15 = v14->vt->vf14__purecall(v14, a2, v11, &local_2c);
                a1->f0x0_64 = v15;
            }
        }
        a1->f0x10_64 = v9;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_1402c0160(struct s_1402c0160_0 *a1)
{
    uint64_t v1, v2;
    struct s_1402c0160_32 *v3;
    struct s_1402c0160_33 *v4;
    struct s_1402c0160_34 *v5;
    struct s_1402c0160_35 *v6;
    void *v7;
    struct s_1402c0160_36 *v8;
    uint32_t v9, v11;
    struct s_1402c0160_37 *v10;
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = a1->f0x80_64;
    if (v1 == 0) {
        sub_140bd7f00((void *)a1 + 120, (void *)a1 + 120, 0);
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
        v4 = (struct s_1402c0160_33 *)v3->f0xd0_64;
        if (v4 == NULL) {
            sub_1445f47c0(a1->f0x30_64 + 48, v3);
        } else {
            VCALL(v4, 4)(v4, local_48);
            v5 = (struct s_1402c0160_34 *)v4->f0xd0_64;
            v6 = *(ptr_u *)local_48;
            v7 = (void *)a1->f0x30_64;
            *(ptr_u *)&local_48[8] = v6;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            local_38 = (uint64_t)v5;
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
            sub_1402c0250(v7 + 48, v6, v5);
            sub_140d3e8f0(&local_38);
            v8 = *(ptr_u *)&local_48[8];
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (__builtin_expect(!!(v9 == 1), 0)) {
                sub_140d0a190(v8, __noarg);
            }
            v10 = *(ptr_u *)local_48;
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, __noarg);
            }
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    sub_140bd7f00((void *)a1 + 120, (void *)a1 + 120, 0);
    return;
}
