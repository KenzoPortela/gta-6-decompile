#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f78c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int8_t sub_1424f78c0(struct s_1424f78c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v29, v30, v31;
    void *v7, *v11, *v27;
    uint128_t v8, v12, v24, v28;
    uint64_t v15;

    v1 = a1->f0x20_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    if ((a2 & 4) != 0) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x28_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v3;
                v11 = v7 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + (v15 << 3) + 16) == v2) {
                            v16 = v10 << 4;
                            v17 = 8;
                            v18 = (uint32_t)v15 | v16;
                            return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 520) & v17) != 0;
                        }
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v17 = 8;
                    v18 = 0xffffffff;
                    return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 520) & v17) != 0;
                }
                v9 = v10 + 1;
            }
        }
        v7 = (void *)a1->f0x28_64;
        v17 = 8;
    } else {
        if (v1 != 0) {
            v20 = v1 - 1;
            v21 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v7 = (void *)a1->f0x28_64;
            v24 = (uint8_t)v23 & 0x7f;
            v25 = v23 >> 7;
            for (;;) {
                v26 = v25 & v20;
                v27 = v7 + (uint64_t)v26 * 144;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v15 = ctz32(v30);
                        if (*(uint32_u *)(v27 + (v15 << 3) + 16) == v2) {
                            v16 = v26 << 4;
                            v17 = 4;
                            v18 = (uint32_t)v15 | v16;
                            return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 520) & v17) != 0;
                        }
                        v31 = (v30 - 1) & v30;
                        v30 = v31;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                    v17 = 4;
                    v18 = 0xffffffff;
                    return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 520) & v17) != 0;
                }
                v25 = v26 + 1;
            }
        }
        v7 = (void *)a1->f0x28_64;
        v17 = 4;
    }
    v18 = 0xffffffff;
    return (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 520) & v17) != 0;
}
