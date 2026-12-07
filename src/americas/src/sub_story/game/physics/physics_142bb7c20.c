#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"

uint64_t sub_142bb7c20(void *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_144f64ca0(a1 + 168, a2, &local_18, 1);
}

uint64_t sub_142bb7c50(void *a1)
{
    struct s_142bb7c50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bb7c50_33 *v3;
    void *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bb7c50_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_142bb7c50_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    v7 = (void *)v3->f0x10_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_142bb7c20(v7, v6, &local_18);
}
