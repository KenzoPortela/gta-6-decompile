#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14335c250(struct s_14335c250_0 *a1, struct s_14335c250_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v37, *v42, *v44, *v47, *v50;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v38, v46, v48, v52;
    uint8_t v8;
    uint128_t v11, v51;
    int64_t v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v43, v45, v49, v53;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v6) goto continue_14335c2ed;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14335c2ed:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x4_32;
            if (__builtin_expect(!!(v22 != v2 * 1392 / 100), 1)) {
                v23 = ctz32(v21);
                *(uint8_t *)(v10 + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x10_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (__builtin_expect(!!(v35 < 31), 0)) {
            v37 = v1;
            v38 = 1;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 9);
            v38 = (uint32_t)(v36 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v37;
        a1->f0x0_32 = v38;
        v39 = (v36 & 0xfffffffffffffff0) * 9;
        v40 = (uint64_t)v5 * 144 + (uint64_t)v3;
        v41 = 0;
        do {
            *(uint64_u *)(v37 + v41) = 0x8080808080808080;
            *(uint64_u *)(v37 + v41 + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v39 != v41);
        if (v5 != 0) {
            v42 = v3;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b21;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v48 = a1->f0x0_32 - 1;
                    v47 = (void *)a1->f0x10_64;
                    v49 = (v46 >> 7) & v48;
                    for (;;) {
                        v50 = v47 + v49 * 144;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v46 & 0x7f;
                    *(uint64_u *)(v50 + (v53 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b21:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 144;
            } while ((uint64_t)v42 != v40);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
