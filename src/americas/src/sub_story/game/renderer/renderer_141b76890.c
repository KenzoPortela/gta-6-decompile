#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76890.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141b76890(struct s_141b76890_0 *a1, struct s_141b76890_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v47, v48, v49, v50, v54, v55;
    void *v2, *v12, *v27, *v41, *v42, *v44, *v45, *v46, *v52;
    uint16_t v5;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v51;
    uint64_t local_60;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint16_u *)a3;
            v6 = v1 - 1;
            v7 = (uint32_t)v5 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint16_u *)(v12 + (v16 << 4) + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (__builtin_expect(!!(v18 != v17), 0)) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return v20;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (__builtin_expect(!!(v26 == v28), 1)) {
                    v20 = v26;
                } else {
                    v20 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
                        v29 = v20 + 1;
                        if (v28 == v29) {
                            v20 = v28;
                            break;
                        }
                        v20 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v20;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 272;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 272;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v41 = v2;
            for (;;) {
                v42 = v41 + 16;
                local_60 = (uint64_t)v42;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b36;
                    v45 = (void *)a1->f0x8_64;
                    v46 = v42 + (v43 << 4);
                    v47 = a1->f0x0_32 - 1;
                    v48 = (uint32_t)*(uint16_u *)v46 * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (v50 >> 7) & v47;
                    for (;;) {
                        v52 = v45 + v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v47;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    *(uint128_u *)(v52 + (v55 << 4) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b36:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 272;
                if ((uint64_t)v41 == v40) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return v20;
}
