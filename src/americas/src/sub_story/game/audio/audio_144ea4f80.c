#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea4f80.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"

struct s_144ea4f80_0 *sub_144ea4f80(struct s_144ea4f80_0 *a1, struct s_144ea4f80_1 *a2)
{
    uint32_t v1, v21, v22, v31, v34, v45, v48, v52, v54, v55;
    uint64_t v2, v3, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35, v38, v41, v42, v43, v44, v46, v47,
        v49, v56;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v32, *v36, *v37, *v39, *v40, *v50, *v57, *v58;
    uint128_t v51, v53;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 208;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144ea5460(v4 + 40);
            }
            v6 = v4 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144ea5460(v4 + 52);
            }
            v7 = v4 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144ea5460(v4 + 64);
            }
            v8 = v4 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144ea5460(v4 + 76);
            }
            v9 = v4 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144ea5460(v4 + 88);
            }
            v10 = v4 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144ea5460(v4 + 100);
            }
            v11 = v4 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144ea5460(v4 + 112);
            }
            v12 = v4 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144ea5460(v4 + 124);
            }
            v13 = v4 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144ea5460(v4 + 136);
            }
            v14 = v4 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144ea5460(v4 + 148);
            }
            v15 = v4 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144ea5460(v4 + 160);
            }
            v16 = v4 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144ea5460(v4 + 172);
            }
            v17 = v4 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144ea5460(v4 + 184);
            }
            v18 = v4 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144ea5460(v4 + 196);
            }
            v19 = v4 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144ea5460(v4 + 208);
            }
            v20 = v4 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144ea5460(v4 + 220);
            }
            v3 = v3 + 208;
        } while (v2 != v3);
    }
    a1->f0x0_64 = 4;
    v21 = a2->f0x0_32;
    v22 = a2->f0x4_32;
    if (v22 == 0 || (v21 & 0xfffffff) != 4) {
        a1->f0x0_32 = v21;
        a1->f0x4_32 = v22;
        a2->f0x0_64 = 4;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 224) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 232) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 432) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 440) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 640) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 648) = 0x8080808080808080;
    } else {
        if (v22 < 14) {
            v23 = 832;
        } else {
            v24 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v25 = (v24 >> 1) | v24;
            v26 = (v25 >> 2) | v25;
            v27 = (v26 >> 4) | v26;
            v28 = (v27 >> 8) | v27;
            v29 = (v28 >> 16) | v28;
            v30 = (v29 >> 32) | v29;
            if (v30 > 78) {
                v31 = (uint32_t)((v30 + 1) >> 4);
                a1->f0x0_32 = v31;
                v23 = (uint64_t)v31 * 208;
            } else {
                v23 = 832;
            }
        }
        v32 = (void *)a1 + 16;
        v33 = 0;
        do {
            *(uint64_u *)((void *)a1 + v33 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v33 + 24) = 0x8080808080808080;
            v33 = v33 + 208;
        } while (v23 != v33);
        v34 = a2->f0x0_32;
        if (v34 != 0) {
            v35 = (uint64_t)a2 + (uint64_t)v34 * 208 + 16;
            v36 = (void *)a2 + 16;
            do {
                v37 = v36 + 16;
                v38 = 0;
                do {
                    v39 = v36 + v38;
                    if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b47;
                    v40 = v37 + v38 * 12;
                    v41 = *(uint8_t *)(v40 + 5);
                    v42 = (((uint64_t)*(uint8_t *)(v40 + 4) + 0x651e95c4d06fbfb1) ^ v41) * 0x9ddfea08eb382d69;
                    v43 = ((v42 >> 47) ^ (v41 ^ v42)) * 0x9ddfea08eb382d69;
                    v44 = ((v43 >> 47) ^ v43) * 0x9ddfea08eb382d69;
                    v45 = a1->f0x0_32 - 1;
                    v46 = (((uint64_t)*(uint32_u *)v40 + 0x651e95c4d06fbfb1) ^ v44) * 0x9ddfea08eb382d69;
                    v47 = ((v46 >> 47) ^ (v44 ^ v46)) * 0x9ddfea08eb382d69;
                    v48 = ((v47 >> 47) ^ v47) * 0x9ddfea08eb382d69;
                    v49 = (v48 >> 7) & v45;
                    v50 = v32 + v49 * 208;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                    if (v52 == 0) {
                        for (;;) {
                            v49 = ((uint32_t)v49 + 1) & v45;
                            v50 = v32 + v49 * 208;
                            v53 = *(uint128_t *)v50;
                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            if (v54 != 0) {
                                v55 = v54;
                                break;
                            }
                        }
                    } else {
                        v55 = v52;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v50 + v56) = (uint8_t)v48 & 0x7f;
                    v57 = v40 + 8;
                    v58 = v50 + v56 * 12;
                    *(uint64_u *)(v58 + 16) = *(uint64_u *)v40;
                    sub_144ea55a0(v58 + 24, v57);
                    *(uint8_t *)v39 = 128;
                    sub_144ea5460(v57);
                continue_b47:
                    v38 = v38 + 1;
                } while (v38 != 16);
                v36 = v36 + 208;
            } while ((uint64_t)v36 != v35);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
