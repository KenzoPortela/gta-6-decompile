#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e027b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"

int32_t sub_143e027b0(uint64_t a1, struct s_143e027b0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (((uint8_t)a1 & 2) != 0) {
        return 0;
    }
    v1 = a2->f0x10_64;
    if (((uint8_t)v1 & 2) != 0) {
        return 0;
    }
    v2 = v1 & 0xfffffffffffffff8;
    v3 = a1 & 0xfffffffffffffff8;
    if (v2 == v3) {
        if (((uint8_t)a1 & 1) == ((uint8_t)v1 & 1)) {
            return 0;
        }
        v4 = (uint32_t)a1 & 1;
        v5 = (uint32_t)v1 & 1;
    } else {
        v4 = (uint32_t)a1 & 1;
        v5 = (uint32_t)v1 & 1;
    }
    return sub_14143d5c0(v4 != 0 ? (uint64_t)&g_14abc4750 : v3, v5 != 0 ? (uint64_t)&g_14abc4750 : v2);
}

int8_t sub_143e02820(struct s_143e02820_0 *a1)
{
    struct s_143e02820_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_143e02820_33 *v3;
    struct s_143e027b0_1 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143e02820_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e02820_33 *)v1->f0x0_64;
    local_18 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e02820_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143e02820_33 *)local_18;
        }
    }
    v6 = (struct s_143e027b0_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143e027b0_1 *)local_10;
        }
    }
    v9 = sub_143e027b0(v3->f0x10_64, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}
