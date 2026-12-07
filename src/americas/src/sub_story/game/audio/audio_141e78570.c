#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e78570.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c57fb0.h"

int8_t sub_141e78570(void *a1, float a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v35, v38, v39;
    uint8_t v5;
    void *v7, *v10, *v33, *v34, *v37, *v40, *v42;
    uint128_t v11, v43;
    uint64_t v20, v21, v31, v32, v36, v41;

    v1 = (uint32_t)(uint8_t)a3 * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v6 = *(uint32_u *)&g_149a62e78;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_149a62e80;
            v8 = v6 - 1;
            v9 = v4 & v8;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint8_t *)(v10 + (uint64_t)v14 * 24 + 16) == (uint8_t)a3) {
                            v15 = v6 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b21;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b21:
                            v20 = v17 >> 4;
                            v21 = v17 & 0xf;
                            goto break_b10;
                        }
                        v22 = (v13 - 1) & v13;
                        if (v22 == 0) break;
                        v13 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v9 = (v9 + 1) & v8;
            }
            v24 = *(uint32_u *)&g_149a62e7c;
            if (v24 == v6 * 1392 / 100) {
                v25 = v24;
                goto continue_b23;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v10 + v26) = v5;
            *(uint32_u *)&g_149a62e7c = *(uint32_u *)&g_149a62e7c + 1;
            v27 = (v9 << 4) | v26;
            v7 = *(ptr_u *)&g_149a62e80;
            v28 = *(uint32_u *)&g_149a62e78 << 4;
            if (v27 == v28) {
                v29 = v27;
            } else {
                v29 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            v21 = v29 & 0xf;
            v20 = v29 >> 4;
            v31 = v20 * 400 + (uint64_t)v7 + v21 * 24;
            *(uint8_t *)(v31 + 16) = a3;
            *(uint128_u *)(v31 + 24) = 0;
            break;
        }
        v25 = 0;
    continue_b23:
        sub_145c57fb0(v25 << 1);
        a3 = (uint32_t)a3;
    }
break_b10:
    v32 = v20 * 400 + (uint64_t)v7 + v21 * 24;
    v33 = (void *)(v32 + 24);
    v34 = (void *)(v32 + 28);
    v35 = *(uint32_u *)v34;
    if (v35 != *(uint32_u *)v33) {
        v36 = v35;
        v37 = *(ptr_u *)(v32 + 32);
    } else {
        v38 = (v35 > 1 ? v35 >> 1 : 1) + v35;
        v37 = (void *)sub_144d9c140(16, ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6));
        v39 = *(uint32_u *)v34;
        if (v39 != 0) {
            memcpy(v37, *(uint64_u *)(v32 + 32), ((uint64_t)v39 << 4) + ((uint64_t)v39 << 6));
        }
        v40 = (void *)(v32 + 32);
        v41 = *(uint64_u *)v40;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        *(ptr_u *)v40 = v37;
        *(uint32_u *)v33 = v38;
        v36 = *(uint32_u *)v34;
    }
    *(uint32_u *)v34 = v36 + 1;
    v42 = v37 + (uint64_t)(uint32_t)v36 * 80;
    *(uint128_t *)v42 = *(uint128_t *)(a1 + 48);
    v43 = *(uint128_t *)(a1 + 32);
    *(v256_u *)(v42 + 16) = *(v256_u *)a1;
    *(uint128_t *)(v42 + 48) = v43;
    *(float_u *)(v42 + 64) = a2;
    *(uint8_t *)(v42 + 68) = a4;
    return *(uint8_t *)v34 - 1;
}
