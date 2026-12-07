#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_1456c2ee0.h"

struct s_1414a6630_2 *sub_1414a6630(struct s_1414a6630_0 *a1, struct s_1414a6630_1 *a2, struct s_1414a6630_2 *a3)
{
    struct s_1414a6630_32 *v1;
    uint64_t v2;
    struct s_1414a6630_0 *v3;
    uint16_t v4, v5, v6, v7, v8, v10;
    uint8_t v9, v11;
    uint8_t local_2e[6];
    uint64_t local_28;

    if (__builtin_expect(!!((a1->f0x10_8 & 4) == 0), 0)) {
        v1 = (struct s_1414a6630_32 *)a1->f0x30_64;
        while (v1 != NULL) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) != 2) goto continue_1414a6662;
            if (v1->f0x11_8 == 255) break;
            return sub_1414a6a40(a1, a2, a3);
        continue_1414a6662:
            v1 = (struct s_1414a6630_32 *)(v2 & 0xfffffffffffffff8);
        }
    }
    if (a3 != NULL) {
        sub_1456c2ee0(a3);
    } else {
        sub_1414a67d0(&local_28);
        a3 = (struct s_1414a6630_2 *)local_28;
    }
    v3 = (struct s_1414a6630_0 *)a3->f0x8_64;
    if (v3 != a1) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144fb0380(v3);
        }
        sub_1414a67c0(a1);
        a3->f0x8_64 = (uint64_t)a1;
    }
    sub_1414a6830(a1, local_2e, a2);
    v4 = *(uint16_u *)&local_2e[4];
    v5 = *(uint16_u *)local_2e;
    v6 = *(uint16_u *)&local_2e[2];
    if (v4 > 0xefff) {
        v7 = v5;
        v8 = v6;
    } else {
        v9 = a1->f0x3f_8;
        if (__builtin_expect(!!(v9 != 55 && v9 != 20 && v9 != 118), 0)) {
            v10 = 16;
            if (v9 != 40) goto L_b12;
        }
        v10 = v9 != 20 ? (uint32_t)(v9 != 118) << 4 : 0;
    L_b12:
        v7 = (uint32_t)v5 & 0xffef;
        v8 = (v10 | ((uint32_t)v6 & 0xffffffef)) ^ 0x10;
    }
    a3->f0x18_16 = v7;
    a3->f0x1a_16 = v8;
    a3->f0x1c_16 = v4;
    v11 = (a3->f0x12_8 & 0xdf) | (a2->f0x10_8 << 5);
    a3->f0x12_8 = v11;
    a3->f0x12_8 = (v11 & 0xbf) | (a2->f0x11_8 << 6);
    a3->f0x13_8 = a2->f0xc_8;
    sub_1414a6940(a3, a2);
    return a3;
}

void sub_1414a67c0(struct s_1414a67c0_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x46_16, 1);
    return;
}

void sub_1414a67d0(void *a1)
{
    struct class_1461ecdd0 *v1;

    v1 = (struct class_1461ecdd0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 1;
        v1->f0x12_8 = 0;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_64 = 0xffffffffffff;
        v1->vt = (void *)&g_1461ecdd0;
        v1->f0x20_64 = 0;
    }
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1414a6830(struct s_1414a6830_0 *a1, struct s_1414a6830_1 *a2, struct s_1414a6830_2 *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v2, v14;
    bool v5;
    uint16_t v13, v15;

    v1 = a3->f0x0_32;
    v2 = a1->f0x42_8;
    if (v1 >= v2) {
        v3 = (uint64_t)v2 - 1;
        a3->f0x0_32 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = a1->f0x3e_8 != 3;
    v7 = a3->f0x4_32;
    v6 = v5 ? (uint32_t)a1->f0x3c_16 : 1;
    if (__builtin_expect(!!(v7 >= v6), 0)) {
        v8 = v6 - 1;
        a3->f0x4_32 = v8;
        v9 = v8;
    } else {
        v9 = v7;
    }
    v10 = a3->f0x8_32;
    v11 = v6 - v9;
    if (v10 <= v11) {
        v12 = v10;
    } else {
        a3->f0x8_32 = v11;
        v12 = v11;
    }
    if (a3->f0xc_8 == 0) {
        a3->f0xc_8 = a1->f0x3f_8;
    }
    if (v4 != 0 || v2 != 1 || v9 != 0 || v12 != v6) {
        v13 = a1->f0x3c_16;
        v14 = a1->f0x3f_8;
        if (!(v14 != 55)) {
            v15 = v14 != 20 ? (uint32_t)(v14 != 118) << 4 : 0;
        } else {
            if (v14 == 20) {
                v15 = v14 != 20 ? (uint32_t)(v14 != 118) << 4 : 0;
            } else if (v14 == 118) {
                v15 = v14 != 20 ? (uint32_t)(v14 != 118) << 4 : 0;
            } else if (v14 != 40) {
                v15 = 16;
            } else {
                v15 = v14 != 20 ? (uint32_t)(v14 != 118) << 4 : 0;
            }
        }
        a2->f0x0_16 = (v9 << 5) | (v4 & 0xf);
        a2->f0x2_16 = (v15 | (v12 << 5)) ^ 0x11;
        a2->f0x4_16 = (v5 ? (uint32_t)v13 & 0xfff : 1) | ((uint32_t)v2 << 12);
    } else {
        a2->f0x0_32 = 0xffffffff;
        a2->f0x4_16 = 0xffff;
    }
    return;
}

void sub_1414a6940(struct s_1414a6940_0 *a1, struct s_1414a6940_1 *a2)
{
    uint64_t v1;
    struct s_1414a6940_32 *v2;
    uint8_t v3, v4;
    void *v5;
    uint8_t local_30[24];

    sub_1414a6a30(local_30);
    v1 = *(uint64_u *)local_30;
    a1->f0x20_64 = v1;
    v2 = (struct s_1414a6940_32 *)a1->f0x8_64;
    *(uint128_u *)&local_30[4] = 0;
    v3 = v2->f0x3f_8;
    *(uint32_u *)&local_30[20] = 0;
    *(uint32_u *)local_30 = v3;
    *(uint32_u *)&local_30[8] = a2->f0x10_8 + ((uint64_t)(((v3 == 20) | (v3 == 118)) & a2->f0x11_8) << 1);
    v4 = (v2->f0x3c_16 > 1) & (v2->f0x3e_8 != 3);
    if (__builtin_expect(!!(v2->f0x41_8 != 0), 0)) {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint32_u *)&local_30[4] = 6;
            *(uint64_u *)&local_30[12] = a2->f0x4_64;
        } else {
            *(uint32_u *)&local_30[4] = 5;
        }
    } else if (v4 == 0) {
        *(uint32_u *)&local_30[4] = 3;
        *(uint32_u *)&local_30[12] = a2->f0x0_32;
    } else {
        *(uint32_u *)&local_30[4] = 4;
        *(uint32_u *)&local_30[20] = a2->f0x8_32;
        *(uint64_u *)&local_30[12] = a2->f0x0_64;
    }
    v5 = *(ptr_u *)&g_148759d00;
    VCALL(v5, 21)(v5, v2->f0x20_64, local_30, v1);
    return;
}

void sub_1414a6a30(void *a1)
{
    sub_1424743c0(a1); return;
}

struct s_1414a6a40_2 *sub_1414a6a40(struct s_1414a6a40_0 *a1, struct s_1414a6a40_1 *a2, struct s_1414a6a40_2 *a3)
{
    struct s_1414a6a40_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_1414a6a40_2 *v4;
    uint16_t v5, v6, v7, v8, v9, v11, v12;
    uint8_t v10, v13;
    void *v14, *v15, *v17, *v19, *v20, *v21;
    struct s_1414a6a40_34 *v16;
    struct s_1414a6a40_33 *v18;
    uint128_t local_58;
    uint32_t local_48;
    uint8_t local_3e[6];
    uint64_t local_38;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1414a6a40_32 *)a1->f0x30_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_1414a6a40_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a3 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        sub_1456c2ee0(a3);
        v4 = a3;
    } else {
        sub_1414a67d0(&local_38);
        v4 = (struct s_1414a6a40_2 *)local_38;
        v4->f0x8_64 = (uint64_t)a1;
        sub_1414a67c0(a1);
    }
    sub_1414a6830(a1, local_3e, a2);
    v5 = *(uint16_u *)&local_3e[4];
    v6 = *(uint16_u *)local_3e;
    v7 = *(uint16_u *)&local_3e[2];
    if (v5 > 0xefff) {
        v8 = v6;
        v9 = v7;
    } else {
        v10 = a1->f0x3f_8;
        if (__builtin_expect(!!(v10 != 55), 0)) {
            if (__builtin_expect(!!(v10 == 20), 0)) {
                v11 = v10 != 20 ? (uint32_t)(v10 != 118) << 4 : 0;
            } else if (v10 == 118) {
                v11 = v10 != 20 ? (uint32_t)(v10 != 118) << 4 : 0;
            } else {
                v12 = 16;
                if (v10 != 40) {
                    v8 = (uint32_t)v6 & 0xffef;
                    v9 = (v12 | ((uint32_t)v7 & 0xffffffef)) ^ 0x10;
                    goto L_b9;
                }
                v11 = v10 != 20 ? (uint32_t)(v10 != 118) << 4 : 0;
            }
        } else {
            v11 = v10 != 20 ? (uint32_t)(v10 != 118) << 4 : 0;
        }
        v8 = (uint32_t)v6 & 0xffef;
        v9 = (v11 | ((uint32_t)v7 & 0xffffffef)) ^ 0x10;
    }
L_b9:
    v4->f0x18_16 = v8;
    v4->f0x1a_16 = v9;
    v4->f0x1c_16 = v5;
    v13 = (v4->f0x12_8 & 0xdf) | (a2->f0x10_8 << 5);
    v4->f0x12_8 = v13;
    v4->f0x12_8 = (v13 & 0xbf) | (a2->f0x11_8 << 6);
    v4->f0x13_8 = a2->f0xc_8;
    if (__builtin_expect(!!(v1->f0x10_8 == 1), 0)) {
        sub_1414a6940(v4, a2);
    }
    v14 = (void *)(((uint32_t)((uint64_t)v1->f0x11_8 * 9) << 3) + *(uint64_u *)&g_1475eaeb0);
    if (__builtin_expect(!!(v3), 0)) {
        sub_140004b40(v14);
        v15 = v14 + 40;
        v16 = *(ptr_u *)(v14 + 48);
        for (;;) {
            if (__builtin_expect(!!(v16 == v15), 1)) {
                sub_144d9dab0(v14);
                return v4;
            }
            if (v16->f0x10_64 == (uint64_t)a3) {
                v16->f0x28_32 = a2->f0x10_32;
                *(uint128_u *)((void *)v16 + 24) = *(uint128_u *)a2;
            }
            v16 = (struct s_1414a6a40_34 *)v16->f0x8_64;
        }
    }
    local_48 = a2->f0x10_32;
    local_58 = *(uint128_u *)a2;
    sub_140004b40(v14);
    v17 = v14 + 56;
    v18 = *(ptr_u *)v17;
    *(uint64_u *)v17 = v18->f0x8_64;
    v18->f0x0_64 = (uint64_t)v14 + 40;
    v19 = v14 + 48;
    v20 = *(ptr_u *)v19;
    v18->f0x8_64 = (uint64_t)v20;
    *(ptr_u *)v20 = v18;
    *(ptr_u *)v19 = v18;
    v18->f0x10_64 = (uint64_t)v4;
    *(uint128_u *)((void *)v18 + 24) = local_58;
    v18->f0x28_32 = local_48;
    v21 = v14 + 64;
    *(uint64_u *)v21 = *(uint64_u *)v21 + 1;
    sub_144d9dab0(v14);
    return v4;
}
