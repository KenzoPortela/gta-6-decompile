#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14556bc00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_14044df00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14556bc00(struct s_14556bc00_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v50, v51, v52, v53, v54, v58, v59;
    uint8_t v5;
    void *v7, *v12, *v15, *v28, *v44, *v45, *v47, *v48, *v49, *v56;
    uint128_t v13, v57;
    uint64_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v55;

    v1 = (((uint32_t)a3 >> 16) ^ (uint32_t)a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v6 = a1->f0xb0_32;
        v7 = (void *)a1->f0xb8_64;
        if (v6 == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v6 - 1;
            v11 = v10 & v4;
            for (;;) {
                v12 = v7 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (v17 << 4)) != (uint32_t)a3) goto continue_14556be12;
                        v18 = v6 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                            *(ptr_u *)(v7 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24) = a2;
                            return;
                        }
                        v21 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                v20 = v21;
                                *(ptr_u *)(v7 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24) = a2;
                                return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v18 != v21);
                        v20 = v18;
                        *(ptr_u *)(v7 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24) = a2;
                        return;
                    continue_14556be12:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v10;
            }
            v25 = a1->f0xb4_32;
            if (v25 != v6 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v5;
                a1->f0xb4_32 = a1->f0xb4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0xb8_64;
                v29 = a1->f0xb0_32 << 4;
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
                v32 = ((v30 & 0xf) << 4) + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 272);
                *(uint32_u *)(v32 + 16) = a3;
                *(ptr_u *)(v32 + 24) = a2;
                break;
            }
            v8 = v25;
            v9 = v6;
        }
        v33 = v8 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 272;
        v41 = sub_144d9c140(16, v40);
        a1->f0xb8_64 = v41;
        a1->f0xb0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 272;
        } while (v40 != v42);
        a3 = (uint32_t)a3;
        if (v9 != 0) {
            v43 = (uint64_t)v9 * 272 + (uint64_t)v7;
            v44 = v7;
            for (;;) {
                v45 = v44 + 16;
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b33;
                    v48 = (void *)a1->f0xb8_64;
                    v49 = v45 + (v46 << 4);
                    v50 = *(uint32_u *)v49;
                    v51 = a1->f0xb0_32 - 1;
                    v52 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                    v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                    v54 = (v53 >> 16) ^ v53;
                    v55 = (v54 >> 7) & v51;
                    for (;;) {
                        v56 = v48 + v55 * 272;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v51;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v54 & 0x7f;
                    *(uint128_u *)(v56 + (v59 << 4) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b33:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = v44 + 272;
                if ((uint64_t)v44 == v43) break;
            }
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    return;
}
