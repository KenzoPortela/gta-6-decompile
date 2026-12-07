#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209dde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14157b7b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

uint64_t sub_14209dde0(void *a1)
{
    struct s_14209dde0_33 *v1, *v7;
    uint64_t v2, v3, v4, v6, v8, v9;
    struct s_14209dde0_32 *v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v1;
    if (v2 <= (uint64_t)v1 && v2 + 0x1fffff >= (uint64_t)v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_14209dde0_33 *)local_18;
        }
    }
    v1->f0x8_64 = (uint64_t)&g_146551220;
    sub_144e523e0((void *)v1 + 16, 1);
    v5 = *(ptr_u *)a1;
    v6 = *(uint64_u *)&g_14abce178;
    v7 = (struct s_14209dde0_33 *)v5->f0x0_64;
    local_10 = (uint64_t)v7;
    if (v6 <= (uint64_t)v7 && v6 + 0x1fffff >= (uint64_t)v7) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v5 = *(ptr_u *)a1;
            v7 = (struct s_14209dde0_33 *)local_10;
        }
    }
    return sub_14157b8c0((void *)v7 + 8, v5->f0x8_32);
}
