#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443768d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443768d0(struct s_1443768d0_0 *a1, struct s_1443768d0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v13, *v26, *v39, *v44, *v45, *v47, *v48, *v49, *v53, *v57;
    uint32_t v2, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v40, v50, v51, v55;
    uint64_t v7, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v46, v52, v56;
    uint8_t v8;
    uint128_t v11, v54;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint64_u *)a3;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = ((uint32_t)v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != v7) goto continue_14437697c;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b31;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b31:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14437697c:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v10 + v24) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v9 << 4) | v24;
                v26 = (void *)a1->f0x10_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v23;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = (v35 >> 16) | v35;
        v37 = v36 + 1;
        v38 = v37 >> 4;
        if (v36 < 31) {
            v39 = v1;
            v40 = 1;
        } else {
            v39 = (void *)sub_144d9c140(16, v38 * 400);
            v40 = (uint32_t)(v37 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v39;
        a1->f0x0_32 = v40;
        v41 = v38 * 400;
        v42 = (uint64_t)v5 * 400 + (uint64_t)v3;
        v43 = 0;
        do {
            *(uint64_u *)(v39 + v43) = 0x8080808080808080;
            *(uint64_u *)(v39 + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 400;
        } while (v41 != v43);
        if (v5 != 0) {
            v44 = v3;
            do {
                v45 = v44 + 16;
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b21;
                    v48 = (void *)a1->f0x10_64;
                    v49 = v45 + v46 * 24;
                    v50 = *(uint64_u *)v49;
                    v51 = a1->f0x0_32 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = v48 + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    v57 = v53 + v56 * 24;
                    *(uint64_u *)(v57 + 32) = *(uint64_u *)(v49 + 16);
                    *(uint128_u *)(v57 + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b21:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = v44 + 400;
            } while ((uint64_t)v44 != v42);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
