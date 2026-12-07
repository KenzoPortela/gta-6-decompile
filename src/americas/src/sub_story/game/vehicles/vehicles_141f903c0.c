#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141f903c0(struct s_141f903c0_0 *a1, struct s_141f903c0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v32, v48, v51, v56, v58, v59;
    void *v2, *v12, *v27, *v43, *v45, *v52, *v54;
    uint64_t v5, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v47, v49, v50, v53,
        v60;
    uint8_t v10;
    uint128_t v13, v55, v57;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b32;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b32:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return v17;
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
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                v31 = v28;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 & 0xfffffffffffffff0) * 9;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v43 = v2;
            for (;;) {
                v44 = 0;
                do {
                    v45 = v43 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b16;
                    v46 = (uint64_t)v43 + (v44 << 3) + 16;
                    v47 = *(uint64_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
                    v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                    v51 = (v50 >> 33) ^ v50;
                    v52 = (void *)a1->f0x8_64;
                    v53 = (v51 >> 7) & v48;
                    v54 = v52 + v53 * 144;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v56 == 0) {
                        for (;;) {
                            v53 = ((uint32_t)v53 + 1) & v48;
                            v54 = v52 + v53 * 144;
                            v57 = *(uint128_t *)v54;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v58 != 0) {
                                v59 = v58;
                                break;
                            }
                        }
                    } else {
                        v59 = v56;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(v54 + v60) = (uint8_t)v51 & 0x7f;
                    *(uint64_u *)(v54 + (v60 << 3) + 16) = *(uint64_u *)v46;
                    *(uint8_t *)v45 = 128;
                continue_b16:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 144;
                if ((uint64_t)v43 == v42) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return v31;
}
