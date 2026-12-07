#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142f440.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

int32_t sub_14142f440(struct s_14142f440_0 *a1)
{
    struct s_14142f440_32 *v1;
    uint64_t v2, v3, v4, v5;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_14142f440_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_14142f440_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14142f4d0(v3 + 8, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int32_t sub_14142f4d0(struct s_14142f4d0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    int64_t v5, v6;

    v1 = a3 - a2;
    if (a3 == a2) {
        v2 = a2;
    } else {
        v3 = a1->f0x8_64;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        a1->f0x8_64 = v4;
        v5 = (uint32_t)v4 & 0x7fffffff;
        v6 = v5 / v1;
        if ((int32_t)v6 != v6) __trap("de");
        v2 = a2 + (uint32_t)(v5 % v1);
    }
    return v2;
}
