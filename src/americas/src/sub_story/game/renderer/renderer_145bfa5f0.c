#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa5f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_141df41f0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa750.h"

void sub_145bfa5f0(void)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_145bfa640(&local_1c, &local_20);
    sub_145bfa750(&g_1478d3c10);
    sub_141df41f0(&g_1478d3c10, local_1c, local_20, 0xaa00a9); return;
}

void sub_145bfa640(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint32_u *)a1 = *(uint32_u *)&g_1492d7924;
    v1 = *(uint32_u *)&g_1492d7928;
    *(uint32_u *)a2 = v1;
    v2 = *(uint32_u *)a1;
    if (v2 < 1921) {
        v3 = v1;
        v4 = v2;
    } else {
        *(uint32_u *)a2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v1 * 1920.0f / (float)(int64_t)(uint64_t)v2);
        *(uint32_u *)a1 = 1920;
        v3 = *(uint32_u *)a2;
        v4 = 1920;
    }
    if (__builtin_expect(!!(v3 > 1080), 0)) {
        *(uint32_u *)a1 = f32_to_i64_trunc((float)(int32_t)(v4 * 1080) / (float)(int64_t)(uint64_t)v3);
        *(uint32_u *)a2 = 1080;
        v4 = *(uint32_u *)a1;
    }
    *(uint32_u *)a1 = v4 & 0xfffffff0;
    v5 = *(uint32_u *)a2 & 0xfffffff0;
    *(uint32_u *)a2 = v5;
    v6 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v6 > 1920), 0)) {
        *(uint32_u *)a2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v5 * 1920.0f / (float)(int64_t)(uint64_t)v6);
        *(uint32_u *)a1 = 1920;
        v7 = *(uint32_u *)a2;
        v8 = 1920;
    } else {
        v7 = v5;
        v8 = v6;
    }
    if (__builtin_expect(!!(v7 > 1080), 0)) {
        *(uint32_u *)a1 = f32_to_i64_trunc((float)(int32_t)(v8 * 1080) / (float)(int64_t)(uint64_t)v7);
        *(uint32_u *)a2 = 1080;
        v8 = *(uint32_u *)a1;
    }
    *(uint32_u *)a1 = v8 & 0xfffffffc;
    *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfc;
    return;
}
