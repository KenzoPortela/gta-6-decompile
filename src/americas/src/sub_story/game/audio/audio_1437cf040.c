#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437cf040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1437cf040(struct s_1437cf040_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v49, v50, v51, v52, v53, v58;
    uint8_t v6;
    void *v8, *v14, *v45, *v47, *v54, *v56;
    uint128_t v15, v57;
    uint64_t v22, v23, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v55, v59;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v6 = (uint8_t)v4 & 0x7f;
    v5 = v4 >> 7;
    for (;;) {
        v7 = a1->f0x68_32;
        v8 = (void *)a1->f0x70_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = v5;
            for (;;) {
                v13 = v12 & v11;
                v14 = v8 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != a2) goto continue_1437cf107;
                        v19 = v7 << 4;
                        v20 = v18 | (v13 << 4);
                        if (v20 == v19) {
                            v21 = v19;
                            v22 = v21 >> 4;
                            v23 = v21 & 0xf;
                            *(uint32_u *)(v8 + v22 * 144 + (v23 << 3) + 20) = v1;
                            return v23;
                        }
                        v24 = v20;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) {
                                v21 = v24;
                                v22 = v21 >> 4;
                                v23 = v21 & 0xf;
                                *(uint32_u *)(v8 + v22 * 144 + (v23 << 3) + 20) = v1;
                                return v23;
                            }
                            v25 = v24 + 1;
                            v24 = v25;
                        } while (v19 != v24);
                        v21 = v19;
                        v22 = v21 >> 4;
                        v23 = v21 & 0xf;
                        *(uint32_u *)(v8 + v22 * 144 + (v23 << 3) + 20) = v1;
                        return v23;
                    continue_1437cf107:
                        v26 = (v17 - 1) & v17;
                        v17 = v26;
                    } while (v17 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) break;
                v12 = v13 + 1;
            }
            v28 = a1->f0x6c_32;
            if (v28 != v7 * 1392 / 100) {
                v29 = ctz32(v27);
                *(uint8_t *)(v14 + v29) = v6;
                a1->f0x6c_32 = a1->f0x6c_32 + 1;
                v8 = (void *)a1->f0x70_64;
                v31 = a1->f0x68_32 << 4;
                v30 = (v13 << 4) | v29;
                if (__builtin_expect(!!(v30 == v31), 0)) {
                    v32 = v30;
                } else {
                    v32 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v32 >> 4) * 144 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                v22 = v32 >> 4;
                v23 = v32 & 0xf;
                *(uint32_u *)(v8 + v22 * 144 + (v23 << 3) + 16) = a2;
                break;
            }
            v9 = v28;
            v10 = v7;
        }
        v34 = v9 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 & 0xfffffffffffffff0) * 9;
        v42 = sub_144d9c140(16, v41);
        a1->f0x70_64 = v42;
        a1->f0x68_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 144;
        } while (v41 != v43);
        if (v10 != 0) {
            v44 = (uint64_t)v10 * 144 + (uint64_t)v8;
            v45 = v8;
            do {
                v46 = 0;
                do {
                    v47 = v45 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = (uint64_t)v45 + (v46 << 3) + 16;
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0x68_32 - 1;
                    v51 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = (void *)a1->f0x70_64;
                    v55 = (v53 >> 7) & v50;
                    for (;;) {
                        v56 = v54 + v55 * 144;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v50;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                    *(uint64_u *)(v56 + (v59 << 3) + 16) = *(uint64_u *)v48;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = v45 + 144;
            } while ((uint64_t)v45 != v44);
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    *(uint32_u *)(v8 + v22 * 144 + (v23 << 3) + 20) = v1;
    return v23;
}
