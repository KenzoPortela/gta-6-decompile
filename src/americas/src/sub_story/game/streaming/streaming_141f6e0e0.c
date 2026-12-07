#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da2f0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f860.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void *sub_141f6e0e0(struct s_141f6e0e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v28, v29,
        v30, v31, v34, v39, v40;
    void *v2, *v9, *v23, *v26, *v37;
    uint128_t v6, v10, v27, v38;
    uint64_t v18, v24, v25, v32, v33, v35, v36, v41;

    sub_1406da2f0(a1, a2, a3);
    v1 = a1->f0xc8_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0xd0_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0xd0_64;
        v5 = v1 - 1;
        v6 = (uint8_t)a3 & 0x7f;
        v7 = a3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 80;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == a3) {
                        v14 = v13 | (v8 << 4);
                        if (v14 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v15 = v1 << 4;
                        if (v14 == v15) {
                            v4 = v14;
                            v3 = v14;
                            goto L_b6;
                        }
                        v4 = v14;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
                                v3 = v15;
                                goto L_b6;
                            }
                            v16 = v4 + 1;
                            if (v15 == v16) {
                                v3 = v15;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v16;
                        }
                    }
                    v17 = (v12 - 1) & v12;
                    if (v17 == 0) break;
                    v12 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    if ((uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2) == (uint64_t)(v1 << 4) * 5) {
        return a2;
    }
    v18 = sub_144da24a0(a1, *(uint32_u *)a2) + 12;
    *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b22;
        }
        v19 = v4 + 1;
        v4 = v19;
    }
L_b22:
    v20 = v3 >> 4;
    v21 = v20;
    v22 = v3 & 0xf;
    for (;;) {
        v23 = (void *)a1->f0xd0_64;
        v24 = v20;
        v25 = v24 * 80;
        v26 = v23 + v25;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
        v29 = v28 == 0 ? 16 : ctz32(v28);
        if (v20 != v21) {
            if (v29 == 0) break;
            v30 = a1->f0xc8_32;
            v31 = v30 + 0x1ffffff;
            v32 = 0;
            for (;;) {
                v33 = (uint64_t)v26 + (v32 << 2) + 16;
                v34 = (*(uint32_u *)v33 >> 7) & v31;
                if (v21 - v34 + (v21 < v34 ? v30 : 0) <= v20 - v34 + (v20 < v34 ? v30 : 0)) break;
                v32 = v32 + 1;
                if (v29 == v32) {
                    v35 = v29;
                    goto L_b33;
                }
            }
            v36 = v22;
            v37 = v23 + (uint64_t)v21 * 80;
            *(uint8_t *)(v37 + v36) = *(uint8_t *)(v26 + v32);
            *(uint32_u *)(v37 + (v36 << 2) + 16) = *(uint32_u *)v33;
            v26 = (void *)(a1->f0xd0_64 + v25);
            v38 = *(uint128_t *)v26;
            v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
            v35 = v39 == 0 ? 16 : ctz32(v39);
        } else {
            v35 = v29;
            v32 = v22;
        }
        v40 = v35 - 1;
        if (v40 != (uint32_t)v32) {
            v41 = (uint32_t)v32;
            *(uint8_t *)(v26 + v41) = *(uint8_t *)(v26 + v40);
            *(uint32_u *)(v26 + (v41 << 2) + 16) = *(uint32_u *)(v26 + ((uint64_t)v40 << 2) + 16);
            v21 = v24;
            v22 = v40;
        } else {
            v21 = v24;
            v22 = v32;
        }
    L_b33:
        if ((uint32_t)v35 != 16) {
            v23 = (void *)a1->f0xd0_64;
            break;
        }
        v20 = (v20 + 1) & (a1->f0xc8_32 - 1);
    }
    *(uint8_t *)(v23 + (uint64_t)v21 * 80 + v22) = 128;
    a1->f0xcc_32 = a1->f0xcc_32 - 1;
    return a2;
}
