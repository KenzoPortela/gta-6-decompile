#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882e0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void *sub_140b882e0(struct s_140b882e0_0 *a1)
{
    struct s_140b882e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140b882e0_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_140b882e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_140b882e0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_140b882e0_33 *)local_40;
            v1 = (struct s_140b882e0_32 *)a1->f0x0_64;
        }
    }
    sub_140b88390(v3->f0x10_64, local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void sub_140b88390(struct s_140b88390_0 *a1, void *a2, uint32_t a3)
{
    struct s_140b88390_0 *v1;
    uint64_t v2;

    v1 = a3 != -1 ? a1 : NULL;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1->f0x8_64) == a3), 0)) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(a2 + 16) = 0;
        return;
    }
    v2 = VCALL(v1, 30)(v1, a3);
    VCALL(v1, 33)(v1, (uint32_t)v2, a2); return;
}
