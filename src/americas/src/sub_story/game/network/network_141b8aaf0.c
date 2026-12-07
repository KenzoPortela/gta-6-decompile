#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b8aaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b8aaf0(struct s_141b8aaf0_0 *a1, void *a2, struct s_141b8aaf0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v49, v50, v54;
    void *v3, *v10, *v13, *v44, *v46, *v47, *v52, *v55, *v57, *v58;
    uint64_t v6, v21, v22, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v51, v56,
        v59;
    uint8_t v8;
    uint128_t v11, v53;
    uint8_t local_60[8];

    v1 = a5;
    if (a3 == NULL) {
        return;
    }
    a1->f0x34_32 = a3->f0x18_32;
    a1->f0x30_32 = v1;
    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint64_u *)a2;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = ((uint32_t)v6 >> 7) & v7;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        *(uint32_u *)local_60 = v14;
                        v15 = ctz32(v14);
                        if (__builtin_expect(!!(*(uint64_u *)(v13 + (uint64_t)v15 * 24) == v6), 0)) {
                            v16 = v2 << 4;
                            v17 = v15 | (v9 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b41;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b41:
                            v22 = v18 & 0xf;
                            v21 = v18 >> 4;
                            goto break_b33;
                        }
                        v23 = *(uint32_u *)local_60;
                        v24 = (v23 - 1) & v23;
                        if (v24 == 0) break;
                        v14 = v24;
                    }
                }
                v25 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v25 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v26 = a1->f0x24_32;
            if (__builtin_expect(!!(v26 != v2 * 1392 / 100), 1)) {
                v27 = ctz32(v25);
                *(uint8_t *)(v10 + v27) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v28 = (v9 << 4) | v27;
                v3 = (void *)a1->f0x28_64;
                v29 = a1->f0x20_32 << 4;
                if (v28 == v29) {
                    v30 = v28;
                } else {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v21 = v30 >> 4;
                v22 = v30 & 0xf;
                v32 = v21 * 400 + (uint64_t)v3 + v22 * 24;
                *(uint64_u *)(v32 + 16) = *(uint64_u *)a2;
                *(uint128_u *)(v32 + 24) = 0;
                break;
            }
            v4 = v26;
            v5 = v2;
        }
        v33 = v4 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        a1->f0x28_64 = v41;
        a1->f0x20_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v43 = (uint64_t)v5 * 400 + (uint64_t)v3;
            v44 = v3;
            for (;;) {
                *(ptr_u *)local_60 = v44 + 16;
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b24;
                    v47 = (void *)a1->f0x28_64;
                    v48 = v45 * 24;
                    v49 = *(uint64_u *)(*(uint64_u *)local_60 + v48);
                    v50 = a1->f0x20_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = v47 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = *(ptr_u *)local_60;
                    v56 = ctz32(v54);
                    *(uint8_t *)(v52 + v56) = (uint8_t)v49 & 0x7f;
                    v57 = v55 + v48;
                    v58 = v52 + v56 * 24;
                    *(uint64_u *)(v58 + 32) = *(uint64_u *)(v57 + 16);
                    *(uint128_u *)(v58 + 16) = *(uint128_u *)v57;
                    *(uint8_t *)v46 = 128;
                continue_b24:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 400;
                if ((uint64_t)v44 == v43) break;
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b33:
    v59 = v21 * 400 + (uint64_t)v3 + v22 * 24;
    *(ptr_u *)(v59 + 24) = a3;
    *(uint64_u *)(v59 + 32) = a4;
    return;
}
