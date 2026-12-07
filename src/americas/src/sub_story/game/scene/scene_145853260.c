#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145853260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_14193b1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void sub_145853260(uint64_t a1, uint32_t a2)
{
    sub_140004b40(&g_14a9fbde8);
    sub_1458532a0(a1, a2);
    sub_144d9dab0(&g_14a9fbde8); return;
}

void sub_1458532a0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint16_t v2, v9;
    struct s_1458532a0_32 *v4;
    struct s_1458532a0_33 *v5;
    struct s_1458532a0_34 *v6;
    uint32_t v7;
    void *v8;
    uint8_t local_20[16];

    v1 = sub_145853350(a1);
    v2 = *(uint16_u *)&g_14a9f72e8;
    if ((uint32_t)v1 >= v2) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v1 << 3;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a9f72e0 + v3);
    v5 = (struct s_1458532a0_33 *)v4->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = *(ptr_u *)&g_14a9f72d0;
        if (v6 == NULL) {
            *(ptr_u *)&g_14a9f72d0 = v4;
        } else {
            v6->f0x8_64 = (uint64_t)v4;
            v4->f0x10_64 = *(uint64_u *)&g_14a9f72d0;
            *(ptr_u *)&g_14a9f72d0 = v4;
            if (*(uint64_u *)&g_14a9f72c8 != 0) goto L_145853346;
        }
        *(ptr_u *)&g_14a9f72c8 = v4;
    L_145853346:
        *(uint64_u *)&g_14a9f72d8 = *(uint64_u *)&g_14a9f72d8 + 1;
        v7 = v2;
    } else {
        v5->f0x14_32 = a2;
        sub_145853380(local_20, *(uint64_u *)&g_14a9f72c8, v4);
        v7 = *(uint16_u *)&g_14a9f72e8;
    }
    v8 = *(ptr_u *)&g_14a9f72e0;
    v9 = v7 - 1;
    *(uint16_u *)&g_14a9f72e8 = v9;
    *(uint64_u *)(v8 + v3) = *(uint64_u *)(v8 + ((uint64_t)v9 << 3));
    return;
}

int32_t sub_145853350(uint64_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a9f72e8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a9f72e0;
    v3 = 0;
    do {
        if (*(uint64_u *)(v2 + (v3 << 3)) == a1) {
            return v3;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0xffffffff;
}

void sub_145853380(struct s_145853380_0 *a1, struct s_145853380_1 *a2, struct s_145853380_2 *a3)
{
    struct s_145853380_32 *v1;
    void *v2, *v3, *v4, *v6, *v7;
    struct s_145853380_1 *v5;
    uint64_t v8;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = *(ptr_u *)&g_14a9f72d0;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v1->f0x8_64 = (uint64_t)a3;
            a3->f0x10_64 = *(uint64_u *)&g_14a9f72d0;
            *(ptr_u *)&g_14a9f72d0 = a3;
            if (*(uint64_u *)&g_14a9f72c8 != 0) goto L_1458533ad;
            v2 = (void *)&g_14a9f72c8;
            *(ptr_u *)v2 = a3;
            goto L_1458533ad;
        }
        v3 = (void *)&g_14a9f72d0;
        v4 = (void *)&g_14a9f72c8;
        *(ptr_u *)v3 = a3;
    } else {
        v5 = *(ptr_u *)&g_14a9f72c8;
        if (__builtin_expect(!!(v5 != a2), 0)) {
            a3->f0x8_64 = (uint64_t)a2;
            v6 = (void *)a2->f0x10_64;
            a3->f0x10_64 = (uint64_t)v6;
            v7 = v6 + 8;
            v4 = (void *)a2 + 16;
            *(ptr_u *)v7 = a3;
        } else {
            a3->f0x8_64 = (uint64_t)v5;
            v8 = *(uint64_u *)&g_14a9f72c8 + 16;
            v4 = (void *)&g_14a9f72c8;
            *(ptr_u *)v8 = a3;
        }
    }
    *(ptr_u *)v4 = a3;
L_1458533ad:
    *(uint64_u *)&g_14a9f72d8 = *(uint64_u *)&g_14a9f72d8 + 1;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)&g_14a9f72c8;
    return;
}
