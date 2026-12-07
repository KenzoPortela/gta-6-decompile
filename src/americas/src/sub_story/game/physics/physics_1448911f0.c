#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448911f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1448911f0(struct s_1448911f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v32, v49, v50, v54, v59, v61;
    uint8_t v2;
    void *v4, *v10, *v13, *v43, *v44, *v46, *v47, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint128_t v11, v53;
    uint64_t v19, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v51, v55, v64, v65;

    v2 = (uint8_t)a2 & 0x7f;
    v1 = a2 >> 7;
    for (;;) {
        v4 = (void *)a1->f0x528_64;
        v3 = a1->f0x520_32;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a2) goto continue_1448912ad;
                        v17 = v15 | (v9 << 4);
                        v16 = v3 << 4;
                        if (__builtin_expect(!!(v17 == v16), 0)) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            return v4 + v19 * 400 + (uint64_t)(v18 & 0xf) * 24 + 24;
                        }
                        v20 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))), 1)) {
                                v18 = v20;
                                v19 = v18 >> 4;
                                return v4 + v19 * 400 + (uint64_t)(v18 & 0xf) * 24 + 24;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = v18 >> 4;
                        return v4 + v19 * 400 + (uint64_t)(v18 & 0xf) * 24 + 24;
                    continue_1448912ad:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v8 = v9 + 1;
            }
            v24 = a1->f0x524_32;
            if (__builtin_expect(!!(v24 != v3 * 1392 / 100), 0)) {
                v25 = ctz32(v23);
                *(uint8_t *)(v10 + v25) = v2;
                a1->f0x524_32 = a1->f0x524_32 + 1;
                v4 = (void *)a1->f0x528_64;
                v27 = a1->f0x520_32 << 4;
                v26 = (v9 << 4) | v25;
                if (__builtin_expect(!!(v26 == v27), 0)) {
                    v28 = v26;
                } else {
                    v28 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = v28 & 0xf;
                v19 = v28 >> 4;
                v31 = v19 * 400 + (uint64_t)v4 + v30 * 24;
                *(uint32_u *)(v31 + 16) = a2;
                *(uint128_u *)(v31 + 24) = 0;
                break;
            }
            v5 = v24;
            v6 = v3;
        }
        v32 = v5 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x528_64 = v40;
        a1->f0x520_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v6 != 0) {
            v42 = (uint64_t)v6 * 400 + (uint64_t)v4;
            v43 = v4;
            do {
                v44 = v43 + 16;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b25;
                    v47 = (void *)a1->f0x528_64;
                    v48 = v44 + v45 * 24;
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0x520_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = v47 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint32_u *)(v56 + 16) = *(uint32_u *)v48;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = v48 + 12;
                    v59 = *(uint32_u *)v58;
                    v60 = v48 + 8;
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (__builtin_expect(!!(v62 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v48 + 16), (v64 << 2) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v48 + 16);
                    *(uint8_t *)v46 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = v43 + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    return v4 + v19 * 400 + v30 * 24 + 24;
}
