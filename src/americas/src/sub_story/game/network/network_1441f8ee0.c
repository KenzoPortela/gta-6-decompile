#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f8ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141209ea0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efe10.h"

void sub_1441f8ee0(void)
{
    sub_1441f8f00(sub_1457efe60()); return;
}

void sub_1441f8f00(struct s_1441f8f00_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v14, v15, v16;
    uint64_t v2, v4;
    struct s_1441f8f00_32 *v3;
    uint128_t v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1a0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = v2 << 2;
    v5 = *(uint32_u *)(v3->f0x28_64 + v4);
    v6 = (v5 >> 17) & 0x3ff;
    if (v6 != v1 >> 22) {
        return;
    }
    v7 = v3->f0x30_32;
    if ((v5 & v7) == v7 && v3->f0x0_64 != 0) {
        if (a1->f0x1a4_8 != 0) {
            v8 = v7;
            v9 = v7;
            v10 = v6;
        } else {
            sub_1450a0ab0(a1, 1, &local_48, &local_58);
            v11 = local_48;
            *(uint128_t *)((void *)a1 + 48) = v11;
            *(uint128_t *)((void *)a1 + 16) = v11;
            v12 = *(uint128_t *)((void *)a1 + 144);
            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a1 + 64);
            v13 = local_58;
            *(uint128_t *)((void *)a1 + 128) = v13;
            *(uint128_t *)((void *)a1 + 96) = v13;
            *(uint128_t *)((void *)a1 + 112) = v12;
            v14 = *(uint32_u *)(v3->f0x28_64 + v4);
            v15 = v3->f0x30_32;
            v8 = v14 & v15;
            v9 = v15;
            v10 = (v14 >> 17) & 0x3ff;
        }
        a1->f0x1a4_8 = 1;
        sub_141209ea0(((v10 ^ v6) | (v8 ^ v9)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0, &local_48, &local_58, 1);
        *(uint128_t *)((void *)a1 + 48) = local_48;
        *(uint128_t *)((void *)a1 + 128) = local_58;
        v16 = *(uint32_u *)(a1->f0x8_64 + 24);
        a1->f0x50_32 = v16;
        a1->f0xa0_32 = v16;
    }
    return;
}
