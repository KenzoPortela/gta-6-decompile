#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff9750.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"

uint64_t sub_144ff9750(void *a1)
{
    struct s_144ff9750_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    struct s_144ff9750_33 *v3;
    uint8_t v5;
    void *v9;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144ff9750_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_20 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        v5 = v4 >= (uint64_t)v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144ff9750_33 *)local_20;
        }
    }
    v8 = v1->f0x8_64;
    v9 = (void *)v3->f0x10_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_144ff97e0(v9, v8, &local_18);
}

uint64_t sub_144ff97e0(void *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_144ff9810(a1 + 168, a2, &local_18, 1);
}
