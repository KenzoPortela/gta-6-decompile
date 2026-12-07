#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eec120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/renderer/renderer_143eec570.h"
#include "americas/src/sub_story/game/renderer/renderer_145384fe0.h"

int32_t sub_143eec120(struct s_143eec120_0 *a1, struct s_143eec120_1 *a2, struct s_143eec120_2 *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6;

    v1 = sub_143eec570(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)a3->f0x8_64;
    v4 = (void *)a1 + 40;
    if (a1->f0x68_16 == 7) {
        v5 = v2 + 40;
        sub_145384fe0(v5, a1->f0x58_32 >> 1, v5);
    }
    v6 = v3 + 40;
    sub_141055530(v4, v2 + 40, v6);
    if (a1->f0x6a_16 == 7) {
        sub_141054fe0(v6, a1->f0x60_32 >> 1, v6);
    }
    return v1;
}

int8_t sub_143eec1a0(struct s_143eec1a0_0 *a1)
{
    struct s_143eec1a0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12;
    struct s_143eec120_1 *v9;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143eec1a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143eec1a0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_10;
        }
    }
    v6 = v1->f0x10_64;
    local_18 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_18 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_18 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143eec1a0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v9 = (struct s_143eec120_1 *)v1->f0x8_64;
    local_20 = (uint64_t)v9;
    if (((v2 + 0x1fffff >= (uint64_t)v9) & (v2 <= (uint64_t)v9)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_20 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_20 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v9 = (struct s_143eec120_1 *)local_20;
        }
    }
    v12 = sub_143eec120(v3 + 8, v9, local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v12;
    return v12;
}
