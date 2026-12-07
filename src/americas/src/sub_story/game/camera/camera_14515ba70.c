#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14507ab10.h"
#include "americas/src/sub_story/game/network/network_14507ac40.h"
#include "americas/src/sub_story/game/network/network_14507ac70.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void *sub_14515ba70(struct s_14515ba70_0 *a1, uint32_t a2)
{
    struct s_14515ba70_32 *v1;
    struct s_14515ba70_33 *v2;
    struct s_14515ba70_34 *v3;
    struct class_146638f90 *v4, *v11, *v12;
    struct s_14515ba70_35 *v5;
    struct s_14515ba70_36 *v6;
    uint64_t v7, v10;
    uint32_t v8;
    struct class_14663bde0 *v9;
    v256_t v13;
    uint32_t local_44;
    uint8_t local_40[12];

    sub_14503e110(local_40, a1);
    v1 = *(ptr_u *)local_40;
    v2 = (struct s_14515ba70_33 *)sub_14503e100(v1->f0x20_64, *(uint32_u *)&local_40[8]);
    v3 = (struct s_14515ba70_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x18_32 = v3->f0x18_32 | a2;
        v4 = (struct class_146638f90 *)v2;
    } else {
        v5 = (struct s_14515ba70_35 *)v1->f0x18_64;
        v6 = (struct s_14515ba70_36 *)v5->f0x0_64;
        v7 = *(uint64_u *)(v2->f0x0_64 + 8);
        if (__builtin_expect(!!(v7 != (uint64_t)class_146638f90__vf1), 0)) {
            if (__builtin_expect(!!(v7 != (uint64_t)class_14663fb60__vf1), 0)) {
                v4 = (struct class_146638f90 *)((fn_t)v7)(v2, v6);
            } else {
                v4 = (struct class_146638f90 *)class_14663fb60__vf1((struct class_14663fb60 *)v2, v6);
            }
        } else {
            v4 = (struct class_146638f90 *)v6->f0x18_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v8 = v6->f0x10_32;
                if (__builtin_expect(!!(v8 > 126), 0)) {
                    v9 = *(ptr_u *)&g_14abcc310;
                    v10 = v6->f0x20_64;
                    local_44 = 2;
                    v4 = (struct class_146638f90 *)v9->vt->vf14__purecall(v9, v10, 0x6f28, &local_44);
                    v4->f0x6f20_64 = 0;
                    v11 = (struct class_146638f90 *)v6->f0x8_64;
                    *(ptr_u *)(v11 == NULL ? (uint64_t)v6 : (uint64_t)&v11->f0x6f20_64) = v4;
                    v6->f0x8_64 = (uint64_t)v4;
                    v6->f0x10_32 = 1;
                } else {
                    v12 = (struct class_146638f90 *)v6->f0x8_64;
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v4 = NULL;
                        goto L_b5;
                    }
                    v6->f0x10_32 = v8 + 1;
                    v4 = (void *)v12 + (uint64_t)v8 * 224;
                }
            } else {
                v6->f0x18_64 = (uint64_t)v4->vt;
            }
            v4->f0x8_32 = v2->f0x8_32;
            v4->vt = (void *)&g_14663fbb0;
            v13 = *(v256_u *)((void *)v2 + 32);
            *(v256_u *)((void *)v4 + 16) = *(v256_u *)((void *)v2 + 16);
            *(v256_u *)((void *)v4 + 32) = v13;
            sub_14507ac70((void *)v4 + 64, (void *)v2 + 64);
            *(v256_u *)((void *)v4 + 80) = *(v256_u *)((void *)v2 + 80);
            *(uint128_t *)((void *)v4 + 112) = *(uint128_t *)((void *)v2 + 112);
            *(uint128_t *)((void *)v4 + 128) = *(uint128_t *)((void *)v2 + 128);
            v4->vt = (void *)&g_146638f90;
            sub_14507ac40((void *)v4 + 144, (void *)v2 + 144);
        }
    L_b5:
        sub_14515bc60(*(uint64_u *)(*(uint64_u *)local_40 + 32), *(uint32_u *)&local_40[8], v4);
        a1->f0x10_64 = sub_14515bc70(v5, local_40, a2);
    }
    return (void *)v4;
}

void sub_14515bc60(void *a1, uint32_t a2, struct class_14663fbb0 *a3)
{
    *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 40) = a3;
    return;
}

void *sub_14515bc70(struct s_14515bc70_0 *a1, struct s_14515bc70_1 *a2, uint32_t a3)
{
    struct s_14515bc70_32 *v1, *v2, *v3;
    uint32_t v4, v5, v9;
    struct class_14663bde0 *v6;
    struct s_14515bc70_35 *v7;
    struct s_14515bc70_33 *v8;
    void *v10, *v11, *v12;
    uint64_t v13;

    v1 = (void *)a1 + 24;
    v2 = (struct s_14515bc70_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = v1;
        v2 = (void *)a1 + 32;
    } else {
        v4 = v2->f0x8_32;
        if (v4 - 31 >= 0xffffffe0) {
            v5 = v4;
            goto L_b2;
        }
        v3 = (void *)a1 + 32;
    }
    v6 = *(ptr_u *)&g_14abcc310;
    v7 = (struct s_14515bc70_35 *)v6->vt->vf14__purecall(v6, v1, 1008, 0);
    v3->f0x0_64 = (uint64_t)v7;
    v2->f0x0_64 = (uint64_t)v7;
    v7->f0x0_64 = 0;
    v2 = (struct s_14515bc70_32 *)a1->f0x20_64;
    v5 = v2->f0x8_32;
    v7->f0x8_32 = 0;
L_b2:
    v2->f0x8_32 = v5 + 1;
    v8 = (struct s_14515bc70_33 *)a2->f0x0_64;
    v9 = a2->f0x8_32;
    v10 = (void *)v2 + ((uint64_t)v5 << 5);
    v11 = v10 + 16;
    *(uint64_u *)v11 = ((void * (*)(FD_ANYARGS))sub_14515bd50)(v8, v9, __noarg);
    *(ptr_u *)(v10 + 24) = a1;
    v12 = *(ptr_u *)(v8->f0x20_64 + 24);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
    } else {
        v13 = *(uint64_u *)(v12 + ((uint64_t)v9 << 3) + 40);
    }
    *(uint64_u *)(v10 + 32) = v13;
    *(uint32_u *)(v10 + 40) = a3;
    return v11;
}

void *sub_14515bd50(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 72 + 48;
}
