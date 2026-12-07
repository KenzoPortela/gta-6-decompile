#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e893f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea65a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e893f0(struct s_143e893f0_0 *a1)
{
    struct s_143e893f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf1fdda92a0a0fe0d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x30_64;
    local_10 = v3;
    if (v2 <= v3 && v2 + 0x1fffff >= v3) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x28_64;
    local_18 = v6;
    if (v2 <= v6 && v2 + 0x1fffff >= v6) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_18 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_18 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v9 = v1->f0x20_64;
    local_20 = v9;
    if (v2 <= v9 && v2 + 0x1fffff >= v9) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_20 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_20 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v12 = v1->f0x18_64;
    local_28 = v12;
    if (v2 <= v12 && v2 + 0x1fffff >= v12) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_28 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_28 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v15 = v1->f0x10_64;
    local_30 = v15;
    if (v2 <= v15 && v2 + 0x1fffff >= v15) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)&local_30 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)&local_30 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v18 = v1->f0x8_64;
    local_38 = v18;
    if (v2 <= v18 && v2 + 0x1fffff >= v18) {
        v19 = *(uint64_u *)&g_14abce1e8;
        v20 = (uint64_t)&local_38 - v19;
        if (((v20 > 0xffffff) | ((uint64_t)&local_38 < v19)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
            v1 = (struct s_143e893f0_32 *)a1->f0x0_64;
        }
    }
    v21 = sub_143eae190(v1->f0x0_32, &local_38, &local_30, &local_28, &local_20, &local_18, &local_10);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v21;
    return sub_144d9dab0(&g_14aad44e0);
}
