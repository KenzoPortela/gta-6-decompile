#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df92b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_143df92b0(struct s_143df92b0_0 *a1, struct s_143df92b0_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = (uint64_t)a1 | (uint64_t)a2;
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        v2 = v1 == 0;
    } else {
        v3 = a1->f0x20_64;
        v2 = v3 == a2->f0x20_64;
    }
    return v2;
}

int8_t sub_143df92e0(struct s_143df92e0_0 *a1)
{
    struct s_143df92e0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_143df92b0_1 *v3;
    struct s_143df92b0_0 *v6;
    uint64_t local_10;

    v1 = (struct s_143df92e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df92b0_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df92e0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143df92b0_1 *)local_10;
        }
    }
    v6 = (struct s_143df92b0_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143df92b0_0 *)local_10;
        }
    }
    v9 = sub_143df92b0(v6, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143df93d0(struct s_143df93d0_0 *a1)
{
    struct s_143df93d0_32 *v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_143df92b0_1 *v3;
    struct s_143df92b0_0 *v6;
    uint8_t v9;
    uint64_t local_10;

    v1 = (struct s_143df93d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df92b0_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df93d0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143df92b0_1 *)local_10;
        }
    }
    v6 = (struct s_143df92b0_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143df92b0_0 *)local_10;
        }
    }
    v9 = (uint8_t)sub_143df92b0(v6, v3) ^ 1;
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}
