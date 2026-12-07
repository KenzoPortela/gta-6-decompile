#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a260.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a240.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c880.h"

void sub_14354a260(struct s_14354a260_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v25, v26, v28, v31, v33;
    void *v2, *v11, *v14, *v22, *v23, *v24, *v27;
    uint128_t v8, v12, v34;
    uint64_t v21, v29, v32;
    v256_t v30;
    uint8_t local_2e8[40];
    uint8_t local_2c0[32];
    uint8_t local_298[256];
    uint8_t local_198[28];
    uint32_t local_178;
    uint8_t local_168[8];
    uint8_t local_158[284];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = (void *)a1->f0x8_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 5136;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + v16 * 320) != a3) goto continue_14354a2fd;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        goto L_b16;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b16;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 5136 + (v3 & 0xf)))) goto L_b16;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b16;
                        }
                        v3 = v19;
                    }
                continue_14354a2fd:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b16:
    v21 = (v3 & 0xf) * 320 + (uint64_t)(v3 >> 4) * 5136;
    if (v21 != (uint64_t)(v1 & 0xfffffff) * 5136) {
        v22 = v2 + v21;
        v23 = v22 + 16;
        v24 = v22 + 36;
        v25 = *(uint32_u *)v24;
        if (v25 != *(uint32_u *)(v22 + 32)) {
            v26 = v25 + 1;
            v27 = v23 + ((uint64_t)v25 << 5) + 32;
            *(uint32_u *)v24 = v26;
            ((void (*)(FD_ANYARGS))sub_14354a240)(v27, (uint8_t)v26);
            *(v256_u *)v27 = *(v256_u *)a2;
        }
    } else {
        *(uint64_u *)&local_198[4] = 0x3f00000000000000;
        *(uint64_u *)&local_198[12] = 0;
        sub_14090fb80(local_198);
        *(uint64_u *)&local_2c0[24] = 8;
        sub_14090fb80(local_198);
        v28 = *(uint32_u *)&local_2c0[28];
        v29 = (uint64_t)local_2e8 + ((uint64_t)v28 << 5) + 80;
        *(uint32_u *)&local_2c0[28] = v28 + 1;
        sub_14354a240(v29);
        v30 = *(v256_u *)a2;
        local_178 = a3;
        *(uint64_u *)local_168 = 8;
        *(v256_u *)v29 = v30;
        v31 = *(uint32_u *)&local_2c0[28];
        if (v31 != 0) {
            v32 = (uint64_t)v31 << 5;
            if (v31 >= 9) {
                *(uint32_u *)local_168 = v31;
            }
            memcpy(local_158, local_298, v32);
            *(uint32_u *)&local_168[4] = v31;
        }
        v33 = *(uint32_u *)&local_198[8];
        v34 = *(uint128_u *)&local_198[12];
        *(uint64_u *)&local_158[256] = *(uint64_u *)local_198;
        *(uint32_u *)&local_158[264] = v33;
        *(uint128_u *)&local_158[268] = v34;
        sub_145d5c880(a1, local_2c0, &local_178, local_168);
    }
    a1->f0x30_8 = 1;
    return;
}
