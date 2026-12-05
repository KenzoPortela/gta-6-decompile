#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14120d460.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/140216c50.h"
#include "unsorted/140465670.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404bfe90.h"
#include "unsorted/1404de2e0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140af4350.h"
#include "unsorted/140e28840.h"
#include "unsorted/14120dc00.h"
#include "unsorted/14120dc70.h"
#include "unsorted/14120dcf0.h"
#include "unsorted/14120dee0.h"
#include "unsorted/14120df80.h"
#include "unsorted/14120e120.h"
#include "unsorted/141c0a1a0.h"
#include "unsorted/141f83060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451f1760.h"
#include "unsorted/145647140.h"

void *sub_14120d460(struct s_14120d8e0_1 *a1, struct s_14120fdd0_1 *a2)
{
    void *v1, *v9;
    struct s_14120d460_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_14120d460_33 *v10;
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    sub_14120d8e0(local_20d0, a1, a2);
    v1 = (void *)sub_14120d5e0(sub_1451f1760(), local_20d0, a1);
    v2 = *(ptr_u *)&local_1ec0[7816];
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint32_u *)&local_20d0[412];
    if (v5 != 0) {
        v6 = (uint64_t)local_1ec0;
        v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
        do {
            *(uint32_u *)(v6 - 12) = 0;
            v8 = v6 - 8;
            v9 = *(ptr_u *)v8;
            if (v6 != (uint64_t)v9 && v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v6 - 16) = 8;
            *(uint64_u *)v8 = 0;
            v10 = *(ptr_u *)(v6 - 32);
            if (v10 == NULL) goto continue_b6;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b6;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b6:
            v6 = v6 + 264;
            v7 = v7 - 264;
        } while (v7 != 0);
    }
    *(uint64_u *)&local_20d0[408] = 30;
    *(uint32_u *)&local_20d0[388] = 0;
    v13 = *(uint64_u *)&local_20d0[392];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_20d0[384] = 0;
    *(uint64_u *)&local_20d0[392] = 0;
    *(uint32_u *)&local_20d0[356] = 0;
    v14 = *(uint64_u *)&local_20d0[360];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v1;
}

uint64_t sub_14120d5e0(struct s_14120d5e0_0 *a1, struct s_141f83060_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v8, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v41, v43, v45;
    bool v3, v42, v47, v51;
    uint16_t v4;
    struct s_141f83060_0 *v5;
    uint8_t v9;
    void *v12, *v15;
    uint128_t v16;
    uint64_t v25, v37, v38, v39, v40;
    int64_t v44, v46, v48, v49, v50;
    uint8_t local_78[32];

    *(ptr_u *)&local_78[24] = a3;
    v1 = a1->f0x8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x8_32;
            v3 = v1 == v2;
            a1->f0x8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x0_16;
            a1->f0x0_16 = v4 + 1;
            v5 = (struct s_141f83060_0 *)sub_144f97130(8368);
            if (v5 != NULL) {
                sub_141f83060(v5, a2);
            }
            v6 = (uint32_t)v4 * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            for (;;) {
                v10 = a1->f0x38_32;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v12 = (void *)a1->f0x40_64;
                    v13 = v10 - 1;
                    v14 = (v8 >> 7) & v13;
                    for (;;) {
                        v15 = v12 + (uint64_t)v14 * 272;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            *(ptr_u *)&local_78[16] = v15 + 16;
                            v18 = (uint16_t)v17;
                            for (;;) {
                                v19 = ctz32(v18);
                                *(uint32_u *)&local_78[12] = v18;
                                if (*(uint32_u *)(*(uint64_u *)&local_78[16] + (v19 << 4)) == v4) {
                                    v20 = v10 << 4;
                                    v21 = v19 | (v14 << 4);
                                    if (v21 == v20) {
                                        v22 = v20;
                                    } else {
                                        v23 = v21;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                                v22 = v23;
                                                goto L_b45;
                                            }
                                            v24 = v23 + 1;
                                            v23 = v24;
                                        } while (v20 != v23);
                                        v22 = v20;
                                    }
                                L_b45:
                                    v25 = v22 >> 4;
                                    v26 = v22 & 0xf;
                                    goto break_b38;
                                }
                                v27 = *(uint32_u *)&local_78[12];
                                v28 = (v27 - 1) & v27;
                                if (v28 == 0) break;
                                v18 = v28;
                            }
                        }
                        v29 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                        if (v29 != 0) break;
                        v14 = (v14 + 1) & v13;
                    }
                    v30 = a1->f0x3c_32;
                    if (v30 != v10 * 1392 / 100) {
                        v31 = ctz32(v29);
                        *(uint8_t *)(v15 + v31) = v9;
                        a1->f0x3c_32 = a1->f0x3c_32 + 1;
                        v32 = (v14 << 4) | v31;
                        v12 = (void *)a1->f0x40_64;
                        v33 = a1->f0x38_32 << 4;
                        if (v32 == v33) {
                            v34 = v32;
                        } else {
                            v34 = v32;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                                v35 = v34 + 1;
                                if (v33 == v35) {
                                    v34 = v33;
                                    break;
                                }
                                v34 = v35;
                            }
                        }
                        v36 = v34 & 0xf;
                        v25 = v34 >> 4;
                        v37 = (v36 << 4) + (v25 * 272 + (uint64_t)v12);
                        *(uint32_u *)(v37 + 16) = v4;
                        *(ptr_u *)(v37 + 24) = v5;
                        v26 = v36;
                        break;
                    }
                    v11 = v30;
                }
                sub_141c0a1a0((void *)a1 + 56, v11 << 1);
            }
        break_b38:
            v38 = (v26 << 4) + (v25 * 272 + (uint64_t)v12);
            *(uint32_u *)(*(uint64_u *)&local_78[24] + 120) = *(uint32_u *)(v38 + 16);
            v39 = *(uint64_u *)(v38 + 24);
            sub_140465670((void *)a1 + 8);
            return v39;
        }
        v40 = v1;
        v41 = a1->f0x8_32;
        v42 = v1 == v41;
        a1->f0x8_32 = v42 ? v1 + 0x10000 : v41;
        if (v1 != v41) {
            v1 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
        v44 = a1->f0x18_64;
        v45 = v43;
        while (v45 != 0) {
            if (v44 < 4294967296) {
                pause();
                v44 = a1->f0x18_64;
            } else {
                v46 = a1->f0x18_64;
                v47 = v44 == v46;
                a1->f0x18_64 = v47 ? v44 + -4294967296 : v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) goto L_b16;
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = a1->f0x18_64;
        do {
            *(uint64_u *)local_78 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180((void *)a1 + 24, 1, local_78) != 0) goto L_b16;
            }
            v50 = a1->f0x18_64;
            v51 = v49 == v50;
            a1->f0x18_64 = v51 ? v49 + -4294967296 : v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_78 != (uint64_t)v49);
    L_b16:
        v1 = v40;
    }
}

void sub_14120d8e0(struct s_14120d8e0_0 *a1, struct s_14120d8e0_1 *a2, struct s_14120fdd0_1 *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v9;
    uint16_t v4;
    uint64_t v7, v8, v11, v13, v14, v15, v19;
    struct s_14120d8e0_32 *v10;
    struct s_14120d8e0_33 *v12;
    struct s_14120d8e0_37 *v16;
    struct s_14120d8e0_38 *v17;
    struct s_14120d8e0_39 *v18;
    uint32_t local_20c;
    uint8_t local_208[32];
    uint8_t local_1e8[320];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    sub_14120dc00(a1);
    sub_14120fdd0(local_208, a3);
    v1 = *(uint128_u *)local_208;
    a1->f0x10_64 = *(uint64_u *)&local_208[16];
    *(uint128_u *)a1 = v1;
    if ((void *)local_208 != a1) {
        v2 = *(uint32_u *)&local_208[28];
        v3 = *(uint32_u *)&local_208[24];
        if (((v3 > 40) | (v2 == 0)) == 0) {
            memcpy((void *)a1 + 32, local_1e8, (uint64_t)v2 << 3);
        }
        a1->f0x18_32 = v3;
        a1->f0x1c_32 = v2;
        *(uint64_u *)&local_208[24] = 40;
    }
    sub_140af4480((void *)a1 + 352, local_a8);
    v4 = *(uint16_u *)&local_a8[24];
    v5 = *(uint32_u *)&local_a8[28];
    a1->f0x170_64 = *(uint64_u *)&local_a8[16];
    a1->f0x178_16 = v4;
    a1->f0x17c_32 = v5;
    sub_1404bfe90((void *)a1 + 384, local_88);
    v6 = *(uint32_u *)&local_88[16];
    *(uint32_u *)&local_88[4] = 0;
    v7 = *(uint64_u *)&local_88[8];
    a1->f0x190_32 = v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_a8[4] = 0;
    v8 = *(uint64_u *)&local_a8[8];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    sub_14120dc70((void *)a1 + 408, a1);
    v9 = a1->f0x19c_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1 + 416;
    v11 = ((uint64_t)v9 << 8) + ((uint64_t)v9 << 3);
    for (;;) {
        if ((v10->f0xf0_8 & 1) == 0) break;
        if (v11 == 264) {
            return;
        }
        v10 = (void *)v10 + 264;
        v11 = v11 - 264;
    }
    if (a1->f0x0_64 != 0) {
        sub_14120df80(local_208, a1);
        v12 = (struct s_14120d8e0_33 *)sub_14120dee0(local_208);
        *(uint32_u *)&local_88[28] = 0;
        v13 = *(uint64_u *)&local_88[32];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint32_u *)&local_a8[28] = 0;
        v14 = *(uint64_u *)local_88;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        if (v12 != NULL) {
            a1->f0x20a0_32 = *(uint32_u *)(v12->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v10->f0x0_64 + 16) + 16), local_208);
    v15 = *(uint64_u *)local_208;
    sub_140e2a370(&local_20c, v15);
    if ((~local_20c & 0x3fffff) != 0) {
        a2->f0x50_64 = v15;
    } else {
        sub_1400bf810(v15, (void *)a2 + 76, 0);
    }
    if ((a1->f0x20ae_8 & 2) == 0) {
        if (a2->f0x74_32 == 0) {
            v16 = (struct s_14120d8e0_37 *)a1->f0x0_64;
            if (v16 != NULL) {
                v17 = (struct s_14120d8e0_38 *)v16->f0x28_64;
                v18 = (struct s_14120d8e0_39 *)sub_1404de2e0(v17, a1->f0x170_32);
                if (v18 != NULL) {
                    v19 = sub_140540ca0(v17->f0x110_64, v17->f0x118_16, v18->f0x20_32);
                    if ((uint8_t)sub_14120dcf0(v16, (uint32_t)v19) != 0) {
                        a2->f0x74_32 = *(uint32_u *)(v18->f0x10_64 + 12);
                    }
                }
            }
        }
    }
    if (a1->f0x184_32 != 0) {
        a2->f0x91_8 = a2->f0x91_8 | 2;
    }
    return;
}
