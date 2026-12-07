#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d080.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int32_t sub_14156d080(struct s_14156d080_0 *a1)
{
    struct s_14156d080_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14156d080_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_14156d080_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14156d110(v3 + 8, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_14156d110(struct s_14156d110_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    int64_t v3, v4, v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x8_64 = v2;
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = a2;
    v5 = v3 / v4;
    if ((int32_t)v5 != v5) __trap("de");
    return v3 % v4;
}
