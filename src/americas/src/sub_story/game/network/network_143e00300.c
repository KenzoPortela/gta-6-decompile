#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e00300.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_141c85d20.h"

struct s_1406b19e0_16 *sub_143e00300(struct s_143e00300_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    local_18 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_18 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_18 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
        }
    }
    v4 = *(uint64_u *)a3;
    local_10 = v4;
    if (((v1 + 0x1fffff >= v4) & (v1 <= v4)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if ((a1->f0x14_8 & 4) != 0) {
        v7 = (void *)a1->f0x28_64;
    } else {
        v7 = (void *)a1 + 40;
    }
    return (struct s_1406b19e0_16 *)sub_141c85d20(v7, &local_18);
}

struct s_1406b19e0_16 *sub_143e003e0(struct s_143e003e0_0 *a1)
{
    struct s_143e003e0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    struct s_1406b19e0_16 *v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143e003e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x10_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e003e0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x8_64;
    local_18 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_18 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_18 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143e003e0_32 *)a1->f0x0_64;
            v6 = local_18;
        }
    }
    v9 = (struct s_1406b19e0_16 *)sub_143e00300(v1->f0x0_64, v6, &local_10);
    *(ptr_u *)a1->f0x8_64 = v9;
    return v9;
}
