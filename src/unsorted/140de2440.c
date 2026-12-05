#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de2440.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/142be2530.h"
#include "unsorted/143c43f10.h"
#include "unsorted/144373620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452b9690.h"
#include "unsorted/1454c3e70.h"
#include "unsorted/145560970.h"
#include "unsorted/1455cb900.h"

int8_t sub_140de2440(void)
{
    sub_140de2460(*(uint64_u *)&g_149e482a0);
    return 1;
}

void sub_140de2460(struct class_14633c280 *a1)
{
    sub_140de2540(a1);
    sub_1454c3e70(a1);
    sub_140de2490(a1);
    sub_140de2780(a1, 0); return;
}

void sub_140de2490(struct class_14633c280 *a1)
{
    struct class_1463d1380 *v1;
    float v2, v3, v4;
    uint32_t v5;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab7ef10;
    local_c = 0;
    if (__builtin_expect(!!((uint8_t)v1->vt->vf14__purecall(v1, &local_c)   == 0), 0)) {
        local_c = as_u32(*(float_u *)&g_14abbef4c * 1000.0f);
    }
    v2 = a1->f0xc8_f32;
    if (v2 != 0.0f) {
        v3 = v2 * 0.8f;
        v4 = as_f32(local_c);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2 * 1.5f, v4)));
    } else {
        v5 = local_c;
    }
    a1->f0xc8_32 = v5;
    return;
}

int8_t class_1463d1380__vf14(uint64_t a1, void *a2)
{
    struct s_140de2520_32 *v1;

    v1 = *(ptr_u *)&g_149ab39d8;
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x18_32;
    }
    return v1 != NULL;
}

void sub_140de2540(struct class_14633c280 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v13, v17, v18;
    uint64_t v7, v14, v15, v19;
    struct s_140de2540_32 *v8;
    struct s_140de2540_33 *v10;
    struct s_140de2540_34 *v16;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    v3 = (void *)a1->f0x70_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (__builtin_expect(!!(v7 == (uint64_t)(v2 & 0xfffffff) * 272), 1)) {
        sub_144d9dab0(v1); return;
    }
    v8 = v3 + (v7 + 16);
    v9 = v4;
    for (;;) {
        v10 = (struct s_140de2540_33 *)v8->f0x8_64;
        sub_144375270(v10);
        if (v10->f0x2c_32 == 0) {
            if (__builtin_expect(!!(v5 != v9), 0)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v11 = v5 + 1;
                    if (v9 == v11) {
                        v5 = v9;
                        break;
                    }
                    v5 = v11;
                }
            }
            sub_143c44420((void *)a1 + 104, v5);
            v3 = (void *)a1->f0x70_64;
            v12 = a1->f0x68_32 << 4;
            if (__builtin_expect(!!(v5 != v12), 0)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                    v13 = v5 + 1;
                    if (v12 == v13) {
                        v5 = v12;
                        break;
                    }
                    v5 = v13;
                }
            }
            sub_144374f40((void *)v10 + 72);
            v14 = v10->f0x50_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v10->f0x48_32 = 0;
            v10->f0x50_64 = 0;
            sub_144374f40((void *)v10 + 56);
            v15 = v10->f0x40_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v10->f0x38_32 = 0;
            v10->f0x40_64 = 0;
            sub_144375310((void *)v10 + 40);
            v16 = (struct s_140de2540_34 *)v10->f0x20_64;
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v17 = v16->f0x10_32;
                v16->f0x10_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            sub_144d9c130(v10);
            v9 = v12;
        } else if (v5 != v9) {
            for (;;) {
                v18 = v5 + 1;
                if (__builtin_expect(!!(v18 >= v9), 0)) {
                    if (v18 == v9) break;
                    v5 = v18;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                        v5 = v18;
                        goto L_b25;
                    }
                    v5 = v18;
                }
            }
            v5 = v9;
        } else {
            v9 = v5;
        }
    L_b25:
        v19 = ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v3);
        if (v19 == (uint64_t)(a1->f0x68_32 & 0xfffffff) * 272 + a1->f0x70_64) break;
        v8 = (struct s_140de2540_32 *)(v19 + 16);
    }
    sub_144d9dab0(v1); return;
}

void sub_140de2780(struct class_14633c280 *a1, uint8_t a2)
{
    uint32_t v1, v2, v6, v8, v10, v11, v12, v16, v19, v20, v22, v26, v28, v32, v34, v36, v40, v42, v47,
        v53, v55, v56, v57, v59, v62;
    int32_t v3, v4, v27, v29, v33, v35, v37, v61;
    void *v5, *v9, *v14, *v18, *v41, *v49;
    uint64_t v7, v13, v17, v21, v23, v25, v43, v44, v45, v46, v50, v51, v54, v58;
    uint128_t v15, v24, v48, v52;
    v256_t v30, v38;
    struct s_145560970_0 *v31;
    struct s_145560970_0 *v39;
    struct s_1452b9690_0 *v60;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_114[4];
    uint8_t local_110[40];
    uint8_t local_e8[80];
    uint8_t local_98[40];
    uint8_t local_70[24];

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    sub_1404b07d0(local_70);
    *(uint8_t *)&local_70[16] = (*(uint8_t *)&local_70[16] & 0xef) | (a2 << 4);
    v2 = (int32_t)v1 < 7 ? v1 : 7;
    *(uint64_u *)local_120 = v2;
    v3 = (int32_t)v1 / (int32_t)v2;
    v4 = (int32_t)v1 % (int32_t)v2;
    a1->f0xbc_32 = 0;
    local_130 = v4;
    local_12c = v3;
    if (a1->f0xb8_32 < v1) {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v1 << 4);
        v6 = a1->f0xbc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, a1->f0xc0_64, (uint64_t)v6 << 4);
        }
        v7 = a1->f0xc0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xc0_64 = (uint64_t)v5;
        a1->f0xb8_32 = v1;
    }
    v8 = a1->f0x48_32;
    v9 = (void *)a1->f0x50_64;
    v10 = v8 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
    if (v13 != (uint64_t)(v8 & 0xfffffff) * 272) {
        v14 = v9 + (v13 + 16);
        do {
            v15 = *(uint128_u *)v14;
            v16 = a1->f0xbc_32;
            if (__builtin_expect(!!(v16 != a1->f0xb8_32), 0)) {
                v17 = v16;
                v18 = (void *)a1->f0xc0_64;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 4);
                v20 = a1->f0xbc_32;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    memcpy(v18, a1->f0xc0_64, (uint64_t)v20 << 4);
                }
                v21 = a1->f0xc0_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0xc0_64 = (uint64_t)v18;
                a1->f0xb8_32 = v19;
                v17 = a1->f0xbc_32;
            }
            a1->f0xbc_32 = v17 + 1;
            *(uint128_u *)(v18 + ((uint64_t)(uint32_t)v17 << 4)) = v15;
            if (v11 == v10) {
                v22 = v10;
                goto continue_b50;
            }
            v22 = v11 + 1;
            for (;;) {
                if (v22 >= v10) {
                    if (v22 == v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b50;
                v22 = v22 + 1;
            }
            v22 = v10;
        continue_b50:
            v23 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v9);
            v14 = (void *)(v23 + 16);
            v11 = v22;
        } while (v23 != (uint64_t)(a1->f0x48_32 & 0xfffffff) * 272 + a1->f0x50_64);
    }
    v24 = *(uint128_u *)local_70;
    v25 = *(uint64_u *)&local_70[16];
    *(ptr_u *)&local_e8[48] = a1;
    *(uint64_u *)&local_e8[72] = v25;
    *(uint128_u *)&local_e8[56] = v24;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[24] = 4;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[16] = 0x200000010;
    *(uint32_u *)&local_98[8] = 4;
    if ((int32_t)v1 < 1) {
        return;
    }
    v26 = *(uint64_u *)local_120 - 1;
    if ((*(uint8_t *)&local_e8[72] & 0x10) != 0) {
        v27 = 0;
        v28 = 0;
        for (;;) {
            v29 = (v27 < (int32_t)local_130) + local_12c;
            if ((uint32_t)v27 != v26) {
                v30 = *(v256_u *)&local_e8[48];
                v31 = *(ptr_u *)&g_14a210cb0;
                *(ptr_u *)local_110 = local_e8;
                *(ptr_u *)&local_110[8] = (void *)sub_142be2530;
                *(ptr_u *)&local_110[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_110[24] = (void *)sub_140004380;
                *(v256_u *)local_e8 = v30;
                *(uint32_u *)&local_e8[32] = v28;
                *(uint32_u *)&local_e8[36] = v29;
                sub_1400548c0(v31, local_114, local_110, local_98);
                v28 = v28 + v29;
            } else {
                if (v29 < 1) goto continue_b60;
                v32 = v28;
                do {
                    sub_1452b9690(*(uint64_u *)(a1->f0xc0_64 + ((uint64_t)v32 << 4) + 8), &local_e8[56]);
                    v33 = v32 + 1;
                    v32 = v33;
                } while ((int32_t)v32 < (int32_t)(v29 + v28));
            }
        continue_b60:
            v34 = v27 + 1;
            if (v34 == *(uint32_u *)local_120) {
                return;
            }
            v27 = v34;
        }
    }
    v35 = 0;
    v36 = 0;
    do {
        v37 = (v35 < (int32_t)local_130) + local_12c;
        if ((uint32_t)v35 != v26) {
            v38 = *(v256_u *)&local_e8[48];
            v39 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_110 = local_e8;
            *(ptr_u *)&local_110[8] = (void *)sub_142be2530;
            *(ptr_u *)&local_110[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_110[24] = (void *)sub_140004380;
            *(v256_u *)local_e8 = v38;
            *(uint32_u *)&local_e8[32] = v36;
            *(uint32_u *)&local_e8[36] = v37;
            sub_1400548c0(v39, local_114, local_110, local_98);
            v36 = v36 + v37;
        } else {
            if (v37 < 1) goto continue_b33;
            v40 = v36;
            do {
                v41 = (void *)a1->f0xc0_64;
                v42 = a1->f0x68_32;
                v43 = (uint64_t)v40 << 4;
                if (__builtin_expect(!!(v42 != 0), 0)) {
                    v44 = *(uint64_u *)(v41 + v43);
                    *(uint64_u *)&local_110[32] = v44;
                    v45 = ((v44 >> 33) ^ v44) * 0xff51afd7ed558ccd;
                    local_128 = a1->f0x70_64;
                    v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
                    v47 = (v46 >> 33) ^ v46;
                    local_138 = v47 >> 7;
                    v48 = (uint8_t)v47 & 0x7f;
                    for (;;) {
                        v49 = (void *)local_128;
                        v50 = (uint32_t)local_138 & (v42 - 1);
                        v51 = v50 * 272;
                        local_138 = v50;
                        v52 = *(uint128_t *)(v49 + v51);
                        v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v53 != 0), 0)) {
                            v54 = v51 + local_128 + 16;
                            v55 = (uint16_t)v53;
                            do {
                                v56 = ctz32(v55);
                                if (*(uint64_u *)(v54 + (v56 << 4)) != *(uint64_u *)&local_110[32]) goto continue_140de2a53;
                                v57 = ((uint32_t)local_138 << 4) | v56;
                                if (v57 == -1) {
                                    v58 = 0;
                                    goto continue_b21;
                                }
                                v58 = *(uint64_u *)(((v56 & 0xf) << 4) + (local_128 + (uint64_t)(v57 >> 4) * 272) + 24);
                                goto continue_b21;
                            continue_140de2a53:
                                v59 = (v55 - 1) & v55;
                                v55 = v59;
                            } while (v55 != 0);
                        }
                        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                        local_138 = (uint32_t)local_138 + 1;
                    }
                    v58 = 0;
                } else {
                    v58 = 0;
                }
            continue_b21:
                v60 = *(ptr_u *)(v41 + v43 + 8);
                sub_1455cb900(v60, v58);
                sub_1452b9690(v60, &local_e8[56]);
                v61 = v40 + 1;
                v40 = v61;
            } while ((int32_t)v40 < (int32_t)(v37 + v36));
        }
    continue_b33:
        v62 = v35 + 1;
        v35 = v62;
    } while ((uint32_t)v35 != *(uint32_u *)local_120);
    return;
}
