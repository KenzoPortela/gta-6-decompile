#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144967330.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_144365620.h"
#include "americas/src/sub_story/game/animation/animation_144966c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144967330(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a7;
    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    ((uint64_t (*)(FD_ANYARGS))sub_144365620)(a1, a2, a3, &local_28, &local_18, v1, v2,   &v3);
    return v3;
}

uint64_t sub_144967390(void *a1)
{
    struct s_144967390_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144967390_33 *v3;
    uint32_t v6, v7;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144967390_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144967390_33 *)local_30;
        }
    }
    v6 = v1->f0x40_32;
    v7 = v1->f0x38_32;
    local_18 = *(uint128_u *)((void *)v1 + 40);
    local_28 = *(uint128_u *)((void *)v1 + 24);
    return sub_144967330(v3->f0x10_64, v1->f0x8_64, v1->f0x10_64, &local_28, &local_18, v7, v6);
}
