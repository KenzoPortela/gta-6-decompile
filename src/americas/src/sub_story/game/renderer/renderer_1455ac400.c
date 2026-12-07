#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac400.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_1455ac400(struct s_1455ac400_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5;
    int32_t v2, v6, v11, v12, v13, v14, v18, v19;
    uint64_t v4, v9, v10, v15, v16, v23, v24, v27, v28;
    uint128_t v7, v21, v25;
    bool v8, v22, v26;
    int32_t v17, v20;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (void *)a1 + 32;
    v4 = a2 >> 32;
    v5 = v1 + (uint32_t)a2;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 | 0x80000000;
    v7 = *(uint128_t *)v3;
    v8 = v7 == 0;
    *(uint128_t *)v3 = v8 ? 0 : v7;
    v9 = v8 ? 0 : (uint64_t)v7;
    v10 = v8 ? 0 : (uint64_t)(v7 >> 64);
    v11 = v9 >> 32;
    if ((int32_t)((uint32_t)(a2 >> 32) - (uint32_t)(v9 >> 32)) < 0) {
        return;
    }
    v12 = v6 + (uint32_t)a2;
    if (v12 >= v2) {
        v13 = v2;
    } else {
        v13 = 0;
    }
    v14 = v12 - v13;
    v15 = (uint32_t)(v4 + 1);
    do {
        if (v11 == (uint32_t)(a2 >> 32)) {
            v16 = v14;
            v17 = *(uint32_u *)(v1 + v16);
            if (v17 < 0) {
                v18 = v17;
                for (;;) {
                    v19 = (v18 & 0x7fffffff) + (uint32_t)v16;
                    v15 = (uint32_t)v15 + 1;
                    v16 = v19 - (v19 < v2 ? 0 : v2);
                    v20 = *(uint32_u *)(v1 + v16);
                    if (v20 > -1) {
                        v14 = v16;
                        break;
                    }
                    v18 = v20;
                }
            }
            v21 = *(uint128_t *)v3;
            v22 = v21 == (((uint128_t)v10 << 64) | v9);
            *(uint128_t *)v3 = v22 ? ((uint128_t)((v10 & 0xfffffffe00000000) | (uint32_t)(v10 + 1)) << 64) | ((v15 << 32) | v16) : v21;
            v23 = v22 ? v9 : (uint64_t)v21;
            v24 = v22 ? v10 : (uint64_t)(v21 >> 64);
            if (((v9 ^ v23) | (v10 ^ v24)) != 0) {
                v9 = v23;
                v10 = v24;
                goto continue_b10;
            }
            if ((v10 >> 32) & 1) {
                sub_144daa220(a1->f0x30_64, 1); return;
            }
            return;
        }
        v25 = *(uint128_t *)v3;
        v26 = v25 == (((uint128_t)v10 << 64) | v9);
        *(uint128_t *)v3 = v26 ? ((uint128_t)((uint32_t)(v10 + 1) | (v10 & 0xffffffff00000000)) << 64) | v9 : v25;
        v27 = v26 ? v9 : (uint64_t)v25;
        v28 = v26 ? v10 : (uint64_t)(v25 >> 64);
        if (__builtin_expect(!!(((v9 ^ v27) | (v10 ^ v28)) == 0), 1)) {
            return;
        }
        v9 = v27;
        v10 = v28;
    continue_b10:
        v11 = v9 >> 32;
    } while ((int32_t)((uint32_t)(a2 >> 32) - (uint32_t)(v9 >> 32)) > -1);
    return;
}
