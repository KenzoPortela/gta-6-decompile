#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb5140.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"

void *sub_145eb5140(struct s_145eb5140_0 *a1, void *a2)
{
    uint64_t v1, v5, v7, v11, v12;
    uint32_t v2, v3, v4;
    void *v6, *v8, *v9, *v13;
    v256_t v10, v14;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = ((int64_t)((uint64_t)a2 - v1) >> 3) * -8198552921648689607;
    if (v2 == a1->f0x0_32) {
        sub_142560550(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x4_32;
        v1 = a1->f0x8_64;
    } else {
        v4 = v2;
    }
    v5 = v3;
    v6 = (void *)(v1 + v5 * 72);
    v7 = (uint64_t)v4 * 72;
    v8 = (void *)(v1 + v7);
    if (v1 != 0) {
        v9 = (void *)(v1 + (uint64_t)(v4 - 1) * 72);
        *(uint128_u *)v8 = *(uint128_u *)v9;
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 16);
        v10 = *(v256_u *)(v9 + 24);
        *(v256_u *)(v8 + 33) = *(v256_u *)(v9 + 33);
        *(v256_u *)(v8 + 24) = v10;
    }
    if ((uint64_t)v8 - 72 != (uint64_t)v6) {
        v11 = (v5 << 3) + (v5 << 6);
        v12 = v7 - 72;
        do {
            v13 = (void *)(v1 + v12);
            *(uint64_u *)(v13 + 64) = *(uint64_u *)(v13 - 8);
            v14 = *(v256_u *)(v13 - 72);
            *(v256_u *)(v13 + 32) = *(v256_u *)(v13 - 40);
            *(v256_u *)v13 = v14;
            v12 = v12 - 72;
        } while (v11 != v12);
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v6;
}
