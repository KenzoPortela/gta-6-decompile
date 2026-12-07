#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145457ee0.h"
#include "americas/src/sub_story/game/scene/scene_14559ffe0.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/scene/scene_1456ea970.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_140a7a9a0(void *a1, struct s_140a7a9a0_1 *a2)
{
    struct s_145457ee0_0 *v1;
    struct s_145457ee0_0 *v2;
    struct s_140a7af00_0 *v3;
    struct s_1447f14e0_0 *v4;
    struct s_1447f1690_0 *v5;
    struct s_1447f1800_0 *v6;
    struct s_140a7ab80_0 *v7;
    uint8_t local_14[4];

    if ((int32_t)a2->f0x0_32 >= 1) {
        v1 = (struct s_145457ee0_0 *)sub_140a7abd0(local_14, a1 + 632, a1 + 648);
        sub_145457ee0(v1, a2->f0x0_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x4_32 > 0), 0)) {
        v2 = (struct s_145457ee0_0 *)sub_14559ffe0(local_14, a1 + 632, a1 + 648);
        sub_145457ee0(v2, a2->f0x4_32);
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v3 = (struct s_140a7af00_0 *)sub_140a7aaf0(local_14, a1 + 632, a1 + 648);
        sub_140a7af00(v3, a2->f0x8_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0xc_32 > 0), 0)) {
        v4 = (struct s_1447f14e0_0 *)sub_1447f1460(local_14, a1 + 632, a1 + 648);
        sub_1447f14e0(v4, a2->f0xc_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x14_32 > 0), 0)) {
        v5 = (struct s_1447f1690_0 *)sub_1447f1610(local_14, a1 + 632, a1 + 664);
        sub_1447f1690(v5, a2->f0x14_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x18_32 > 0), 0)) {
        v6 = (struct s_1447f1800_0 *)sub_1447f1780(local_14, a1 + 632, a1 + 648);
        sub_1447f1800(v6, a2->f0x18_32);
    }
    if ((int32_t)a2->f0x1c_32 >= 1) {
        v7 = (struct s_140a7ab80_0 *)sub_140a7ae80(local_14, a1 + 632, a1 + 680);
        sub_140a7ab80(v7, a2->f0x1c_32);
    }
    return;
}

void *sub_140a7aaf0(void *a1, struct s_140a7aaf0_1 *a2, struct s_140a7b0f0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_140a7b0f0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 13) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return sub_140a7b0f0(a1, a2, a3);
}

int32_t sub_140a7ab70(void)
{
    return 13;
}

void sub_140a7ab80(struct s_140a7ab80_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x10_16;
    v2 = a2 + v1;
    if (__builtin_expect(!!(v2 > a1->f0x12_16), 0)) {
        sub_140a7b020((void *)a1 + 8, v2, v1);
        if (a1->f0x20_32 < v2) {
            sub_1456ea900((void *)a1 + 32, v2); return;
        }
    }
    return;
}

void *sub_140a7abd0(void *a1, struct s_140a7abd0_1 *a2, struct s_140a7ac70_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_140a7ac70(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 11) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return sub_140a7ac70(a1, a2, a3);
}

int32_t sub_140a7ac50(void)
{
    return 11;
}

int32_t sub_140a7ac60(void)
{
    return 12;
}

uint64_t sub_140a7ac70(void *a1, struct s_140a7ac70_1 *a2, struct s_140a7ac70_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v8, *v11, *v14, *v18;
    uint64_t v3, v7, v10, v15, v17, v21;
    struct class_14667dd80 *v5;
    uint32_t v6, v9, v12, v13, v16, v19, v20;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_140a7ac9a;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667dd80 *)sub_144f97130(56);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)((void *)v5 + 32) = 0;
                v5->vt = (void *)&g_14667dd80;
                v5->f0x30_64 = 0;
            }
            *(ptr_u *)v4 = v5;
            v6 = a3->f0x4_32;
            if (v6 != a3->f0x0_32) {
                v7 = v6;
            } else {
                sub_145791040(a3, (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = a3->f0x4_32;
            }
            a3->f0x4_32 = v7 + 1;
            v8 = (void *)a3->f0x8_64;
            *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
            return (uint64_t)v5;
        continue_140a7ac9a:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667dd80 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)((void *)v5 + 32) = 0;
        v5->vt = (void *)&g_14667dd80;
        v5->f0x30_64 = 0;
    }
    v9 = a2->f0x4_32;
    if (v9 != a2->f0x0_32) {
        v10 = v9;
        v11 = (void *)a2->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a2->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            if (v13 != 1) {
                memcpy(v11, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v11 = *(uint64_u *)v14;
            }
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v11;
        a2->f0x0_32 = v12;
        v10 = a2->f0x4_32;
    }
    a2->f0x4_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v5;
    v16 = a3->f0x4_32;
    if (v16 != a3->f0x0_32) {
        v17 = v16;
        v18 = (void *)a3->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = a3->f0x4_32;
        if (v20 != 0) {
            memcpy(v18, a3->f0x8_64, (uint64_t)v20 << 3);
        }
        v21 = a3->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a3->f0x8_64 = (uint64_t)v18;
        a3->f0x0_32 = v19;
        v17 = a3->f0x4_32;
    }
    a3->f0x4_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
    return (uint64_t)v5;
}

void *sub_140a7ae80(void *a1, struct s_140a7ae80_1 *a2, struct s_1456ea970_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1456ea970(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 18) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1456ea970(a1, a2, a3);
}

void sub_140a7af00(struct s_140a7af00_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v11;
    uint32_t v2, v10;
    void *v3, *v5, *v9;
    struct s_140a7af00_32 *v7;

    v1 = a1->f0x10_16;
    v2 = v1 + a2;
    if (__builtin_expect(!!(v2 <= a1->f0x12_16), 1)) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (int64_t)(int32_t)v2 * 92;
    v5 = (void *)sub_144d9c140(4, v4);
    v6 = v1 * 92;
    memcpy(v5, v3, v6);
    if (a2 != 0) {
        v7 = v5 + v6;
        v8 = v4 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x40_16 = 0xffff;
                *(uint64_u *)((void *)v7 + 68) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v7 + 76) = 0;
                v7->f0x54_64 = 0xffff00000000;
            }
            v7 = (void *)v7 + 92;
            v8 = v8 - 92;
        } while (v8 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v5;
    if (a1->f0x20_32 >= v2) {
        return;
    }
    v9 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v10 = a1->f0x24_32;
    if (v10 != 0) {
        memcpy(v9, a1->f0x28_64, (uint64_t)v10 << 5);
    }
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x28_64 = (uint64_t)v9;
    a1->f0x20_32 = v2;
    return;
}

void sub_140a7b020(struct s_140a7b020_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(16, v3 << 7);
    }
    v4 = (uint64_t)a3 << 7;
    memcpy(v2, v1, v4);
    if (a3 != (uint32_t)a2) {
        v5 = v2 + v4;
        v6 = (v3 << 7) - v4;
        do {
            if (v5 != NULL) {
                *(v256_u *)v5 = v256(0, 0, 0, 0);
                *(uint64_u *)(v5 + 96) = 0x3f8000003f800000;
                *(uint64_u *)(v5 + 104) = 0;
                *(uint64_u *)(v5 + 112) = 0xffff00000000;
            }
            v5 = v5 + 128;
            v6 = v6 - 128;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_140a7b0f0(void *a1, struct s_140a7b0f0_1 *a2, struct s_140a7b0f0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v8, *v11, *v14, *v18;
    uint64_t v3, v7, v10, v15, v17, v21;
    struct class_14667df60 *v5;
    uint32_t v6, v9, v12, v13, v16, v19, v20;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_140a7b11a;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667df60 *)sub_144f97130(56);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(uint128_u *)((void *)v5 + 32) = 0;
                v5->vt = (void *)&g_14667df60;
                v5->f0x30_64 = 0;
            }
            *(ptr_u *)v4 = v5;
            v6 = a3->f0x4_32;
            if (v6 != a3->f0x0_32) {
                v7 = v6;
            } else {
                sub_145791040(a3, (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = a3->f0x4_32;
            }
            a3->f0x4_32 = v7 + 1;
            v8 = (void *)a3->f0x8_64;
            *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
            return (uint64_t)v5;
        continue_140a7b11a:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667df60 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)((void *)v5 + 32) = 0;
        v5->vt = (void *)&g_14667df60;
        v5->f0x30_64 = 0;
    }
    v9 = a2->f0x4_32;
    if (v9 != a2->f0x0_32) {
        v10 = v9;
        v11 = (void *)a2->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a2->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            if (v13 != 1) {
                memcpy(v11, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v11 = *(uint64_u *)v14;
            }
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v11;
        a2->f0x0_32 = v12;
        v10 = a2->f0x4_32;
    }
    a2->f0x4_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v5;
    v16 = a3->f0x4_32;
    if (v16 != a3->f0x0_32) {
        v17 = v16;
        v18 = (void *)a3->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = a3->f0x4_32;
        if (v20 != 0) {
            memcpy(v18, a3->f0x8_64, (uint64_t)v20 << 3);
        }
        v21 = a3->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a3->f0x8_64 = (uint64_t)v18;
        a3->f0x0_32 = v19;
        v17 = a3->f0x4_32;
    }
    a3->f0x4_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
    return (uint64_t)v5;
}
