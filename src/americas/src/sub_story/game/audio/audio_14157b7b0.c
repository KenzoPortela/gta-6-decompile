#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157b7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

uint64_t sub_14157b7b0(void *a1)
{
    struct s_14157b7b0_32 *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v1;
    if (__builtin_expect(!!(v2 <= (uint64_t)v1 && v2 + 0x1fffff >= (uint64_t)v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_14157b7b0_32 *)local_18;
        }
    }
    v1->f0x8_64 = (uint64_t)&g_146551220;
    sub_144e523e0((void *)v1 + 16, 1);
    v5 = *(ptr_u *)*(uint64_u *)a1;
    v6 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v5;
    if (__builtin_expect(!!(v6 <= (uint64_t)v5 && v6 + 0x1fffff >= (uint64_t)v5), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (__builtin_expect(!!(((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v5 = (struct s_14157b7b0_32 *)local_10;
        }
    }
    return sub_14157b890((void *)v5 + 8);
}

uint64_t sub_14157b890(void *a1)
{
    uint32_t local_18;

    QueryPerformanceCounter(&local_18);
    return sub_14157b8c0(a1, local_18);
}

uint64_t sub_14157b8c0(void *a1, uint32_t a2)
{
    return sub_144e52400(a1 + 8, a2);
}
