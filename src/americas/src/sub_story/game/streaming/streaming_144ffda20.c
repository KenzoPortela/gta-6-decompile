#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffda20.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"

int8_t sub_144ffda20(void *a1)
{
    struct s_144ffda20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144ffda20_33 *v3;
    struct s_144ffda20_34 *v6;
    struct s_144ffda20_35 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144ffda20_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144ffda20_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v6 = (struct s_144ffda20_34 *)v3->f0x50_64;
    v7 = (struct s_144ffda20_35 *)v6->f0x8_64;
    return sub_144ffdad0(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, v1->f0x8_64, &local_18);
}

int8_t sub_144ffdad0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    return sub_14013e470(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_18);
}
