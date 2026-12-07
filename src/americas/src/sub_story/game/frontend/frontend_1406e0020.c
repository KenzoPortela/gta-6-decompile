#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e0020.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145381d00.h"
#include "americas/src/sub_story/game/scene/scene_145381de0.h"
#include "americas/src/sub_story/game/network/network_1455c6d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1406e0020(struct s_1406e0060_0 *a1, uint8_t a2)
{
    sub_1406e0060(a1);
    sub_1406e0080(a1);
    if (a2 != 0) {
        sub_1406e0170(a1, 0);
    }
    sub_1406e00a0(a1, 0);
    sub_1406e00d0(a1, 0); return;
}

void sub_1406e0060(struct s_1406e0060_0 *a1)
{
    sub_145381de0(a1->f0x10_64 + 256, a1); return;
}

void sub_1406e0080(struct s_1406e0080_0 *a1)
{
    sub_145381d00(*(uint64_u *)(a1->f0x10_64 + 4352), a1); return;
}

void sub_1406e00a0(struct s_1406e00a0_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_18[24];

    v1 = (void *)a1->f0x10_64;
    *(ptr_u *)&local_18[16] = v1;
    *(uint128_t *)local_18 = *(uint128_u *)a1;
    sub_145381f40(v1 + 5512, a2, local_18);
    return;
}

void sub_1406e00d0(struct s_1406e00d0_0 *a1, uint64_t a2)
{
    struct s_1406e00d0_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v6, v9, v10;
    void *v8;

    v1 = (struct s_1406e00d0_32 *)a1->f0x10_64;
    v2 = v1->f0x1914_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = a1->f0x8_64;
    v4 = *(uint64_u *)a1->f0x0_64;
    v5 = 16;
    v6 = 0;
    v7 = v2;
    for (;;) {
        v8 = (void *)(v1->f0x1918_64 + v5);
        v9 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if ((uint32_t)a2 == 0) {
                v10 = *(uint64_u *)&g_14abce178;
                if (((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1) {
                    ((fn_t)v4)(v8, v3, v1);
                    v7 = v1->f0x1914_32;
                }
            } else {
                ((fn_t)v4)(v8, v3, v1);
                v7 = v1->f0x1914_32;
            }
        }
        v6 = v6 + 1;
        v5 = v5 + 24;
        if (v6 >= v7) break;
        a2 = (uint32_t)a2;
    }
    return;
}

void sub_1406e0170(struct s_1406e0170_0 *a1, uint32_t a2)
{
    struct s_1406e0170_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_5050;
    uint64_t local_5048;
    uint8_t local_5040[16];
    uint8_t local_5030[20480];

    __chkstk();
    sub_144fc9930(&local_5048, 0);
    *(ptr_u *)&local_5040[8] = local_5030;
    *(uint64_u *)local_5040 = 512;
    v1 = (struct s_1406e0170_32 *)a1->f0x10_64;
    sub_1455c6d30(v1, v1->f0x3978_64 - 1, local_5040);
    if (*(uint32_u *)&local_5040[4] != 0) {
        v2 = 0;
        v3 = 16;
        do {
            v2 = v2 + 1;
            v4 = *(uint64_u *)&local_5040[8] + v3;
            local_5050 = *(uint64_u *)v4;
            sub_143e1c410(a1, a2, *(uint64_u *)(v4 - 16), *(uint64_u *)(v4 - 8), &local_5050);
            v3 = v3 + 40;
        } while (v2 < *(uint32_u *)&local_5040[4]);
    }
    *(uint32_u *)&local_5040[4] = 0;
    v5 = *(uint64_u *)&local_5040[8];
    if (__builtin_expect(!!((uint64_t)local_5030 != v5 && v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    sub_144fd9d80(local_5048);
    return;
}
