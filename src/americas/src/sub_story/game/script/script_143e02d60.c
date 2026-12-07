#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e02d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae2e0.h"

int8_t sub_143e02d60(uint64_t a1)
{
    if (((uint8_t)a1 & 2) != 0) {
        return 0;
    }
    return (*(uint8_t *)((((uint8_t)a1 & 1) == 0 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750) + 109) & 2) >> 1;
}

int8_t sub_143e02d90(struct s_143e02d90_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e02d90_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e02d90_32 *)local_10;
        }
    }
    v5 = sub_143e02d60(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143e02e10(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (((uint8_t)a1 & 2) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_1417ae2e0(a1) == 0) {
        v2 = sub_143e02d60(a1);
        v1 = (uint8_t)v2 ^ 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_143e02e40(struct s_143e02e40_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e02e40_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e02e40_32 *)local_10;
        }
    }
    v5 = sub_143e02e10(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
