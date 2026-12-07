#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1f80.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

struct s_1455c1f80_0 *sub_1455c1f80(struct s_1455c1f80_0 *a1, struct s_1455c1f80_1 *a2)
{
    uint32_t v1, v21, v22, v31, v34, v42, v45, v49, v51, v52;
    uint64_t v2, v3, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35, v37, v41, v43, v44, v46, v53;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v32, *v36, *v38, *v39, *v40, *v47, *v54;
    uint128_t v48, v50;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 400;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v4 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 400;
        } while (v2 != v3);
    }
    a1->f0x0_64 = 2;
    v21 = a2->f0x0_32;
    v22 = a2->f0x4_32;
    if (__builtin_expect(!!(v22 == 0 || (v21 & 0xfffffff) != 2), 0)) {
        a1->f0x0_32 = v21;
        a1->f0x4_32 = v22;
        a2->f0x0_64 = 2;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 416) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 424) = 0x8080808080808080;
    } else {
        if (v22 < 14) {
            v23 = 800;
        } else {
            v24 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v25 = (v24 >> 1) | v24;
            v26 = (v25 >> 2) | v25;
            v27 = (v26 >> 4) | v26;
            v28 = (v27 >> 8) | v27;
            v29 = (v28 >> 16) | v28;
            v30 = (v29 >> 32) | v29;
            if (v30 > 46) {
                v31 = (uint32_t)((v30 + 1) >> 4);
                a1->f0x0_32 = v31;
                v23 = (uint64_t)v31 * 400;
            } else {
                v23 = 800;
            }
        }
        v32 = (void *)a1 + 16;
        v33 = 0;
        do {
            *(uint64_u *)((void *)a1 + v33 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v33 + 24) = 0x8080808080808080;
            v33 = v33 + 400;
        } while (v23 != v33);
        v34 = a2->f0x0_32;
        if (v34 != 0) {
            v35 = (uint64_t)a2 + (uint64_t)v34 * 400 + 16;
            v36 = (void *)a2 + 16;
            do {
                v37 = 0;
                do {
                    v38 = v36 + v37;
                    if (sub_overflow_s8(0, *(uint8_t *)v38)) goto continue_b30;
                    v39 = v36 + v37 * 24;
                    v40 = v39 + 16;
                    v41 = *(uint64_u *)v40;
                    v42 = a1->f0x0_32 - 1;
                    v43 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd;
                    v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                    v45 = (v44 >> 33) ^ v44;
                    v46 = (v45 >> 7) & v42;
                    v47 = v32 + v46 * 400;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                    if (v49 == 0) {
                        for (;;) {
                            v46 = ((uint32_t)v46 + 1) & v42;
                            v47 = v32 + v46 * 400;
                            v50 = *(uint128_t *)v47;
                            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            if (v51 != 0) {
                                v52 = v51;
                                break;
                            }
                        }
                    } else {
                        v52 = v49;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v47 + v53) = (uint8_t)v45 & 0x7f;
                    v54 = v47 + v53 * 24;
                    *(uint64_u *)(v54 + 32) = *(uint64_u *)(v39 + 32);
                    *(uint128_u *)(v54 + 16) = *(uint128_u *)v40;
                    *(uint8_t *)v38 = 128;
                continue_b30:
                    v37 = v37 + 1;
                } while (v37 != 16);
                v36 = v36 + 400;
            } while ((uint64_t)v36 != v35);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
