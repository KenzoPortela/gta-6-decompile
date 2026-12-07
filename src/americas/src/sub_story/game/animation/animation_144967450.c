#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144967450.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/animation/animation_144966c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"
#include "americas/src/sub_story/game/animation/animation_145bab840.h"

uint64_t sub_144967450(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    ((uint64_t (*)(FD_ANYARGS))sub_145bab840)(a1, a2, a3, &local_28, &local_18,   &v1);
    return v1;
}

uint64_t sub_144967490(void *a1)
{
    struct s_144967490_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144967490_33 *v3;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144967490_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144967490_33 *)local_30;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 40);
    local_28 = *(uint128_u *)((void *)v1 + 24);
    return sub_144967450(v3->f0x10_64, v1->f0x8_64, v1->f0x10_64, &local_28, &local_18);
}
