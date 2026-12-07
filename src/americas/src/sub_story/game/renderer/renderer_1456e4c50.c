#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4c50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd640.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cdb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/control/control_1409cf210.h"
#include "americas/src/sub_story/game/control/control_1409cf5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb870.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cbd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

int32_t class_146202ad0__vf1(uint64_t a1, void *a2)
{
    return sub_1456e4c60(a2);
}

int32_t sub_1456e4c60(void *a1)
{
    uint64_t v1, v6, v13, v19;
    struct s_1456e4c60_32 *v2;
    struct s_1456e4c60_33 *v3;
    struct s_1409ce530_1 *v4;
    void *v5, *v9, *v12, *v16, *v18, *v22, *v23;
    struct s_140136120_0 *v7, *v8;
    struct s_1456e4c60_34 *v10;
    struct s_1409cf5e0_2 *v11;
    struct s_1409cd730_0 *v14, *v15;
    struct s_1456e4c60_35 *v17;
    struct s_1409cf210_0 *v20, *v21;
    uint8_t local_c0[24];
    uint8_t local_a8[127];

    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[123] = 0;
    v1 = sub_1456e5010(a1, local_a8);
    v2 = *(ptr_u *)local_a8;
    v3 = *(ptr_u *)&g_148f02dd8;
    v4 = (struct s_1409ce530_1 *)v2->f0x10_64;
    v5 = (void *)v3 + 8;
    sub_1409ce280(v5, (uint64_t)v3->f0xc_32 * 224 + v3->f0x10_64, v4, (void *)v4 + (uint64_t)v2->f0xc_32 * 224);
    v6 = v3->f0xc_32;
    v7 = (struct s_140136120_0 *)v3->f0x10_64;
    sub_140136120(v7, (void *)v7 + v6 * 224, v6);
    v8 = (struct s_140136120_0 *)v3->f0x10_64;
    v9 = (void *)v8 + (uint64_t)v3->f0xc_32 * 224;
    sub_1456e5070(v5, sub_1409cd6b0(v8, v9), v9);
    v10 = *(ptr_u *)&g_148f02dd8;
    v11 = (struct s_1409cf5e0_2 *)v2->f0x20_64;
    v12 = (void *)v10 + 24;
    sub_1409cf5e0(v12, (uint64_t)v10->f0x1c_32 * 24 + v10->f0x20_64, v11, (void *)v11 + (uint64_t)v2->f0x1c_32 * 24);
    v13 = v10->f0x1c_32;
    v14 = (struct s_1409cd730_0 *)v10->f0x20_64;
    sub_1456e4e50(v14, (void *)v14 + v13 * 24, v13);
    v15 = (struct s_1409cd730_0 *)v10->f0x20_64;
    v16 = (void *)v15 + (uint64_t)v10->f0x1c_32 * 24;
    sub_1456e5140(v12, sub_1409cd640(v15, v16), v16);
    v17 = *(ptr_u *)&g_148f02dd8;
    v18 = (void *)v2->f0x30_64;
    sub_1456e5220((void *)v17 + 40, (uint64_t)v17->f0x2c_32 * 24 + v17->f0x30_64, v18, v18 + (uint64_t)v2->f0x2c_32 * 24);
    v19 = v17->f0x2c_32;
    v20 = (struct s_1409cf210_0 *)v17->f0x30_64;
    sub_1409cf210(v20, (void *)v20 + v19 * 24, v19);
    v21 = (struct s_1409cf210_0 *)v17->f0x30_64;
    v22 = (void *)v21 + (uint64_t)v17->f0x2c_32 * 24;
    v23 = (void *)sub_1456e4fb0(v21, v22);
    if (__builtin_expect(!!(v23 != v22), 0)) {
        memmove(v23, v22, (uint64_t)v17->f0x2c_32 * 24 + v17->f0x30_64 - (uint64_t)v22);
        v17->f0x2c_32 = v17->f0x2c_32 + (uint32_t)(((uint64_t)v22 - (uint64_t)v23) >> 3) * 0x55555555;
    }
    sub_1456e4e30(local_c0);
    sub_140107cf0(local_c0, local_a8, 0);
    return v1;
}

void sub_1456e4e30(struct s_1456e4e30_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468b7ea8;
    return;
}

void sub_1456e4e50(struct s_1409cd730_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_1409cd730_0 *v3;
    uint64_t v4;
    struct s_1456e4e50_32 *v5;
    uint64_t v6;
    uint8_t local_60[8];
    uint8_t local_58[16];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 792) {
        sub_1409cd730(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_1409cdb00(local_60, a1, a2);
        v3 = *(ptr_u *)local_58;
        v2 = *(ptr_u *)local_60;
        a3 = (a3 >> 2) + (a3 >> 1);
        if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)) {
            sub_1456e4e50(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_1456e4e50(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
            a1 = v3;
            sub_1409cd730(a1, a2); return;
        }
    }
    sub_1425cb870(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 < 25) {
        return;
    }
    v5 = a2 - 24;
    do {
        *(uint32_u *)local_60 = v5->f0x0_32;
        *(uint128_u *)local_58 = 0;
        sub_140c4eb90(local_58, (void *)v5 + 8);
        sub_1425cbd20(a1, v5, v5, local_60);
        *(uint32_u *)&local_58[4] = 0;
        v6 = *(uint64_u *)&local_58[8];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4 = v4 - 24;
        v5 = (void *)v5 - 24;
    } while (v4 > 24);
    return;
}

void *sub_1456e4fb0(struct s_1456e4fb0_0 *a1, void *a2)
{
    struct s_1456e4fb0_32 *v1;
    struct s_1456e4fb0_0 *v2;

    if (a1 == a2) {
        return a2;
    }
    v1 = (void *)a1 + 24;
    if (v1 != a2) {
        for (;;) {
            if (a1->f0x0_32 != v1->f0x0_32) {
                v2 = (void *)a1 + 24;
                if (__builtin_expect(!!((uint64_t)v1 - 24 != (uint64_t)a1), 0)) {
                    a1->f0x28_64 = v1->f0x10_64;
                    *(uint128_u *)v2 = *(uint128_u *)v1;
                    a1 = v2;
                } else {
                    a1 = v2;
                }
            }
            v1 = (void *)v1 + 24;
            if (v1 == a2) {
                a2 = (void *)a1 + 24;
                return a2;
            }
        }
    }
    a2 = (void *)a1 + 24;
    return a2;
}

int8_t sub_1456e5010(void *a1, struct s_1456e5010_1 *a2)
{
    uint8_t local_30[20];

    sub_1456e4e30(local_30);
    *(uint64_u *)&local_30[12] = 0x100000000;
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] | 1;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_30, a1, "zmt", a2);
    return a2->f0x78_8 != 0;
}

void sub_1456e5070(struct s_1456e5070_0 *a1, struct s_140136670_0 *a2, struct s_140136670_1 *a3)
{
    uint64_t v1, v3, v8, v9, v11;
    void *v2, *v10;
    struct s_140136670_1 *v4, *v6;
    struct s_140136670_0 *v5, *v7;

    if (__builtin_expect(!!((void *)a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 * 224 + (uint64_t)v2;
    if (v3 != (uint64_t)a3) {
        v4 = a3;
        v5 = a2;
        do {
            v6 = (void *)v4 + 224;
            v7 = (void *)v5 + 224;
            sub_140136670(v5, v4);
            v4 = v6;
            v5 = v7;
        } while ((uint64_t)v4 != v3);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v8 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * 7905747460161236407;
    v9 = v8 & 0xffffffff;
    if (v9 != 0) {
        v10 = v2 + v1 * 224;
        v11 = v9 * 0xffffffffffffff20;
        do {
            sub_140136e90(v10 + v11);
            v11 = v11 + 224;
        } while (v11 != 0);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v8;
    return;
}

void sub_1456e5140(struct s_1456e5140_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v7, v8, v9, v10, v12;
    void *v2, *v3, *v4, *v6, *v11;
    struct s_141b774b0_0 *v5;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + v1 * 24;
    if (v3 != a3) {
        v4 = a3;
        v5 = a2 + 8;
        do {
            v6 = v4 + 24;
            *(uint32_u *)((void *)v5 - 8) = *(uint32_u *)v4;
            sub_141b774b0(v5, v4 + 8);
            v4 = v6;
            v5 = (void *)v5 + 24;
        } while (v4 != v3);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v7 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205;
    v8 = v7 & 0xffffffff;
    if (v8 == 0) {
        a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v7;
        return;
    }
    v9 = (uint64_t)v2 + v1 * 24 + 16;
    v10 = -((v8 << 3) + (v8 << 4));
    do {
        v11 = (void *)(v9 + v10);
        *(uint32_u *)(v11 - 4) = 0;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(v11 - 8) = 0;
        *(uint64_u *)v11 = 0;
        v10 = v10 + 24;
    } while (v10 != 0);
    v1 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v7;
    return;
}

void sub_1456e5220(struct s_1456e5220_0 *a1, void *a2, void *a3, void *a4)
{
    int64_t v1;
    uint64_t v2, v4, v9, v13, v14, v16, v18, v19;
    void *v3, *v6, *v7, *v10, *v15, *v17, *v20;
    uint32_t v5, v8, v11, v12;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (v1 >> 3) * -6148914691236517205;
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    local_48 = (uint64_t)a4;
    v5 = v4 + v2;
    v6 = v3 + v4 * 24;
    if (v5 <= a1->f0x0_32) {
        v7 = v3;
        v8 = v4;
    } else {
        sub_145abfe50(a1, v5);
        v4 = a1->f0x4_32;
        v7 = (void *)a1->f0x8_64;
        v8 = v4;
    }
    if (__builtin_expect(!!(v6 != a2), 0)) {
        v9 = (v4 << 3) + (v4 << 4);
        v10 = v7 + v9;
        v11 = ((int64_t)((uint64_t)a2 - (uint64_t)v3) >> 3) * -6148914691236517205;
        v12 = v8 - v11;
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        v14 = (uint32_t)v2;
        v15 = v7 + v13;
        if (v12 >= (uint32_t)v2) {
            v16 = ((-v14 << 1) - v14) << 3;
            v17 = v10 + v16;
            memcpy(v10, v17, -v16);
            v18 = (uint64_t)v17 - (uint64_t)v15;
            memmove(v10 - v18, v15, v18);
        } else {
            memcpy(v10 + v14 * 24 + (((-(uint64_t)v12 << 1) - v12) << 3), v15, v9 - v13);
            v19 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            v20 = a3 + v19;
            memcpy(v15, a3, v19);
            v15 = v15 + v19;
            a3 = v20;
            v1 = (uint64_t)a4 - (uint64_t)v20;
        }
    } else {
        v15 = v7 + v4 * 24;
    }
    memcpy(v15, a3, v1);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v2;
    return;
}
