#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140da0430.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct class_146519000 *class_146519000::deleting_dtor(uint32_t a2)
{
    struct s_140c3ade0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140c3aec0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140c3aec0(struct class_146519000 *a1)
{
    struct s_140c3aec0_32 *v1, *v5;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v6;

    if (__builtin_expect(!!((a1->f0xc6_8 & 2) == 0), 0)) {
        sub_140da04c0(a1);
    }
    sub_140c3b150(a1);
    v1 = (struct s_140c3aec0_32 *)a1->f0x4e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_140c3b210(a1);
    sub_1450422a0(((struct s_140d885d0_0 *)(((char *)((void *)a1)) + 1960)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x6f0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1776);
    }
    a1->f0x6f0_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x610_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1552);
    }
    a1->f0x610_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x600_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 1536);
    }
    a1->f0x600_64 = 0;
    sub_140c3b040(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1480)));
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)a1 + 1264)))->dtor();
    v5 = (struct s_140c3aec0_32 *)a1->f0x4e8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v5)), ((char *)((void *)a1)) + 1256);
    }
    a1->f0x4e8_64 = 0;
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)a1 + 544)))->dtor(__noarg, __noarg, __noarg);
    v6 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 312);
    }
    a1->f0x138_64 = 0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_140c3b040(struct s_140c3b050_0 *a1)
{
    sub_140c3b050(a1); return;
}

uint64_t sub_140c3b050(struct s_140c3b050_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140255b70();
        if (a1->f0x4_32 == 1) {
            a1->f0x4_32 = 0;
        }
        a1->f0x0_32 = 0;
    } else {
        a1 = (struct s_140c3b050_0 *)(uint64_t)v1;
    }
    return (uint64_t)a1;
}

void class_1465b4690::dtor(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_1465b4690_vtbl *)((void *)&g_1465b4690));
    sub_140c3b120(this, __noarg, __noarg, a4);
    sub_140c3b110(((char *)((void *)this)) + 576);
    v1 = (struct s_1450cb0e0_0 *)this->f0x178_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 376);
    }
    this->f0x178_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x170_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 368);
    }
    this->f0x170_64 = 0;
    return;
}

void sub_140c3b110(void *a1)
{
    sub_140af4f40(a1); return;
}

void sub_140c3b120(struct s_140af4f70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_140af4f70(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    sub_140af4f40(((char *)((void *)a1)) + 576); return;
}

void sub_140c3b150(struct class_146519000 *a1)
{
    struct s_140c3b150_32 *v1, *v2, *v3;

    v1 = (struct s_140c3b150_32 *)a1->f0x138_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_140c3b1e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14006a130_0 *)(v1)));
    v2 = (struct s_140c3b150_32 *)a1->f0x138_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1);
    if (a1->f0x138_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_140c3b150_32 *)a1->f0x138_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 312);
        }
        a1->f0x138_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_140c3b1e0(struct s_140c3b3d0_1 *a1, struct s_140c3b1e0_1 *a2)
{
    if (a2 != NULL) {
        if ((a2->f0xd0_32 & 0x7ff) == 114 && a1 != NULL) {
            sub_140c3b3d0(((struct s_140c3b3d0_0 *)(a2)), a1); return;
        }
    }
    return;
}

void sub_140c3b210(struct class_146519000 *a1)
{
    struct s_140c3b210_32 *v1;
    struct s_140c3b210_33 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = (struct s_140c3b210_32 *)a1->f0x700_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x2c_8 == 1), 0)) {
        sub_1424d36b0(v1, 0);
        v1 = (struct s_140c3b210_32 *)a1->f0x700_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            a1->f0x700_64 = 0;
            return;
        }
    }
    sub_140c3b330(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3310));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    a1->f0x700_64 = 0;
    return;
}

void sub_140c3b330(struct s_140c3b330_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v7;

    sub_1424d36b0(a1, 0);
    sub_1424d3830(a1);
    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 104;
        v3 = (uint64_t)v1 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x60_64 = 8;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x50_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 80);
    }
    a1->f0x50_64 = 0;
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, a1);
    }
    a1->f0x0_64 = 0;
    return;
}
