#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a370.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"

void *sub_14000a370(struct s_14000a370_0 *a1, uint64_t a2)
{
    int64_t v1, v2, v3, v4, v9, v11, v12, v15, v16, v20, v21;
    uint32_t v5, v6, v10, v17;
    uint128_t v7, v13, v18;
    void *v8;
    bool v14, v19;

    v1 = a1->f0x0_64;
    v2 = v1 + 7;
    v3 = a1->f0x8_32 + v1;
    v4 = v2 & 0xfffffffffffffff8;
    v6 = a1->f0x10_32;
    v5 = v4 + ((uint32_t)a2 - (uint32_t)v1);
    v7 = v_shuffle64x2((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x28_64, 0, 2);
    for (;;) {
        v8 = (void *)((v6 + v2) & 0xfffffffffffffff8);
        v9 = (uint64_t)v8 + a2;
        v10 = (uint32_t)v9 - (uint32_t)v1;
        v11 = (uint64_t)(v7 >> 64);
        v12 = v7;
        for (;;) {
            if (__builtin_expect(!!(v6 < (uint32_t)v12), 1)) {
                if (__builtin_expect(!!((uint32_t)v12 <= v10), 0)) {
                    v13 = *(uint128_t *)&a1->f0x20_64;
                    v14 = v13 == (((uint128_t)v11 << 64) | v12);
                    *(uint128_t *)&a1->f0x20_64 = v14 ? ((uint128_t)(((uint64_t)((uint32_t)(v11 >> 32) | 1) << 32) | (uint32_t)v11) << 64) | v12 : v13;
                    v15 = v14 ? v12 : (uint64_t)v13;
                    v16 = v14 ? v11 : (uint64_t)(v13 >> 64);
                    v6 = v6;
                    if (((v12 ^ v15) | (v11 ^ v16)) != 0) {
                        v11 = v16;
                        v12 = v15;
                        continue;
                    }
                    sub_1402a1be0(a1->f0x30_64, 1);
                    v12 = a1->f0x20_64;
                    v11 = a1->f0x28_64;
                    continue;
                }
                v17 = v10;
            } else {
                if (__builtin_expect(!!(v9 <= v3), 1)) {
                    v17 = v10;
                    a1->f0x10_32 = v17;
                    return v8;
                }
                if ((uint32_t)v12 <= v5) {
                    if (a1->f0xc_32 == (uint32_t)v12) {
                        if (*(uint32_u *)((uint32_t)v12 + a1->f0x0_64) == 0) break;
                    }
                    v18 = *(uint128_t *)&a1->f0x20_64;
                    v19 = v18 == (((uint128_t)v11 << 64) | v12);
                    *(uint128_t *)&a1->f0x20_64 = v19 ? ((uint128_t)(((uint64_t)((uint32_t)(v11 >> 32) | 1) << 32) | (uint32_t)v11) << 64) | v12 : v18;
                    v20 = v19 ? v12 : (uint64_t)v18;
                    v21 = v19 ? v11 : (uint64_t)(v18 >> 64);
                    v6 = v6;
                    if (((v12 ^ v20) | (v11 ^ v21)) != 0) {
                        v11 = v21;
                        v12 = v20;
                        continue;
                    }
                    sub_1402a1be0(a1->f0x30_64, 1);
                    v11 = a1->f0x28_64;
                    v12 = a1->f0x20_64;
                    continue;
                }
                v17 = v5;
                v8 = (void *)v4;
            }
            a1->f0x10_32 = v17;
            return v8;
        }
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0xc_64 = 0x400000000;
        *(uint32_u *)a1->f0x0_64 = 0;
        a1->f0x14_32 = 0;
        v6 = 4;
        v7 = v_shuffle64x2((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x28_64, 0, 2);
    }
}
