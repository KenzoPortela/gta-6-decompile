#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145570c90.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145570c90(struct s_145570c90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v43, v45, v46, v51;
    uint8_t v2;
    void *v4, *v10, *v24, *v39, *v41, *v44, *v49;
    uint128_t v11, v50;
    uint64_t v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v47, v48, v52;

    v1 = a2 >> 7;
    v2 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v3 = a1->f0x80_32;
        v4 = (void *)a1->f0x88_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) != a2) goto continue_145570d31;
                        v15 = v3 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            return;
                        }
                        v17 = v15 - 1;
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v18 >> 4) * 80 + ((uint32_t)v18 & 0xf)))) {
                                return;
                            }
                            if (v17 != (uint32_t)v18) {
                                v18 = (uint32_t)(v18 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_145570d31:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v20 != 0) break;
                v8 = v9 + 1;
            }
            v21 = a1->f0x84_32;
            if (v21 != v3 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (v9 << 4) | v22;
                *(uint8_t *)(v10 + v22) = v2;
                a1->f0x84_32 = a1->f0x84_32 + 1;
                v24 = (void *)a1->f0x88_64;
                v25 = a1->f0x80_32 << 4;
                if (__builtin_expect(!!(v23 == v25), 0)) {
                    v26 = v23;
                    *(uint32_u *)(v24 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
                    return;
                }
                v26 = v23;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) {
                        *(uint32_u *)(v24 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
                        return;
                    }
                    v27 = v26 + 1;
                    v26 = v27;
                } while (v25 != v26);
                v26 = v25;
                *(uint32_u *)(v24 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
                return;
            }
            v5 = v21;
            v6 = v3;
        }
        v28 = v5 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 5;
        v36 = sub_144d9c140(16, v35);
        a1->f0x88_64 = v36;
        a1->f0x80_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 80;
        } while (v35 != v37);
        if (v6 != 0) {
            v38 = (uint64_t)v6 * 80 + (uint64_t)v4;
            v39 = v4;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b19;
                    v42 = (uint64_t)v39 + (v40 << 2) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a1->f0x80_32 - 1;
                    v44 = (void *)a1->f0x88_64;
                    v46 = (v43 >> 7) & v45;
                    v47 = v46 * 80;
                    v48 = v46;
                    for (;;) {
                        v49 = v44 + v47;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v45;
                        v47 = v48 * 80;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v43 & 0x7f;
                    *(uint32_u *)(v49 + (v52 << 2) + 16) = *(uint32_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b19:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 80;
            } while ((uint64_t)v39 != v38);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
}
