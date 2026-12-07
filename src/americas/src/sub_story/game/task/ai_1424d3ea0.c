#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1424d3ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_14138de00.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/stats/stats_143b6eb60.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"

void sub_1424d3ea0(struct s_1424d3ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1424d3ea0_32 *v1;
    struct s_1424d3ea0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1424d40f0_0 *v5;
    uint32_t local_24;

    if (a1->f0x40_64 != 0) {
        return;
    }
    a1->f0x30_32 = a2;
    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1424d3ea0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x30_32 = 0;
        return;
    }
    v2 = (struct s_1424d3ea0_33 *)sub_144f94160(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x30_32 = 0;
        return;
    }
    sub_143b6eb60(v2->f0xd8_32, v2->f0xe0_64, &local_24, a3);
    v3 = local_24;
    if (v3 == 0) {
        a1->f0x30_32 = 0;
        return;
    }
    v4 = sub_1424d3f50(v3);
    if (v4 != 0) {
        v5 = (struct s_1424d40f0_0 *)sub_1424d4030(a1, v4 + 24);
        if (v5 != NULL) {
            if ((uint8_t)sub_1424d40f0(v5, a2 == 2) != 0) {
                a1->f0x40_64 = (uint64_t)v5;
                a1->f0x48_8 = 1;
                return;
            }
        }
    }
    a1->f0x30_32 = 0;
    return;
}

void *sub_1424d3f50(uint32_t a1)
{
    struct s_1424d3f50_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = *(ptr_u *)&g_14763b230;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x18_64;
    } else {
        v4 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 48) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return (void *)(v15 ? 0 : (v15 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)(v3 >> 4) * 784 + (uint64_t)v4) + 16) + 8);
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return (void *)(v15 ? 0 : (v15 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)(v3 >> 4) * 784 + (uint64_t)v4) + 16) + 8);
}

void *sub_1424d4030(struct s_1424d4030_0 *a1, struct s_1424d4030_1 *a2)
{
    int32_t v1, v3, v7, v8;
    uint64_t v2;
    struct s_14138de00_1 *v4, *v5, *v6;
    bool v9;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    v3 = 0x98967f;
    v4 = NULL;
    v5 = NULL;
    do {
        v6 = *(ptr_u *)(a2->f0x8_64 + (v2 << 3));
        v7 = *(uint16_u *)((void *)v6 + ((uint64_t)(a1->f0x30_32 != 1) << 1) + 288);
        if (__builtin_expect(!!(v3 > v7), 1)) {
            v8 = (uint32_t)sub_14138de00(a1, v6);
            v9 = v8 > 19;
            v3 = v9 ? v7 : v3;
            v4 = (struct s_14138de00_1 *)(v8 < 20 ? (v4 != NULL ? (uint64_t)v4 : (v8 == 12 ? (uint64_t)v6 : (uint64_t)v4)) : (uint64_t)v4);
            v5 = v9 ? v6 : v5;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if (v5 != NULL || v4 == NULL) {
        return (void *)v5;
    }
    a1->f0xb0_64 = (uint64_t)v4;
    return NULL;
}

int8_t sub_1424d40f0(struct s_1424d40f0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint16_t v1, v4, v5, v8;
    uint32_t v2, v6;
    int32_t v3, v7;

    v1 = atomic_add16((uint64_t)&a1->f0x120_16, 1);
    v2 = (rax & 0xffffffffffff0000) | v1;
    v3 = a1->f0x4_32;
    if (v3 >= 1) {
        if (v3 < (uint16_t)(v2 + 1)) {
            v4 = atomic_add16((uint64_t)&a1->f0x120_16, 0xffff);
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v5 = atomic_add16((uint64_t)&a1->f0x122_16, 1);
        v6 = (a2 & 0xffffffffffff0000) | v5;
        v7 = a1->f0x8_32;
        if (v7 == 0 || v7 < (uint16_t)(v6 + 1)) {
            v8 = atomic_add16((uint64_t)&a1->f0x122_16, 0xffff);
            v4 = atomic_add16((uint64_t)&a1->f0x120_16, 0xffff);
            return 0;
        }
    }
    return 1;
}
