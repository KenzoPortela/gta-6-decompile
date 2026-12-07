#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496eef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_144975260.h"

void sub_14496eef0(uint64_t a1, void *a2, uint8_t a3, uint64_t a4)
{
    sub_144975260(a1, a2, a3, a4); return;
}

void *sub_14496ef00(struct s_14496ef00_0 *a1)
{
    struct s_14496ef00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496ef00_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14496ef00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496ef00_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14496ef00_33 *)local_30;
            v1 = (struct s_14496ef00_32 *)a1->f0x0_64;
        }
    }
    sub_14496eef0(v3->f0x10_64, &local_28, (uint8_t)v1->f0x8_32, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}
