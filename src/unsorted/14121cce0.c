#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121cce0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1440b3420.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14121cce0(struct s_14121cce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29, v30, v31,
        v33, v42, v48, v50, v54, v62;
    uint8_t v3, v8, v60;
    void *v4, *v7, *v14, *v28, *v41, *v44, *v46, *v49, *v52, *v56, *v58, *v59;
    uint64_t v5, v6, v9, v22, v32, v34, v35, v36, v37, v38, v39, v40, v43, v45, v47, v51, v55;
    bool v10;
    uint128_t v15, v53;
    uint16_t v57;
    struct s_14121cce0_32 *v61;
    uint32_t local_6c;

    v1 = a1->f0x20_32;
    v2 = v1 * 1392 / 100;
    v3 = a1->f0x24_32 != v2;
    if (((a2 != 0) & v3) != 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = a2;
    v6 = sub_1401e8110(v1, v4, a2);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    v7 = (void *)a1 + 64;
    v8 = (uint8_t)a2 & 0x7f;
    local_6c = (v5 & 0xffffffffffffff00) | v8;
    v9 = v1;
    for (;;) {
        v10 = (uint32_t)v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v12 = a2 >> 7;
            for (;;) {
                v13 = v12 & (uint32_t)(v9 - 1);
                v14 = v4 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != a2) goto continue_14121cdb7;
                        v19 = v13 << 4;
                        v20 = (uint32_t)v9 << 4;
                        v21 = v18 | v19;
                        if (v21 == v20) {
                            v6 = v19;
                            goto break_b39;
                        }
                        v22 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v22 >> 4) * 144 + ((uint32_t)v22 & 0xf)))) {
                                v6 = 0;
                                goto break_b39;
                            }
                            if (v20 - 1 == (uint32_t)v22) {
                                v6 = 0;
                                goto break_b39;
                            }
                            v22 = (uint32_t)(v22 + 1);
                        }
                    continue_14121cdb7:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v24 != 0) break;
                v12 = v13 + 1;
            }
            v25 = a1->f0x24_32;
            if (v25 != (uint32_t)v9 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = (v13 << 4) | v26;
                *(uint8_t *)(v14 + v26) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v28 = (void *)a1->f0x30_64;
                v29 = a1->f0x20_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v6 = v30 & 0xf;
                v32 = (uint64_t)v28 + (uint64_t)(v30 >> 4) * 144 + (v6 << 3);
                *(uint32_u *)(v32 + 16) = a2;
                *(uint8_t *)(v32 + 20) = 0;
                break;
            }
            v11 = v25;
        }
        v33 = v11 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = (v38 >> 16) | v38;
        v40 = v39 + 1;
        if (v39 < 31) {
            v41 = v7;
            v42 = 1;
        } else {
            v41 = (void *)sub_144d9c140(16, (v40 & 0xfffffffffffffff0) * 9);
            v42 = (uint32_t)(v40 >> 4);
        }
        a1->f0x30_64 = (uint64_t)v41;
        a1->f0x20_32 = v42;
        v43 = 0;
        do {
            *(uint64_u *)(v41 + v43) = 0x8080808080808080;
            *(uint64_u *)(v41 + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 144;
        } while ((v40 & 0xfffffffffffffff0) * 9 != v43);
        if (!v10) {
            v44 = v4;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b23;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = (void *)a1->f0x30_64;
                    v50 = a1->f0x20_32 - 1;
                    v51 = (v48 >> 7) & v50;
                    for (;;) {
                        v52 = v49 + v51 * 144;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v48 & 0x7f;
                    *(uint64_u *)(v52 + (v55 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b23:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 144;
            } while ((uint64_t)v44 != (uint64_t)(uint32_t)v9 * 144 + (uint64_t)v4);
        }
        if (((v4 == NULL) | (v7 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        v9 = a1->f0x20_32;
        v4 = (void *)a1->f0x30_64;
    }
break_b39:
    v56 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v56 == NULL) {
        return v6;
    }
    v57 = a1->f0x18_16;
    if (v57 != 0) {
        v58 = (void *)a1->f0x10_64;
        v59 = v58;
        do {
            v60 = *(uint8_t *)(v56 + 48);
            v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v60 << 3));
            v62 = (uint32_t)(((uint64_t)v56 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
            ((fn_t)*(uint64_u *)v59)((((uint32_t)v60 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000), v5, 1, *(uint64_u *)(v59 + 8));
            v59 = v59 + 16;
        } while ((uint64_t)v59 != ((uint32_t)v57 << 4) + (uint64_t)v58);
    }
    return sub_1440b3420(v56, a2);
}
