#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dedfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dedfe0(struct s_141dedfe0_0 *a1, struct s_141dedfe0_1 *a2, void *a3, struct s_141dedfe0_3 *a4)
{
    void *v1, *v3, *v10, *v13, *v26, *v31, *v41, *v46, *v47, *v49, *v50, *v51, *v55, *v59, *v60;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v32, v42, v52, v53, v57, v58;
    uint8_t v8;
    uint128_t v11, v56;
    uint64_t v30, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v48, v54;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (void *)a1 + 32;
    local_80 = (uint64_t)a4;
    local_70 = (uint64_t)a3;
    local_78 = (uint64_t)a2;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint32_u *)a3;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 1296;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + v15 * 80) != v7) goto continue_141dee0a1;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 1296 + (v19 & 0xf)))) {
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
                    continue_141dee0a1:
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
                if (v25 != v27) {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1296 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                } else {
                    v28 = v25;
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                v30 = (v28 & 0xf) * 80 + ((uint64_t)(v28 >> 4) * 1296 + (uint64_t)v26);
                *(uint32_u *)(v30 + 16) = *(uint32_u *)a3;
                *(uint32_u *)(v30 + 24) = a4->f0x0_32;
                v31 = (void *)(v30 + 32);
                if ((int8_t)a4->f0x17_8 < 0) {
                    *(uint128_u *)v31 = *(uint128_u *)&a4->f0x8_64;
                } else {
                    sub_1401bd1f0(v31, a4->f0x8_64, a4->f0x10_16);
                }
                *(uint64_u *)(v30 + 80) = a4->f0x38_64;
                *(v256_u *)(v30 + 48) = *(v256_u *)((void *)a4 + 24);
                *(uint32_u *)(v30 + 88) = a4->f0x40_32;
                *(uint16_u *)(v30 + 92) = a4->f0x44_16;
                break;
            }
            v4 = v23;
            v5 = v2;
        }
        v32 = v4 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = (v37 >> 16) | v37;
        v39 = v38 + 1;
        v40 = v39 >> 4;
        if (v38 < 31) {
            v41 = v1;
            v42 = 1;
        } else {
            v41 = (void *)sub_144d9c140(16, v40 * 1296);
            v42 = (uint32_t)(v39 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v41;
        a1->f0x0_32 = v42;
        v43 = v40 * 1296;
        v44 = (uint64_t)v5 * 1296 + (uint64_t)v3;
        v45 = 0;
        do {
            *(uint64_u *)(v41 + v45) = 0x8080808080808080;
            *(uint64_u *)(v41 + v45 + 8) = 0x8080808080808080;
            v45 = v45 + 1296;
        } while (v43 != v45);
        if (v5 != 0) {
            v46 = v3;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b21;
                    v50 = (void *)a1->f0x10_64;
                    v51 = v47 + v48 * 80;
                    v52 = *(uint32_u *)v51;
                    v53 = a1->f0x0_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = v50 + v54 * 1296;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                    v59 = v55 + v58 * 80;
                    *(uint32_u *)(v59 + 16) = *(uint32_u *)v51;
                    *(uint32_u *)(v59 + 24) = *(uint32_u *)(v51 + 8);
                    v60 = v51 + 16;
                    *(uint128_u *)(v59 + 32) = *(uint128_u *)v60;
                    *(uint128_u *)v60 = 0;
                    *(uint64_u *)(v59 + 80) = *(uint64_u *)(v51 + 64);
                    *(v256_u *)(v59 + 48) = *(v256_u *)(v51 + 32);
                    *(uint16_u *)(v59 + 92) = *(uint16_u *)(v51 + 76);
                    *(uint32_u *)(v59 + 88) = *(uint32_u *)(v51 + 72);
                    *(uint8_t *)v49 = 128;
                    sub_1403c9020(v60);
                continue_b21:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 1296;
            } while ((uint64_t)v46 != v44);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
