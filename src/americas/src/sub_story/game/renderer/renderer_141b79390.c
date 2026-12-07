#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b795a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b79390(struct s_141b79390_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141b79390_32 *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v12, v13, v15;
    uint16_t v8, v10;
    int32_t v9, v11;
    struct s_141b79390_33 *v14;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_141b79390_32 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 3128;
    v3 = (struct s_141b79390_32 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v3;
        v6 = v1;
        v7 = v4 * 3128;
        for (;;) {
            if (__builtin_expect(!!(v5 != NULL), 1)) {
                *(uint128_u *)v5 = *(uint128_u *)v6;
                *(uint128_u *)((void *)v5 + 16) = *(uint128_u *)((void *)v6 + 16);
                v5->f0x20_16 = 0;
                v8 = v6->f0x20_16;
                v9 = v8 > 2046 ? 2047 : (uint32_t)v8;
                memcpy((void *)v5 + 34, (void *)v6 + 34, v9);
                *(uint8_t *)((void *)v5 + v9 + 34) = 0;
                v5->f0x20_16 = v9;
                v5->f0x822_16 = 0;
                v10 = v6->f0x822_16;
                v11 = v10 > 1022 ? 1023 : (uint32_t)v10;
                local_74 = v11;
                local_68 = v11;
                memcpy((void *)v5 + 2084, (void *)v6 + 2084, v11);
                *(uint8_t *)((void *)v5 + v11 + 2084) = 0;
                v5->f0x822_16 = v11;
                v5->f0xc24_16 = v6->f0xc24_16;
                v5->f0xc30_8 = v6->f0xc30_8;
                v5->f0xc28_64 = v6->f0xc28_64;
            }
            v6 = (void *)v6 + 3128;
            local_70 = (uint64_t)v6;
            v5 = (void *)v5 + 3128;
            v12 = v7 - 3128;
            local_60 = v12;
            if (v7 == 3128) break;
            v7 = v12;
        }
    }
    if (a3 != a2) {
        v13 = v4 * 3128;
        v14 = (void *)v3 + v13;
        v15 = v2 - v13;
        do {
            if (v14 != NULL) {
                *(uint128_u *)v14 = 0;
                sub_141b795a0((void *)v14 + 16);
                v14->f0xc28_64 = 0;
                v14->f0xc30_8 = 0;
            }
            v14 = (void *)v14 + 3128;
            v15 = v15 - 3128;
        } while (v15 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
