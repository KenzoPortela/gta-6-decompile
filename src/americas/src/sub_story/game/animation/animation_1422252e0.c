#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422252e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422252e0(struct s_1422252e0_0 *a1, uint32_t a2, void *a3)
{
    v256_t v1;
    uint32_t v2, v5, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28,
        v29, v30, v32, v42, v52, v53, v57;
    uint8_t v3;
    void *v4, *v6, *v12, *v15, *v27, *v41, *v46, *v47, *v49, *v50, *v51, *v55, *v59;
    uint128_t v13, v56;
    uint64_t v21, v31, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v48, v54, v58;

    v1 = *(v256_u *)a3;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (void *)a1 + 272;
    for (;;) {
        v5 = a1->f0xf0_32;
        v6 = (void *)a1->f0x100_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v5 - 1;
            v10 = v2;
            for (;;) {
                v11 = v10 & v9;
                v12 = v6 + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 40) != a2) goto continue_1422253ab;
                        v18 = v5 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            return;
                        }
                        v20 = v18 - 1;
                        v21 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v21 >> 4) * 656 + ((uint32_t)v21 & 0xf)))) {
                                return;
                            }
                            if (v20 != (uint32_t)v21) {
                                v21 = (uint32_t)(v21 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_1422253ab:
                        v22 = (v16 - 1) & v16;
                        v16 = v22;
                    } while (v16 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v10 = v11 + 1;
            }
            v24 = a1->f0xf4_32;
            if (v24 != v5 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (v11 << 4) | v25;
                *(uint8_t *)(v12 + v25) = v3;
                a1->f0xf4_32 = a1->f0xf4_32 + 1;
                v27 = (void *)a1->f0x100_64;
                v28 = a1->f0xf0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 656 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = (uint64_t)v27 + (uint64_t)(v29 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40;
                *(uint32_u *)(v31 + 16) = a2;
                *(v256_u *)(v31 + 24) = v1;
                break;
            }
            v7 = v24;
            v8 = v5;
        }
        v32 = v7 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = (v37 >> 16) | v37;
        v39 = v38 + 1;
        v40 = v39 >> 4;
        if (__builtin_expect(!!(v38 < 31), 0)) {
            v41 = v4;
            v42 = 1;
        } else {
            v41 = (void *)sub_144d9c140(16, v40 * 656);
            v42 = (uint32_t)(v39 >> 4);
        }
        a1->f0x100_64 = (uint64_t)v41;
        a1->f0xf0_32 = v42;
        v43 = v40 * 656;
        v44 = (uint64_t)v8 * 656 + (uint64_t)v6;
        v45 = 0;
        do {
            *(uint64_u *)(v41 + v45) = 0x8080808080808080;
            *(uint64_u *)(v41 + v45 + 8) = 0x8080808080808080;
            v45 = v45 + 656;
        } while (v43 != v45);
        if (v8 != 0) {
            v46 = v6;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b21;
                    v50 = (void *)a1->f0x100_64;
                    v51 = v47 + v48 * 40;
                    v52 = *(uint32_u *)v51;
                    v53 = a1->f0xf0_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = v50 + v54 * 656;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                    v59 = v55 + v58 * 40;
                    *(uint64_u *)(v59 + 48) = *(uint64_u *)(v51 + 32);
                    *(v256_u *)(v59 + 16) = *(v256_u *)v51;
                    *(uint8_t *)v49 = 128;
                continue_b21:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 656;
            } while ((uint64_t)v46 != v44);
        }
        if (((v6 == NULL) | (v4 == v6)) == 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}
