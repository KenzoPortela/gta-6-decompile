#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a16d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

int32_t sub_1435a16d0(struct s_1435a16d0_0 *a1, struct s_1435a16d0_1 *a2, uint8_t a3)
{
    uint8_t v1, v4, v11;
    uint32_t v2, v3, v6, v13, v19, v20, v21, v22, v24, v25, v26, v27, v32;
    struct s_1435a16d0_32 *v5;
    int64_t v7, v10, v23, v29, v30, v31;
    uint128_t v8, v9, v14, v15, v16, v18;
    uint16_t v12, v17;
    bool v28;

    v1 = a2 == NULL;
    if ((v1 & a3) != 0 || *(uint16_u *)&g_1492aefa8 > 31) {
        return 0xffffffff;
    }
    v2 = *(uint32_u *)&g_1492b6104;
    *(uint32_u *)&g_1492b6104 = v2 + 1;
    a1->f0x68_8 = 1;
    a1->f0x69_8 = a3;
    if (__builtin_expect(!!((v1 | (a3 ^ 1)) != 0), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x6c_32 = v3;
    a1->f0x48_8 = 0;
    v7 = a1->f0x60_64;
    v8 = *(uint128_t *)((void *)a1 + 16);
    v9 = *(uint128_t *)((void *)a1 + 48);
    v10 = a1->f0x40_64;
    v12 = a1->f0x4a_16;
    v11 = a1->f0x49_8;
    v13 = a1->f0x4c_32;
    v14 = *(uint128_t *)((void *)a1 + 80);
    v15 = v_fadd32x4((uint128_t)v7, (uint128_t)v7);
    v16 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
    *(uint128_t *)((void *)a1 + 32) = v16;
    v17 = a1->f0x6a_16;
    v18 = *(uint128_t *)((void *)a1 + 112);
    v19 = a1->f0x80_32;
    v20 = *(uint32_u *)&g_1492aefb0;
    if (*(uint32_u *)&g_1492aefb8 - *(uint32_u *)&g_1492aefb4 >= v20) {
        return v2;
    }
    v21 = v20;
    do {
        v22 = v21 - 1;
        v23 = *(uint32_u *)&g_1492aefb8;
        for (;;) {
            v24 = *(uint32_u *)(*(uint64_u *)&g_1492aefc0 + ((uint64_t)((uint32_t)v23 & v22) << 2));
            if (v24 != (uint32_t)v23) {
                v25 = *(uint32_u *)&g_1492aefb8;
                if (v24 < (uint32_t)v23) break;
                v23 = v25;
            } else {
                v26 = v23 + 1;
                v27 = atomic_cas32((uint64_t)&g_1492aefb8, (uint32_t)v23, v26);
                v28 = (uint32_t)v23 == v27;
                v29 = v28 ? v23 : (uint64_t)v27;
                if ((uint32_t)v23 == v27) {
                    v30 = (uint32_t)v29 & v22;
                    v31 = *(uint64_u *)&g_1492aefc8 + v30 * 160;
                    *(uint32_u *)v31 = v2;
                    *(uint128_t *)(v31 + 32) = v8;
                    *(uint128_t *)(v31 + 48) = v16;
                    *(uint128_t *)(v31 + 64) = v9;
                    *(uint64_u *)(v31 + 80) = v10;
                    *(uint8_t *)(v31 + 88) = 0;
                    *(uint8_t *)(v31 + 89) = v11;
                    *(uint16_u *)(v31 + 90) = v12;
                    *(uint32_u *)(v31 + 92) = v13;
                    *(uint128_t *)(v31 + 96) = v14;
                    *(uint64_u *)(v31 + 112) = v7;
                    *(uint8_t *)(v31 + 120) = 1;
                    *(uint8_t *)(v31 + 121) = a3;
                    *(uint16_u *)(v31 + 122) = v17;
                    *(uint32_u *)(v31 + 124) = v3;
                    *(uint128_t *)(v31 + 128) = v18;
                    *(uint32_u *)(v31 + 144) = v19;
                    *(uint32_u *)(*(uint64_u *)&g_1492aefc0 + (v30 << 2)) = v26;
                    return v2;
                }
                v23 = v29;
            }
        }
        v32 = *(uint32_u *)&g_1492aefb0;
        v21 = v32;
    } while (v25 - *(uint32_u *)&g_1492aefb4 < v21);
    return v2;
}
