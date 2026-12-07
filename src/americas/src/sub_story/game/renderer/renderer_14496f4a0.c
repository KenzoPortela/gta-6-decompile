#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_144974f80.h"

uint64_t sub_14496f4a0(uint64_t a1, uint8_t a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_144974f80(a1, a2, a3, &local_18, v3, v1, v2);
}

uint64_t sub_14496f4f0(void *a1)
{
    struct s_14496f4f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496f4f0_33 *v3;
    uint32_t v6, v7, v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496f4f0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496f4f0_33 *)local_20;
        }
    }
    v6 = v1->f0x38_32;
    v7 = v1->f0x30_32;
    v8 = v1->f0x28_32;
    local_18 = *(uint128_u *)((void *)v1 + 24);
    return sub_14496f4a0(v3->f0x10_64, (uint8_t)v1->f0x8_32, v1->f0x10_32, &local_18, v8 != 0, v7, v6);
}
