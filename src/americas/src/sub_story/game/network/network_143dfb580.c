#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfb580.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143dfb580(struct s_143dfb580_0 *a1, struct s_143dfb580_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = (a2 == NULL) | (a1 == NULL);
    v2 = (uint64_t)a1 | (uint64_t)a2;
    if (!(v1 != 0)) {
        if (a1->f0x10_32 == a2->f0x10_32) {
            return VCALL(&a1->f0x8_64, 4)((void *)a1 + 8, (void *)a2 + 8, v1);
        }
        v3 = 0;
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    }
    return v3;
}

int8_t sub_143dfb5c0(struct s_143dfb5c0_0 *a1)
{
    struct s_143dfb5c0_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v10, v12;
    struct s_143dfb580_1 *v3;
    struct s_143dfb580_0 *v6;
    uint8_t v7, v11;
    uint64_t local_10;

    v1 = (struct s_143dfb5c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143dfb580_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143dfb5c0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143dfb580_1 *)local_10;
        }
    }
    v6 = (struct s_143dfb580_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    v7 = v2 <= (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & v7) != 1) {
        v8 = (v2 & 0xffffffffffffff00) | v7;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_10 - v9;
        v11 = (uint64_t)&local_10 < v9;
        v8 = (v2 & 0xffffffffffffff00) | v11;
        if (((v10 > 0xffffff) | v11) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v6 = (struct s_143dfb580_0 *)local_10;
        }
    }
    v12 = sub_143dfb580(v6, v3, v8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v12;
    return v12;
}

int8_t sub_143dfb6b0(struct s_143dfb6b0_0 *a1)
{
    struct s_143dfb6b0_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v10;
    struct s_143dfb580_1 *v3;
    struct s_143dfb580_0 *v6;
    uint8_t v7, v11, v12;
    uint64_t local_10;

    v1 = (struct s_143dfb6b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143dfb580_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143dfb6b0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143dfb580_1 *)local_10;
        }
    }
    v6 = (struct s_143dfb580_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    v7 = v2 <= (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & v7) != 1) {
        v8 = (v2 & 0xffffffffffffff00) | v7;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_10 - v9;
        v11 = (uint64_t)&local_10 < v9;
        v8 = (v2 & 0xffffffffffffff00) | v11;
        if (((v10 > 0xffffff) | v11) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v6 = (struct s_143dfb580_0 *)local_10;
        }
    }
    v12 = (uint8_t)sub_143dfb580(v6, v3, v8)   ^ 1;
    *(uint64_u *)a1->f0x8_64 = v12;
    return v12;
}
