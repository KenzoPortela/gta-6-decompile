#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405eac10.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1404ab900.h"
#include "unsorted/14213b270.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14532e270.h"
#include "unsorted/14532f100.h"

uint64_t sub_1405eac10(struct s_14532ec10_0 *a1)
{
    struct s_1405eac10_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v23, v24, v25, v26, v28, v29,
        v31, v32, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50;
    void *v9, *v13, *v30, *v33, *v47;
    uint128_t v10, v14, v34;
    uint64_t v19, v21, v41, v51;
    struct s_1405eac10_33 *v20;
    uint8_t v27;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = *(uint32_u *)&g_14a17fae0;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = *(ptr_u *)&g_14a17fae8;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (v17 << 4)) == v3) {
                        if ((v17 | (v12 << 4)) == -1) goto break_b9;
                        return v5;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b9:
    v19 = sub_14532ec10(a1);
    if (__builtin_expect(!!((uint8_t)v19 == 0), 0)) {
        return v19;
    }
    v20 = (struct s_1405eac10_33 *)&g_14a17fb10;
    v21 = 300;
    for (;;) {
        if (v20->f0x28_8 == 0) break;
        v19 = v21 - 1;
        if (v21 == 1) {
            return v19;
        }
        v20 = (void *)v20 + 48;
        v21 = v19;
    }
    v20->f0x28_8 = 1;
    v20->f0x14_32 = v3;
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_68);
    v22 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)v20 = *(uint128_t *)local_68;
    v20->f0x10_32 = v22;
    sub_14532f100(local_68, a1);
    v23 = (uint32_t)sub_1405eaf60(*(uint32_u *)local_68);
    v20->f0x20_32 = v23;
    v20->f0x24_32 = 0x41000000;
    if (v23 != 0xffff) {
        v20->f0x24_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0) + 16) + 8) + (uint64_t)v23 * 24 + 20);
    }
    v24 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    for (;;) {
        v28 = *(uint32_u *)&g_14a17fae0;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = *(ptr_u *)&g_14a17fae8;
            v31 = v28 - 1;
            v32 = (v26 >> 7) & v31;
            for (;;) {
                v33 = v30 + (uint64_t)v32 * 272;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v35 != 0), 0)) {
                    v36 = (uint16_t)v35;
                    for (;;) {
                        v37 = ctz32(v36);
                        if (__builtin_expect(!!(*(uint32_u *)(v33 + 16 + (v37 << 4)) == v3), 0)) {
                            v38 = v32 << 4;
                            v39 = v28 << 4;
                            v40 = v37 | v38;
                            if (__builtin_expect(!!(v40 == v39), 0)) {
                                return v38;
                            }
                            v41 = v40;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)((uint32_t)v41 >> 4) * 272 + ((uint32_t)v41 & 0xf)))) {
                                    return 0;
                                }
                                if (v39 - 1 != (uint32_t)v41) {
                                    v41 = (uint32_t)(v41 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v42 = (v36 - 1) & v36;
                        if (v42 == 0) break;
                        v36 = v42;
                    }
                }
                v43 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                if (v43 != 0) break;
                v32 = (v32 + 1) & v31;
            }
            v44 = *(uint32_u *)&g_14a17fae4;
            if (__builtin_expect(!!(v44 != v28 * 1392 / 100), 1)) {
                v45 = ctz32(v43);
                *(uint8_t *)(v33 + v45) = v27;
                *(uint32_u *)&g_14a17fae4 = *(uint32_u *)&g_14a17fae4 + 1;
                v46 = (v32 << 4) | v45;
                v47 = *(ptr_u *)&g_14a17fae8;
                v48 = *(uint32_u *)&g_14a17fae0 << 4;
                if (v46 == v48) {
                    v49 = v46;
                } else {
                    v49 = v46;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                        v50 = v49 + 1;
                        if (v48 == v50) {
                            v49 = v48;
                            break;
                        }
                        v49 = v50;
                    }
                }
                v19 = (v49 & 0xf) << 4;
                v51 = v19 + ((uint64_t)v47 + (uint64_t)(v49 >> 4) * 272);
                *(uint32_u *)(v51 + 16) = v3;
                *(ptr_u *)(v51 + 24) = v20;
                return v19;
            }
            v29 = v44;
        }
        sub_14213b270(v29 << 1);
    }
}

int32_t sub_1405eaf60(uint32_t a1)
{
    int32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a02e300;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffff;
    }
    if ((~a1 & 0x7fff) == 0) {
        return 0xffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a02e308;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v9 + 16 + (v13 << 4));
                if (v14 != a1 || (v14 & 0x7fff) == 0x7fff) goto continue_1405eb046;
                v15 = (v8 << 4) | v13;
                if (v15 == -1) {
                    return 0xffff;
                }
                return *(uint32_u *)(v5 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_1405eb046:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v17 = 0xffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v17;
}
