#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_1440b3420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14121cce0(struct s_14121cce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v32, v33, v34, v36, v45, v53, v55, v59, v67;
    uint8_t v3, v8, v65;
    void *v4, *v7, *v16, *v31, *v44, *v49, *v51, *v54, *v57, *v61, *v63;
    uint64_t v5, v6, v10, v25, v35, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v50, v52, v56, v60,
        v64;
    bool v11;
    uint128_t v17, v58;
    uint16_t v62;
    struct s_14121cce0_32 *v66;
    uint32_t local_6c;

    v1 = a1->f0x20_32;
    v2 = v1 * 1392 / 100;
    v3 = a1->f0x24_32 != v2;
    if (__builtin_expect(!!(((a2 != 0) & v3) != 1), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = a2;
    v6 = sub_1401e8110(v1, v4, a2);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        return v6;
    }
    v7 = (void *)a1 + 64;
    v8 = (uint8_t)a2 & 0x7f;
    v9 = a2 >> 7;
    local_6c = (v5 & 0xffffffffffffff00) | v8;
    v10 = v1;
    for (;;) {
        v11 = (uint32_t)v10 == 0;
        if (__builtin_expect(!!(v11), 0)) {
            v12 = 0;
        } else {
            v13 = v10 - 1;
            v14 = v9;
            for (;;) {
                v15 = v14 & v13;
                v16 = v4 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != a2) goto continue_14121cdb7;
                        v21 = v15 << 4;
                        v22 = (uint32_t)v10 << 4;
                        v23 = v20 | v21;
                        if (v23 == v22) {
                            v6 = v21;
                            goto break_b39;
                        }
                        v24 = v22 - 1;
                        v25 = v23;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v25 >> 4) * 144 + ((uint32_t)v25 & 0xf)))) {
                                v6 = 0;
                                goto break_b39;
                            }
                            if (v24 == (uint32_t)v25) {
                                v6 = 0;
                                goto break_b39;
                            }
                            v25 = (uint32_t)(v25 + 1);
                        }
                    continue_14121cdb7:
                        v26 = (v19 - 1) & v19;
                        v19 = v26;
                    } while (v19 != 0);
                }
                v27 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v27 != 0) break;
                v14 = v15 + 1;
            }
            v28 = a1->f0x24_32;
            if (v28 != (uint32_t)v10 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = (v15 << 4) | v29;
                *(uint8_t *)(v16 + v29) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v31 = (void *)a1->f0x30_64;
                v32 = a1->f0x20_32 << 4;
                if (v30 == v32) {
                    v33 = v30;
                } else {
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v6 = v33 & 0xf;
                v35 = (uint64_t)v31 + (uint64_t)(v33 >> 4) * 144 + (v6 << 3);
                *(uint32_u *)(v35 + 16) = a2;
                *(uint8_t *)(v35 + 20) = 0;
                break;
            }
            v12 = v28;
        }
        v36 = v12 << 1;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = (v41 >> 16) | v41;
        v43 = v42 + 1;
        if (v42 < 31) {
            v44 = v7;
            v45 = 1;
        } else {
            v44 = (void *)sub_144d9c140(16, (v43 & 0xfffffffffffffff0) * 9);
            v45 = (uint32_t)(v43 >> 4);
        }
        a1->f0x30_64 = (uint64_t)v44;
        a1->f0x20_32 = v45;
        v46 = (v43 & 0xfffffffffffffff0) * 9;
        v47 = (uint64_t)(uint32_t)v10 * 144 + (uint64_t)v4;
        v48 = 0;
        do {
            *(uint64_u *)(v44 + v48) = 0x8080808080808080;
            *(uint64_u *)(v44 + v48 + 8) = 0x8080808080808080;
            v48 = v48 + 144;
        } while (v46 != v48);
        if (!v11) {
            v49 = v4;
            do {
                v50 = 0;
                do {
                    v51 = v49 + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b23;
                    v52 = (uint64_t)v49 + (v50 << 3) + 16;
                    v53 = *(uint32_u *)v52;
                    v55 = a1->f0x20_32 - 1;
                    v54 = (void *)a1->f0x30_64;
                    v56 = (v53 >> 7) & v55;
                    for (;;) {
                        v57 = v54 + v56 * 144;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v55;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(v57 + v60) = (uint8_t)v53 & 0x7f;
                    *(uint64_u *)(v57 + (v60 << 3) + 16) = *(uint64_u *)v52;
                    *(uint8_t *)v51 = 128;
                continue_b23:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v49 = v49 + 144;
            } while ((uint64_t)v49 != v47);
        }
        if (((v4 == NULL) | (v7 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        v10 = a1->f0x20_32;
        v4 = (void *)a1->f0x30_64;
    }
break_b39:
    v61 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v61 == NULL) {
        return v6;
    }
    v62 = a1->f0x18_16;
    if (v62 != 0) {
        v63 = (void *)a1->f0x10_64;
        v64 = ((uint32_t)v62 << 4) + (uint64_t)v63;
        do {
            v65 = *(uint8_t *)(v61 + 48);
            v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v65 << 3));
            v67 = (uint32_t)(((uint64_t)v61 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
            ((fn_t)*(uint64_u *)v63)((((uint32_t)v65 & 0x1f) << 17) | v67 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) << 5) & 0xffc00000), v5, 1, *(uint64_u *)(v63 + 8));
            v63 = v63 + 16;
        } while ((uint64_t)v63 != v64);
    }
    return sub_1440b3420(v61, a2);
}
