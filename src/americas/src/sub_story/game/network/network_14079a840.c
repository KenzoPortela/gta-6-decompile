#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403dd300.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_14524f840.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

uint64_t sub_14079a840(void *a1)
{
    struct s_14079a840_32 *v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v4, v5;
    struct s_14524f9f0_1 *v6;
    void *v7;
    uint64_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x18_32;
    v6 = (struct s_14524f9f0_1 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    v8 = v1->f0x0_64;
    local_18 = v8;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v8) & (v2 <= v8)) == 1), 1)) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_18 - v9;
        if (__builtin_expect(!!(((v10 > 0xffffff) | ((uint64_t)&local_18 < v9)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v8 = local_18;
        }
    }
    return sub_14079a8e0(v8 + 8, v5, v6, v7, v4, v3);
}

uint64_t sub_14079a8e0(struct s_14079a8e0_0 *a1, uint32_t a2, struct s_14524f9f0_1 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3;
    struct s_14079a8e0_33 *v4, *v10;
    uint64_t v5, v11, v13, v14;
    void *v15;
    struct s_14079a8e0_32 *v16;
    uint32_t local_34;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        sub_14079ab60(a1, 0);
    }
    v3 = (uint32_t)sub_14524f840(a1, a2, a3, 0, v2, v1, 0);
    if (v3 > -1) {
        v4 = (struct s_14079a8e0_33 *)a1->f0x8_64;
        v5 = sub_14079aa60(a1->f0x24_16, a1->f0x26_16, (void *)v4 + v3 * v4->f0x10_32 + 40, a4);
    } else {
        v6 = a2 & 0x7fffffff;
        v7 = v6 % *(uint32_u *)(a1->f0x0_64 + 8);
        v8 = a1->f0x1c_32;
        if (v8 != 0) {
            v9 = a1->f0x18_32;
            local_34 = v9;
            v10 = (struct s_14079a8e0_33 *)a1->f0x8_64;
            v11 = v9 * v10->f0x10_32;
            a1->f0x18_32 = *(uint32_u *)((void *)v10 + v11 + 44);
            a1->f0x1c_32 = v8 - 1;
        } else {
            v12 = a1->f0x10_32;
            v10 = (struct s_14079a8e0_33 *)a1->f0x8_64;
            if (__builtin_expect(!!(v12 == v10->f0x8_32), 0)) {
                v13 = sub_14079ab30(v12);
                sub_14079ac80(a1, (uint32_t)v13);
                v7 = v6 % *(uint32_u *)(a1->f0x0_64 + 8);
                v14 = a1->f0x10_32;
                v10 = (struct s_14079a8e0_33 *)a1->f0x8_64;
            } else {
                v14 = v12;
            }
            local_34 = v14;
            a1->f0x10_32 = v14 + 1;
            v11 = (uint32_t)v14 * v10->f0x10_32;
        }
        v15 = (void *)v10 + v11 + 40;
        sub_1404610e0(v15, v6);
        v16 = (struct s_14079a8e0_32 *)a1->f0x0_64;
        sub_1407e5920(v15, *(uint32_u *)((void *)v16 + v16->f0x10_32 * v7 + 40));
        sub_14079aad0(a1->f0x21_8, a1->f0x22_16, v15, a3);
        sub_14079aa60(a1->f0x24_16, a1->f0x26_16, v15, a4);
        v5 = sub_1453c7f30(a1->f0x0_64, v7, &local_34);
    }
    a1->f0x14_32 = a1->f0x14_32 + 1;
    return v5;
}

void *sub_14079aa60(uint16_t a1, uint16_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)sub_14079aac0(a1, a3);
    v2 = *(uint64_u *)&g_14abce1e8;
    v3 = (uint64_t)v1 - v2;
    v4 = a2;
    if ((uint64_t)v1 >= v2 && v3 <= 0xffffff) {
        return sub_1453c7fe0(v1, a4, v4);
    }
    if (v1 == a4) {
        return v1;
    }
    return memmove(v1, a4, v4);
}

void *sub_14079aac0(uint16_t a1, void *a2)
{
    return a2 + a1;
}

void sub_14079aad0(uint8_t a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14524f9e0(a1, a3);
    v2 = *(uint64_u *)&g_14abce1e8;
    v3 = v1 - v2;
    v4 = a2;
    if (__builtin_expect(!!(v1 >= v2 && v3 <= 0xffffff), 1)) {
        sub_1453c7fe0(v1, a4, v4); return;
    }
    if (v1 == (uint64_t)a4) {
        return;
    }
    memmove(v1, a4, v4); return;
}

uint64_t sub_14079ab30(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 << 1;
    if (__builtin_expect(!!(((a1 < 0x7feffffd) & (v1 > 0x7feffffd)) == 0), 0)) {
        return sub_14079ac50(v1);
    }
    return 0x7feffffd;
}

int32_t sub_14079ab60(struct s_14079ab60_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9;
    struct s_14079ab60_32 *v2;
    struct s_14079ab60_33 *v6;

    v1 = sub_14079ac50(a2);
    v2 = (struct s_14079ab60_32 *)sub_140aeb590((uint32_t)v1, 0, &g_14abc4288);
    a1->f0x0_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(v3 <= (uint64_t)v2 && v3 + 0x1fffff >= (uint64_t)v2), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a1 - v4;
        if (__builtin_expect(!!((uint64_t)a1 >= v4 && v5 <= 0xffffff), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = (struct s_14079ab60_32 *)a1->f0x0_64;
        }
    }
    memset((void *)v2 + 40, (__clobbered_rdx & 0xffffffffffffff00) | 255, v2->f0x10_32 * v2->f0x8_32);
    a1->f0x18_32 = 0xffffffff;
    v6 = (struct s_14079ab60_33 *)sub_140aeb590((uint32_t)v1, 0, *(uint64_u *)(a1->f0x8_64 + 32));
    a1->f0x8_64 = (uint64_t)v6;
    v7 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(v7 <= (uint64_t)v6 && v7 + 0x1fffff >= (uint64_t)v6), 1)) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&a1->f0x8_64 - v8;
        if (__builtin_expect(!!((uint64_t)&a1->f0x8_64 >= v8 && v9 <= 0xffffff), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v6 = (struct s_14079ab60_33 *)a1->f0x8_64;
        }
    }
    return v6->f0x8_32;
}

int32_t sub_14079ac50(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(g_14654ff70 + v1);
        if (v2 >= a1) {
            v3 = v2;
            break;
        }
        if (v1 == 284) {
            v3 = a1;
            break;
        }
        v1 = v1 + 4;
    }
    return v3;
}

void sub_14079ac80(struct s_14079ac80_0 *a1, uint32_t a2)
{
    struct s_14079ac80_32 *v1;
    uint64_t v2, v3, v8, v11, v13, v14, v15, v16;
    struct s_14079ac80_33 *v4;
    uint32_t v5, v9, v12;
    void *v6;
    int32_t v7, v10;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14079ac80_32 *)sub_140aeb590(a2, 0, &g_14abc4288);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_145171ec0(v1);
    }
    v3 = v1->f0x10_32 * v1->f0x8_32;
    local_48 = v2;
    memset((void *)v1 + 40, (__clobbered_rdx & 0xffffffffffffff00) | 255, v3);
    v4 = (struct s_14079ac80_33 *)sub_140aeb590(a2, 0, *(uint64_u *)(a1->f0x8_64 + 32));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_145171ec0(v4);
    }
    sub_1408f6da0(a1->f0x8_64, 0, v4, 0, a1->f0x10_32);
    local_44 = 0;
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 >= 1), 1)) {
        v6 = (void *)v4 + 40;
        v7 = 0;
        do {
            v8 = v7 * v4->f0x10_32;
            v9 = *(uint32_u *)((void *)v4 + v8 + 40) % a2;
            sub_1407e5920(v6 + v8, *(uint32_u *)((void *)v1 + v1->f0x10_32 * v9 + 40));
            sub_1453c7f30(v1, v9, &local_44);
            v10 = local_44 + 1;
            local_44 = v10;
            v7 = v10;
        } while (v7 < (int32_t)a1->f0x10_32);
    }
    a1->f0x0_64 = (uint64_t)v1;
    v11 = *(uint64_u *)&g_14abce178;
    if (v11 > (uint64_t)v1) {
        v12 = local_48;
    } else if (v11 + 0x1fffff < (uint64_t)v1) {
        v12 = local_48;
    } else {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)a1 - v13;
        v12 = local_48;
        if ((uint64_t)a1 >= v13 && v14 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            v11 = *(uint64_u *)&g_14abce178;
        }
    }
    a1->f0x8_64 = (uint64_t)v4;
    if (v11 <= (uint64_t)v4 && v11 + 0x1fffff >= (uint64_t)v4) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v16 = (uint64_t)&a1->f0x8_64 - v15;
        if (__builtin_expect(!!((uint64_t)&a1->f0x8_64 >= v15 && v16 <= 0xffffff), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
        }
    }
    sub_145171ef0(v5);
    sub_145171ef0(v12);
    return;
}
