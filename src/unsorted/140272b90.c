#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140272b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140069300.h"
#include "unsorted/140090e10.h"
#include "unsorted/140096e60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140301860.h"
#include "unsorted/1404bdf60.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f1fc80.h"
#include "unsorted/144f917a0.h"
#include "unsorted/14513c630.h"
#include "unsorted/14513c7c0.h"
#include "unsorted/145647140.h"

void sub_140272b90(struct s_140272b90_0 *a1)
{
    uint32_t v1, v7, v26, v28, v37;
    struct s_140272b90_32 *v2, *v27, *v29, *v31;
    uint64_t v3, v6, v9, v30, v32, v33, v36, v38;
    void *v4, *v5, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v34, *v35;
    struct s_140272f40_1 *v39;
    uint8_t local_2068[8208];

    if (a1->f0x9_8 != 0) {
        return;
    }
    a1->f0x9_8 = 1;
    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xbc_f32 = (float)*(int32_u *)&g_1499aa7c8;
    a1->f0xc0_f32 = (float)*(int32_u *)&g_149e74d90;
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (struct s_140272b90_32 *)a1->f0x40_64;
        v3 = 0;
        for (;;) {
            v4 = (void *)v2 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) break;
        }
    }
    a1->f0x3c_32 = 0;
    v7 = a1->f0x48_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x50_64;
        v9 = 0;
        for (;;) {
            v10 = v8 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 272;
            if ((uint64_t)v7 * 272 == v9) break;
        }
    }
    a1->f0x4c_32 = 0;
    v26 = a1->f0x2c_32 + 1;
    if (a1->f0x38_32 < v26) {
        v27 = (struct s_140272b90_32 *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
        v28 = a1->f0x3c_32;
        v29 = (struct s_140272b90_32 *)a1->f0x40_64;
        if (v28 != 0) {
            *(ptr_u *)&local_2068[8200] = v27;
            v30 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
            *(uint64_u *)&local_2068[8192] = v30;
            v31 = v29;
            do {
                if (v27 != NULL) {
                    *(uint128_u *)v27 = 0;
                    sub_143b57420(v27, v31);
                    v27->f0x10_32 = v31->f0x10_32;
                }
                v32 = *(uint64_u *)&local_2068[8192];
                *(uint64_u *)&local_2068[8192] = v32 - 24;
                v27 = (void *)v27 + 24;
                v31 = (void *)v31 + 24;
            } while (v32 != 24);
            v33 = 0;
            do {
                v34 = (void *)v29 + v33;
                *(uint32_u *)(v34 + 4) = 0;
                v35 = v34 + 8;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v35 = 0;
                v33 = v33 + 24;
            } while (v30 != v33);
            v29 = (struct s_140272b90_32 *)a1->f0x40_64;
            v27 = *(ptr_u *)&local_2068[8200];
        }
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
        a1->f0x40_64 = (uint64_t)v27;
        a1->f0x38_32 = v26;
    }
    if (a1->f0x48_32 * 1392 / 100 < v26) {
        sub_140273400((void *)a1 + 72, v26);
    }
    __chkstk();
    v37 = (uint32_t)sub_1402735c0(*(uint64_u *)&g_14ab5d000, a1->f0x0_64, local_2068, 0xa8d9022d);
    if (v37 == 0) {
        return;
    }
    sub_140273b40(local_2068, local_2068 + ((uint64_t)v37 << 3), v37);
    v38 = 0;
    do {
        v39 = *(ptr_u *)(local_2068 + (v38 << 3));
        if ((uint8_t)sub_14513c630(v39) == 0) goto continue_b12;
        if ((uint8_t)sub_14513c7c0(v39) != 0) {
            sub_1404bdf60(v39);
        } else {
            sub_140272f40(a1, v39);
        }
    continue_b12:
        v38 = v38 + 1;
    } while (v37 != v38);
    return;
}

void sub_140272f40(struct s_140272f40_0 *a1, struct s_140272f40_1 *a2)
{
    uint128_t v1, v2, v3, v11, v15, v33;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v22, v24, v25, v26, v28, v30, v31,
        v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint64_t v5, v40;
    void *v10, *v14, *v23, *v29, *v32;
    struct s_1402732e0_0 *v20;
    uint8_t v27;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];

    sub_144f92060(a2, local_68);
    v1 = *(uint32_u *)&local_68[8];
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0xbc_64;
    a1->f0xbc_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v2, 0, 5, 2, 3), v_shuffle32x4(v3, v2, 4, 1, 2, 3)), v3, v2);
    v4 = *(uint32_u *)&g_14abbef40;
    a1->f0x60_32 = v4;
    a2->f0x78_32 = v4;
    v5 = sub_144ee5920(a2);
    v6 = a1->f0x48_32;
    if (v6 != 0) {
        v7 = (((uint32_t)v5 >> 16) ^ (uint32_t)v5) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)a1->f0x50_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v6 - 1);
            v14 = v10 + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != (uint32_t)v5) goto continue_140273074;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto break_b10;
                    v20 = *(ptr_u *)(v10 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                    sub_1402732e0(v20, a2); return;
                continue_140273074:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b10:
    v22 = a1->f0x3c_32;
    if (v22 == a1->f0x38_32) {
        return;
    }
    v23 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v22 + 1;
    v20 = v23 + (uint64_t)v22 * 24;
    if (v23 != NULL) {
        *(uint128_u *)v20 = 0;
    }
    v24 = (((uint32_t)v5 >> 16) ^ (uint32_t)v5) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    v28 = a1->f0x48_32;
    if (v28 == 0) {
        __trap("bp");
    }
    v29 = (void *)a1->f0x50_64;
    v30 = v28 - 1;
    v31 = (v26 >> 7) & v30;
    for (;;) {
        v32 = v29 + (uint64_t)v31 * 272;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v34 != 0) {
            local_70 = (uint64_t)v32 + 16;
            local_78 = (uint64_t)v20;
            local_7c = v5;
            v35 = (uint16_t)v34;
            for (;;) {
                v36 = ctz32(v35);
                if (*(uint32_u *)(local_70 + (v36 << 4)) == (uint32_t)v5) {
                    v37 = v28 << 4;
                    v38 = v36 | (v31 << 4);
                    if (v38 == v37) {
                        v39 = v37;
                        v40 = v39 >> 4;
                        v41 = v39 & 0xf;
                        v20 = (struct s_1402732e0_0 *)local_78;
                        *(ptr_u *)(v29 + v40 * 272 + (v41 << 4) + 24) = v20;
                        sub_1402732e0(v20, a2); return;
                    }
                    v42 = v38;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) {
                            v39 = v42;
                            v40 = v39 >> 4;
                            v41 = v39 & 0xf;
                            v20 = (struct s_1402732e0_0 *)local_78;
                            *(ptr_u *)(v29 + v40 * 272 + (v41 << 4) + 24) = v20;
                            sub_1402732e0(v20, a2); return;
                        }
                        v43 = v42 + 1;
                        v42 = v43;
                    } while (v37 != v42);
                    v39 = v37;
                    v40 = v39 >> 4;
                    v41 = v39 & 0xf;
                    v20 = (struct s_1402732e0_0 *)local_78;
                    *(ptr_u *)(v29 + v40 * 272 + (v41 << 4) + 24) = v20;
                    sub_1402732e0(v20, a2); return;
                }
                v5 = local_7c;
                v44 = (v35 - 1) & v35;
                if (v44 == 0) {
                    v20 = (struct s_1402732e0_0 *)local_78;
                    break;
                }
                v35 = v44;
            }
        }
        v45 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
        if (v45 == 0) goto continue_14027326b;
        if (a1->f0x4c_32 == v28 * 1392 / 100) {
            __trap("bp");
        }
        v46 = ctz32(v45);
        *(uint8_t *)(v32 + v46) = v27;
        a1->f0x4c_32 = a1->f0x4c_32 + 1;
        v47 = (v31 << 4) | v46;
        v29 = (void *)a1->f0x50_64;
        v48 = a1->f0x48_32 << 4;
        if (v47 == v48) {
            v49 = v47;
        } else {
            v49 = v47;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                v50 = v49 + 1;
                if (v48 == v50) {
                    v49 = v48;
                    break;
                }
                v49 = v50;
            }
        }
        v51 = v49 & 0xf;
        v40 = v49 >> 4;
        *(uint32_u *)(v29 + v40 * 272 + (v51 << 4) + 16) = v5;
        v41 = v51;
        break;
    continue_14027326b:
        v31 = (v31 + 1) & v30;
    }
    *(ptr_u *)(v29 + v40 * 272 + (v41 << 4) + 24) = v20;
    sub_1402732e0(v20, a2); return;
}

void sub_1402732e0(struct s_1402732e0_0 *a1, void *a2)
{
    uint64_t local_8;

    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    local_8 = (uint64_t)a2;
    sub_140273310(a1, &local_8);
    return;
}

void sub_140273310(struct s_140273310_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v12, v14;
    uint64_t v2, v3, v7, v9, v10;
    void *v6, *v8, *v11;
    struct s_140273310_32 *v13;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v6 + v7);
                }
                v7 = v7 + 4;
            } while ((uint64_t)v5 << 2 != v7);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v10 = *(uint64_u *)a2;
    v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 2));
    *(uint32_u *)v11 = 0x1ffff;
    if (v10 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14ab7f648;
        v14 = (uint32_t)((v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    *(uint32_u *)v11 = v12;
    return;
}

void sub_140273400(struct s_140273400_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22, *v24;
    uint32_t v2, v17, v18, v19, v20, v21, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v23;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (uint64_t)v13 + 16 + (v14 << 4);
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (v21 >> 7) & v18;
            for (;;) {
                v24 = v22 + v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(v24 + (v27 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 272;
        if ((uint64_t)v13 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

int32_t sub_1402735c0(struct s_1402735c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v38;
    uint64_t v2, v5, v9, v14, v17, v18, v20, v26, v27, v30, v33, v36, v43, v45;
    int32_t v3, v4;
    uint32_t v6, v7, v8, v10, v12, v13, v15, v16, v19, v22, v24, v28, v32, v34, v39, v41;
    struct s_1402735c0_32 *v11;
    void *v21, *v23, *v29, *v35, *v42;
    struct s_1402735c0_33 *v25;
    struct s_1402735c0_37 *v31;
    struct s_1402735c0_36 *v37;
    struct s_1402735c0_34 *v40;
    struct s_1402735c0_35 *v44;
    uint8_t local_4108[64];
    uint128_t local_40c8;
    uint128_t local_40b8;
    uint128_t local_40a8;
    uint128_t local_4098;
    uint128_t local_4088;
    uint8_t local_4078[16];
    uint64_t local_4068;

    __chkstk();
    *(uint64_u *)&local_4108[48] = a3;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14875e4d0,   &v1);
    v2 = *(uint64_u *)a1->f0x38_64;
    if (v2 == 0) {
        sub_144d9dab0(&g_14875e4d0);
    } else {
        *(ptr_u *)&local_4078[8] = &local_4068;
        *(uint32_u *)local_4078 = 1024;
        local_4068 = v2;
        v3 = (uint32_t)(a2 >> 27) & 0xffffffe0;
        v4 = (uint32_t)a2 << 5;
        v5 = 1;
        v6 = 0;
        v7 = 1024;
        v8 = 1024;
        do {
            v9 = *(uint64_u *)&local_4078[8];
            v10 = v5 - 1;
            v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3));
            *(uint32_u *)&local_4078[4] = v10;
            if (v6 > 1023) {
                v12 = v10;
                goto continue_b14;
            }
            if ((v_fcmp_ugt32x4(insert128(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)(v4 + 32)), 0, 32), insert128(v1, as_u32((float)(v3 + 32)), 0, 32), 0, 4, 2, 3), (uint64_t)(v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)v4), 0, 32), insert128(__clobbered_xmm2, as_u32((float)v3), 0, 32), 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000)), 64, 64) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(*(uint128_u *)v11 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v11 + 16), 0, 2)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v12 = v10;
                goto continue_b14;
            }
            if (v11->f0x38_64 == 0) {
                *(uint64_u *)(local_4108 + ((uint64_t)v6 << 3) + 8352) = v11->f0x30_64;
                v12 = v10;
                v6 = v6 + 1;
            } else {
                if (v10 == v7) {
                    v13 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                    if (v13 < 1025) {
                        v14 = (uint64_t)&local_4068;
                    } else {
                        v14 = sub_144d9c140(8, (uint64_t)v13 << 3);
                        v7 = *(uint32_u *)&local_4078[4];
                        v9 = *(uint64_u *)&local_4078[8];
                    }
                    if (v7 != 0) {
                        memcpy(v14, v9, (uint64_t)v7 << 3);
                        v9 = *(uint64_u *)&local_4078[8];
                    }
                    if (((v9 == 0) | ((uint64_t)&local_4068 == v9)) == 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint64_u *)&local_4078[8] = v14;
                    *(uint32_u *)local_4078 = v13;
                    v15 = *(uint32_u *)&local_4078[4];
                    v16 = v15 + 1;
                    *(uint32_u *)&local_4078[4] = v16;
                    if (v14 == 0) {
                        v5 = v16;
                        v8 = v13;
                    } else {
                        v17 = v15;
                        v5 = v16;
                        v8 = v13;
                        *(uint64_u *)(v14 + (v17 << 3)) = v11->f0x30_64;
                    }
                } else {
                    *(uint32_u *)&local_4078[4] = v5;
                    v18 = v10;
                    *(uint64_u *)(v9 + (v18 << 3)) = v11->f0x30_64;
                }
                if ((uint32_t)v5 == v8) {
                    v19 = ((uint32_t)v5 < 2 ? 1 : (uint32_t)v5 >> 1) + (uint32_t)v5;
                    if (v19 < 1025) {
                        v20 = (uint64_t)&local_4068;
                    } else {
                        v20 = sub_144d9c140(8, (uint64_t)v19 << 3);
                        v5 = *(uint32_u *)&local_4078[4];
                    }
                    v21 = *(ptr_u *)&local_4078[8];
                    if ((uint32_t)v5 != 0) {
                        memcpy(v20, v21, (uint64_t)(uint32_t)v5 << 3);
                        v21 = *(ptr_u *)&local_4078[8];
                    }
                    if (((v21 == NULL) | ((void *)&local_4068 == v21)) == 0) {
                        sub_144d9c130(v21);
                    }
                    *(uint64_u *)&local_4078[8] = v20;
                    *(uint32_u *)local_4078 = v19;
                    v5 = *(uint32_u *)&local_4078[4];
                    v8 = v19;
                } else {
                    v20 = *(uint64_u *)&local_4078[8];
                }
                v22 = v5 + 1;
                *(uint32_u *)&local_4078[4] = v22;
                if (v20 != 0) {
                    *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v5 << 3)) = v11->f0x38_64;
                }
                v12 = v22;
                v7 = v8;
            }
        continue_b14:
            v5 = v12;
        } while (v12 != 0);
        v23 = *(ptr_u *)&local_4078[8];
        *(uint32_u *)&local_4078[4] = 0;
        if ((void *)&local_4068 != v23 && v23 != NULL) {
            sub_144d9c130(v23);
        }
        sub_144d9dab0(&g_14875e4d0);
        if (v6 == 0) {
            return 0;
        }
        *(uint64_u *)&local_4108[40] = 0;
        *(uint64_u *)&local_4108[56] = v6;
        v24 = 0;
        for (;;) {
            v25 = *(ptr_u *)(local_4108 + (*(uint64_u *)&local_4108[40] << 3) + 8352);
            v26 = (uint64_t)v25 & 0xf000000000000000;
            if (v26 != 0) {
                if (v26 != 0x2000000000000000) {
                    if (v26 == 0x1000000000000000) {
                        v27 = (uint64_t)v25 & 0xfffffffffffffff;
                        if (v27 != 0) {
                            v28 = *(uint32_u *)(v27 + 20);
                            if (v28 != 0) {
                                v29 = *(ptr_u *)(v27 + 24);
                                v30 = 0;
                                do {
                                    v31 = *(ptr_u *)(v29 + v30);
                                    if (a4 != 0) {
                                        if ((uint8_t)sub_144f1fc80(v31->f0x4c_16, a4) == 0) goto continue_b64;
                                    }
                                    sub_144f92060(v31, &local_4088);
                                    local_4098 = local_4088;
                                    if ((uint8_t)sub_144eb99d0((uint32_t)a2, (uint32_t)(a2 >> 32), &local_4098) != 0) {
                                        v32 = v24 + 1;
                                        *(ptr_u *)(*(uint64_u *)&local_4108[48] + ((uint64_t)v24 << 3)) = v31;
                                        if (v32 > 1023) {
                                            return v32;
                                        }
                                        v24 = v32;
                                    }
                                continue_b64:
                                    v30 = v30 + 8;
                                } while ((uint64_t)v28 << 3 != v30);
                            }
                        }
                    }
                } else {
                    v33 = (uint64_t)v25 & 0xfffffffffffffff;
                    v34 = *(uint32_u *)(v33 + 12);
                    if (v34 != 0) {
                        v35 = *(ptr_u *)(v33 + 16);
                        v36 = 0;
                        do {
                            v37 = *(ptr_u *)(v35 + v36);
                            if (a4 != 0) {
                                if ((uint8_t)sub_144f1fc80(v37->f0x4c_16, a4) == 0) goto continue_b53;
                            }
                            if ((int8_t)v37->f0x5d_8 < 0) {
                                sub_1433dd9e0(v37, &local_40c8);
                                v38 = local_40c8;
                            } else {
                                v38 = *(uint128_t *)v37;
                                local_40c8 = v38;
                            }
                            local_40a8 = v38;
                            if ((uint8_t)sub_144eb99d0((uint32_t)a2, (uint32_t)(a2 >> 32), &local_40a8) != 0) {
                                v39 = v24 + 1;
                                *(ptr_u *)(*(uint64_u *)&local_4108[48] + ((uint64_t)v24 << 3)) = v37;
                                if (v39 > 1023) {
                                    return v39;
                                }
                                v24 = v39;
                            }
                        continue_b53:
                            v36 = v36 + 8;
                        } while ((uint64_t)v34 << 3 != v36);
                    }
                }
            } else {
                v40 = (struct s_1402735c0_34 *)sub_144eb0080(v25->f0x9c_32);
                if (v40 != NULL) {
                    v41 = v40->f0x24_32;
                    if (v41 != 0) {
                        v42 = (void *)v40->f0x28_64;
                        v43 = 0;
                        do {
                            v44 = *(ptr_u *)(v42 + v43);
                            if (a4 != 0) {
                                if ((uint8_t)sub_144f1fc80(v44->f0x4c_16, a4) == 0) goto continue_b40;
                            }
                            sub_144f92060(v44, local_4078);
                            local_40b8 = *(uint128_t *)local_4078;
                            if ((uint8_t)sub_144eb99d0((uint32_t)a2, (uint32_t)(a2 >> 32), &local_40b8) == 0) goto continue_b40;
                            *(ptr_u *)(*(uint64_u *)&local_4108[48] + ((uint64_t)v24 << 3)) = v44;
                            if (v24 > 1022) {
                                return 1024;
                            }
                            v24 = v24 + 1;
                        continue_b40:
                            v43 = v43 + 8;
                        } while ((uint64_t)v41 << 3 != v43);
                    }
                }
            }
            v45 = *(uint64_u *)&local_4108[40] + 1;
            *(uint64_u *)&local_4108[40] = v45;
            if (v45 >= *(uint64_u *)&local_4108[56] || v24 > 1023) {
                return v24;
            }
        }
    }
    return 0;
}

void sub_140273b40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v11, v16, v22, v23, v31, v33, v36, v38, v41, v42, v43, v46, v48, v51, v54, v57,
        v61, v63, v68, v70, v77, v78, v79, v82, v83, v85, v86, v88, v89, v90, v94;
    void *v2, *v10, *v21, *v26, *v27, *v34, *v39, *v44, *v52, *v55, *v59, *v64, *v72, *v73, *v74, *v75,
        *v80, *v84, *v87, *v91, *v92, *v96, *v97;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_140273b40_43 *v7;
    struct s_140273b40_46 *v13;
    struct s_140273b40_32 *v14, *v29, *v30, *v32, *v35, *v37, *v40, *v45, *v47, *v60, *v62, *v76, *v81,
        *v93, *v95;
    struct s_140273b40_49 *v25;
    struct s_140273b40_33 *v49;
    struct s_140273b40_34 *v50, *v53;
    struct s_140273b40_35 *v56;
    struct s_140273b40_36 *v58;
    struct s_140273b40_37 *v65;
    struct s_140273b40_38 *v66;
    struct s_140273b40_39 *v67;
    struct s_140273b40_40 *v69;
    struct s_140273b40_41 *v71;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(v10 + 16) + 16) < *(uint64_u *)(*(uint64_u *)(v10 + 8) + 16)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x10_64;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0x10_64 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(v21 + 16) + 16) < *(uint64_u *)(*(uint64_u *)(v21 + 8) + 16)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x10_64;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0x10_64 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x10_64;
                if (v31 < v30->f0x10_64) {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v31 = v29->f0x10_64;
                }
                v32 = *(ptr_u *)v26;
                v33 = v32->f0x10_64;
                if (v33 >= v31) {
                    v34 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v32;
                    v35 = *(ptr_u *)a1;
                    if (v33 >= v35->f0x10_64) {
                        v34 = v27;
                    } else {
                        *(ptr_u *)v27 = v35;
                        *(ptr_u *)a1 = v32;
                        v34 = v27;
                    }
                }
            } else {
                v36 = v28 + 1;
                v37 = *(ptr_u *)a1;
                v38 = v36 & 0xfffffffffffffff8;
                v39 = a1 + v38;
                v40 = *(ptr_u *)v39;
                v41 = v36 >> 3;
                v42 = v40->f0x10_64;
                if (v42 < v37->f0x10_64) {
                    *(ptr_u *)v39 = v37;
                    *(ptr_u *)a1 = v40;
                    v40 = *(ptr_u *)v39;
                    v42 = v40->f0x10_64;
                }
                v43 = v41 << 4;
                v44 = a1 + v43;
                v45 = *(ptr_u *)v44;
                v46 = v45->f0x10_64;
                if (v46 < v42) {
                    *(ptr_u *)v44 = v40;
                    *(ptr_u *)v39 = v45;
                    v47 = *(ptr_u *)a1;
                    if (v46 < v47->f0x10_64) {
                        *(ptr_u *)v39 = v47;
                        *(ptr_u *)a1 = v45;
                    }
                }
                v48 = -v41;
                v49 = *(ptr_u *)(v27 - v38);
                v50 = *(ptr_u *)v27;
                v51 = v50->f0x10_64;
                if (v51 < v49->f0x10_64) {
                    *(ptr_u *)v27 = v49;
                    *(ptr_u *)(v27 + (v48 << 3)) = v50;
                    v50 = *(ptr_u *)v27;
                    v51 = v50->f0x10_64;
                }
                v52 = v27 + v38;
                v53 = *(ptr_u *)v52;
                v54 = v53->f0x10_64;
                if (v54 < v51) {
                    *(ptr_u *)v52 = v50;
                    *(ptr_u *)v27 = v53;
                    v55 = v27 + (v48 << 3);
                    v56 = *(ptr_u *)v55;
                    if (v54 < v56->f0x10_64) {
                        *(ptr_u *)v27 = v56;
                        *(ptr_u *)v55 = v53;
                    }
                }
                v57 = -(v41 << 1);
                v58 = *(ptr_u *)(v26 - v43);
                v59 = v26 + (v48 << 3);
                v60 = *(ptr_u *)v59;
                v61 = v60->f0x10_64;
                if (v61 < v58->f0x10_64) {
                    *(ptr_u *)v59 = v58;
                    *(ptr_u *)(v26 + (v57 << 3)) = v60;
                    v60 = *(ptr_u *)v59;
                    v61 = v60->f0x10_64;
                }
                v62 = *(ptr_u *)v26;
                v63 = v62->f0x10_64;
                if (v63 < v61) {
                    *(ptr_u *)v26 = v60;
                    *(ptr_u *)v59 = v62;
                    v64 = v26 + (v57 << 3);
                    v65 = *(ptr_u *)v64;
                    if (v63 < v65->f0x10_64) {
                        *(ptr_u *)v59 = v65;
                        *(ptr_u *)v64 = v62;
                    }
                }
                v66 = *(ptr_u *)v27;
                v67 = *(ptr_u *)v39;
                v68 = v66->f0x10_64;
                if (v68 < v67->f0x10_64) {
                    *(ptr_u *)v27 = v67;
                    *(ptr_u *)v39 = v66;
                    v66 = *(ptr_u *)v27;
                    v68 = v66->f0x10_64;
                }
                v69 = *(ptr_u *)v59;
                v70 = v69->f0x10_64;
                if (v70 >= v68) {
                    v34 = v27;
                } else {
                    *(ptr_u *)v59 = v66;
                    *(ptr_u *)v27 = v69;
                    v71 = *(ptr_u *)v39;
                    if (v70 >= v71->f0x10_64) {
                        v34 = v27;
                    } else {
                        *(ptr_u *)v27 = v71;
                        *(ptr_u *)v39 = v69;
                        v34 = v27;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                v72 = v34 - 8;
                if (*(uint64_u *)(*(uint64_u *)v34 + 16) != *(uint64_u *)(*(uint64_u *)v72 + 16)) break;
                v34 = v72;
            }
            v73 = v27 + 8;
            while ((uint64_t)v73 < (uint64_t)a2) {
                if (*(uint64_u *)(*(uint64_u *)v34 + 16) != *(uint64_u *)(*(uint64_u *)v73 + 16)) break;
                v73 = v73 + 8;
            }
            v74 = v73;
            v75 = v34;
            for (;;) {
                if ((uint64_t)v73 < (uint64_t)a2) {
                    v76 = *(ptr_u *)v73;
                    v77 = *(uint64_u *)(*(uint64_u *)v34 + 16);
                    v78 = v76->f0x10_64;
                    if (v77 >= v78) {
                        if (v77 > v78) goto L_b42;
                        if (v73 != v74) {
                            v79 = *(uint64_u *)v74;
                            *(ptr_u *)v74 = v76;
                            *(uint64_u *)v73 = v79;
                        }
                        v74 = v74 + 8;
                    }
                    v73 = v73 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v75 <= (uint64_t)a1) {
                    v80 = v75;
                } else {
                    do {
                        v80 = v75 - 8;
                        v81 = *(ptr_u *)v80;
                        v82 = *(uint64_u *)(*(uint64_u *)v34 + 16);
                        v83 = v81->f0x10_64;
                        if (v83 >= v82) {
                            if (v83 > v82) {
                                v80 = v75;
                                goto L_b52;
                            }
                            v84 = v34 - 8;
                            if (v75 == v34) {
                                v34 = v84;
                            } else {
                                v85 = *(uint64_u *)v84;
                                *(ptr_u *)v84 = v81;
                                *(uint64_u *)v80 = v85;
                                v34 = v84;
                            }
                        }
                        v75 = v80;
                    } while ((uint64_t)v75 > (uint64_t)a1);
                }
            L_b52:
                if (v73 == a2 && v80 == a1) break;
                if (v80 == a1) {
                    v86 = *(uint64_u *)v34;
                    if (v74 != v73) {
                        *(uint64_u *)v34 = *(uint64_u *)v74;
                        *(uint64_u *)v74 = v86;
                        v86 = *(uint64_u *)v34;
                    }
                    *(uint64_u *)v34 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v86;
                    v73 = v73 + 8;
                    v34 = v34 + 8;
                    v74 = v74 + 8;
                    v75 = v80;
                } else {
                    v75 = v80 - 8;
                    if (v73 == a2) {
                        v87 = v34 - 8;
                        v88 = *(uint64_u *)v87;
                        if (v80 != v34) {
                            v89 = *(uint64_u *)v75;
                            *(uint64_u *)v75 = v88;
                            *(uint64_u *)v87 = v89;
                            v88 = v89;
                        }
                        v74 = v74 - 8;
                        *(uint64_u *)v87 = *(uint64_u *)v74;
                        *(uint64_u *)v74 = v88;
                        v34 = v87;
                    } else {
                        v90 = *(uint64_u *)v73;
                        *(uint64_u *)v73 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = v90;
                        v73 = v73 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v74)) {
                sub_140273b40(v74, a2, a3);
                v2 = v34;
                a2 = v34;
                v74 = a1;
            } else {
                sub_140273b40(a1, v34, a3);
                v2 = a2;
                a1 = v74;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v74;
    }
    if (a1 == a2) {
        return;
    }
    v91 = a1 + 8;
    if (v91 == a2) {
        return;
    }
    v92 = a1;
    do {
        v93 = *(ptr_u *)(v92 + 8);
        v94 = v93->f0x10_64;
        if (v94 >= *(uint64_u *)(*(uint64_u *)a1 + 16)) {
            v95 = *(ptr_u *)(v91 - 8);
            v96 = v91;
            while (v94 < v95->f0x10_64) {
                *(ptr_u *)v96 = v95;
                v95 = *(ptr_u *)(v96 - 16);
                v96 = v96 - 8;
            }
        } else {
            sub_140301860(a1, v91, v92 + 16);
            v96 = a1;
        }
        v97 = v91 + 8;
        *(ptr_u *)v96 = v93;
        v92 = v91;
        v91 = v97;
    } while (v91 != a2);
    return;
}
