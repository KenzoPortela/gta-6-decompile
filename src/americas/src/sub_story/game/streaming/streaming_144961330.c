#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144961330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_14435f0d0.h"

void sub_144961330(void *a1, struct s_144961330_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint8_t local_10[12];

    if (a2 != NULL) {
        v1 = a5;
        local_28 = *(uint128_t *)a4;
        *(uint64_u *)local_10 = a2->f0x10_64;
        *(uint32_u *)&local_10[8] = a3;
        sub_14435f0d0(a1, local_10, &local_28, v1);
    }
    return;
}

void sub_144961370(void *a1)
{
    struct s_144961370_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144961370_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144961370_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144961370_33 *)local_20;
        }
    }
    v6 = v1->f0x28_32;
    local_18 = *(uint128_u *)((void *)v1 + 24);
    sub_144961330(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, &local_18, v6);
    return;
}
