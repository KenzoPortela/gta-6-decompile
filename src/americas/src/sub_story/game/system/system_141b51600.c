#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"

uint64_t sub_141b51600(struct s_141b51600_0 *a1)
{
    int32_t v1, v4, v10, v11;
    uint64_t v2, v3, v5, v6, v8, v9, v14;
    bool v7, v16;
    void *v12;
    uint128_t v13;
    uint16_t v15;

    v1 = *(uint32_u *)&g_14a9b05a4;
    v2 = *(uint64_u *)&g_14a9b0598;
    v3 = *(uint64_u *)&g_14a9b0590;
    if (__builtin_expect(!!((~v3 & 0xffff00000000) == 0), 0)) {
        return v3;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_14a9b0590, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v6) break;
        if ((~v8 & 0xffff00000000) == 0) {
            return v8;
        }
        v3 = v8;
    }
    v9 = *(uint64_u *)&g_14a9b0598;
    v10 = *(uint32_u *)&g_14a9b05a4;
    v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
    if ((uint16_t)v11 == 0xffff) {
        return v11;
    }
    if (v9 != 0) {
        v12 = (void *)(v9 + v10 * (uint16_t)v11);
        *(uint32_u *)v12 = a1->f0x0_32;
        *(uint32_u *)(v12 + 4) = a1->f0x4_32;
        *(v256_u *)(v12 + 8) = *(v256_u *)((void *)a1 + 8);
        *(uint64_u *)(v12 + 40) = a1->f0x28_64;
        *(uint32_u *)(v12 + 48) = a1->f0x30_32;
        v13 = *(uint128_u *)((void *)a1 + 52);
        *(uint128_u *)(v12 + 66) = *(uint128_u *)((void *)a1 + 66);
        *(uint128_u *)(v12 + 52) = v13;
    }
    v14 = *(uint16_u *)&g_14a9b05a8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a9b05b0 + ((uint64_t)(uint16_t)v11 << 1)) = v14;
        v15 = atomic_cas16((uint64_t)&g_14a9b05a8, (uint16_t)v14, (uint16_t)v11);
        v16 = (uint16_t)v14 == v15;
        v3 = v16 ? v14 : (v14 & 0xffffffffffff0000) | v15;
        if ((uint16_t)v14 != v15) {
            v14 = v3;
        } else {
            break;
        }
    }
    return v3;
}
