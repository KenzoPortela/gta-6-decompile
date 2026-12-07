#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496f260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1449750e0.h"

void sub_14496f260(uint64_t a1, uint8_t a2, uint32_t a3, uint128_t a4)
{
    sub_1449750e0(a1, a2, a3, a4); return;
}

void *sub_14496f270(struct s_14496f270_0 *a1)
{
    struct s_14496f270_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496f270_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_14496f270_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496f270_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14496f270_33 *)local_10;
            v1 = (struct s_14496f270_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_14496f260)(v3->f0x10_64, (uint8_t)v1->f0x8_32, v1->f0x10_32, v1->f0x18_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}
