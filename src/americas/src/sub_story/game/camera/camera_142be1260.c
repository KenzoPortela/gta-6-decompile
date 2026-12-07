#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be1260.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458348f0.h"

void sub_142be1260(struct s_142be1260_0 *a1, struct s_142be1260_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v49, v50, v51, v52, v53, v58, v59;
    void *v2, *v12, *v15, *v28, *v44, *v45, *v47, *v48, *v54, *v56;
    uint8_t v10;
    uint128_t v13, v57;
    uint64_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v55;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (v17 << 4)) != v6) goto continue_142be1329;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142be1329:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                v32 = ((v30 & 0xf) << 4) + ((uint64_t)(v30 >> 4) * 272 + (uint64_t)v28);
                *(uint32_u *)(v32 + 16) = *(uint32_u *)a3;
                sub_1458348f0(v32 + 20); return;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 272;
        v41 = sub_144d9c140(16, v40);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 272;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v44 = v2;
            do {
                v45 = v44 + 16;
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = v45 + (v46 << 4);
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0x0_32 - 1;
                    v51 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = (void *)a1->f0x8_64;
                    v55 = (v53 >> 7) & v50;
                    for (;;) {
                        v56 = v54 + v55 * 272;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v50;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                    *(uint128_u *)(v56 + (v59 << 4) + 16) = *(uint128_u *)v48;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = v44 + 272;
            } while ((uint64_t)v44 != v43);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
}
