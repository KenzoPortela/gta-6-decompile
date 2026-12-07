#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496f310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_144975080.h"

uint64_t sub_14496f310(uint64_t a1, uint8_t a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    return sub_144975080(a1, a2, a3, a4, a5);
}

uint64_t sub_14496f320(void *a1)
{
    struct s_14496f320_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496f320_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496f320_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496f320_33 *)local_8;
        }
    }
    return sub_14496f310(v3->f0x10_64, (uint8_t)v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32 != 0);
}
