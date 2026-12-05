#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d9b40.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073030.h"
#include "unsorted/14011f640.h"
#include "unsorted/140203d10.h"
#include "unsorted/14042de80.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1404da710.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/14080e220.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140c1e720.h"
#include "unsorted/141bbae40.h"
#include "unsorted/141d97b50.h"
#include "unsorted/141dc1610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145db2800.h"

void class_1463dc760__vf4(void)
{
    struct s_1411da540_0 *v1;
    struct s_1411da540_0 *v2;
    struct s_1411da540_0 *v3;
    uint64_t v4, v11, v17, v18, v20, v24, v27, v30, v36, v37, v40, v47, v48, v52, v53, v55, v56, v58,
        v59, v61, v62;
    struct s_1411d9b40_32 *v5;
    uint32_t v6, v8, v9, v10, v19, v39, v41, v43, v49, v50, v63;
    void *v7, *v21, *v25, *v28, *v31, *v35, *v42;
    struct s_1411d9b40_33 *v12;
    struct s_1411d9b40_34 *v13;
    struct s_1411d9b40_35 *v14;
    struct s_1457d1ec0_0 *v15, *v45;
    int64_t v16, v46;
    uint16_t v22, v23, v26, v29, v34, v38;
    struct s_1411d9b40_37 *v32;
    struct s_1411d9b40_38 *v33;
    struct s_1411d9b40_36 *v44;
    struct s_143dd07f0_0 *v51, *v54, *v57, *v60;
    uint8_t local_64[8];
    uint8_t local_5c[28];

    v1 = (struct s_1411da540_0 *)sub_1411da500(*(uint64_u *)&g_149a36c00, 0x4f31c2d3);
    if (v1 != NULL) {
        sub_1411da540(v1, 0x25350e5c);
        sub_1411da540(v1, 0xb3634b85);
    }
    v2 = (struct s_1411da540_0 *)sub_1411da500(*(uint64_u *)&g_149a36c00, 0x68155c83);
    if (v2 != NULL) {
        sub_1411da540(v2, 0xb886f000);
    }
    v3 = (struct s_1411da540_0 *)sub_1411da500(*(uint64_u *)&g_149a36c00, 0xdd9db122);
    if (v3 != NULL) {
        sub_1411da540(v3, 0x5b5eeffe);
    }
    v4 = sub_140203e00();
    v5 = *(ptr_u *)&g_14a922f98;
    *(uint64_u *)&local_5c[20] = v4;
    v6 = v5->f0x18_32;
    v7 = (void *)v5->f0x20_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
    if (v11 == (uint64_t)(v6 & 0xfffffff) * 400) {
        return;
    }
    v12 = v7 + (v11 + 16);
    do {
        if ((v12->f0x4_32 | v12->f0x0_32) != 0) {
            v13 = (struct s_1411d9b40_34 *)v12->f0x10_64;
            if (v13 != NULL && (v13->f0x17_8 & 4) != 0) {
                VCALL(v13, 37)(v13, local_5c, v11);
                v14 = (struct s_1411d9b40_35 *)sub_1411da070(*(uint64_u *)&g_149a36c00, *(uint32_u *)local_5c);
                if (v14 == NULL) {
                    v15 = (struct s_1457d1ec0_0 *)&g_146adadb0;
                    v16 = 1;
                    v17 = 924;
                    v18 = 0x840fd812;
                    sub_1457d1ec0(v15, v16, v17, v18);
                } else {
                    if (v14->f0x8_16 == 0) {
                        v19 = v13->f0x14_32;
                        if ((v19 >> 14) & 1) {
                            if (v14->f0xa_16 != 0) {
                                v20 = 0;
                            } else {
                                sub_1411da310(v14, 16, 0);
                                v20 = v14->f0x8_16;
                            }
                            v21 = (void *)v14->f0x0_64;
                            v14->f0x8_16 = v20 + 1;
                            *(uint32_u *)(v21 + ((uint64_t)(uint16_t)v20 << 2)) = 0x4f31c2d3;
                            v22 = v13->f0x14_32;
                        } else {
                            v22 = v19;
                        }
                        if ((v22 >> 13) & 1) {
                            v23 = v14->f0x8_16;
                            if (v23 != v14->f0xa_16) {
                                v24 = v23;
                            } else {
                                sub_1411da310(v14, (uint64_t)v23 + 16, v23);
                                v24 = v14->f0x8_16;
                            }
                            v25 = (void *)v14->f0x0_64;
                            v14->f0x8_16 = v24 + 1;
                            *(uint32_u *)(v25 + ((uint64_t)(uint16_t)v24 << 2)) = 0x68155c83;
                            v26 = v14->f0x8_16;
                            if (v26 == v14->f0xa_16) {
                                sub_1411da310(v14, (uint64_t)v26 + 16, v26);
                                v27 = v14->f0x8_16;
                            } else {
                                v27 = v26;
                            }
                            v28 = (void *)v14->f0x0_64;
                            v14->f0x8_16 = v27 + 1;
                            *(uint32_u *)(v28 + ((uint64_t)(uint16_t)v27 << 2)) = 0xdd9db122;
                            v22 = v13->f0x14_32;
                        }
                        if ((int16_t)v22 < 0) {
                            v29 = v14->f0x8_16;
                            if (v29 == v14->f0xa_16) {
                                sub_1411da310(v14, (uint64_t)v29 + 16, v29);
                                v30 = v14->f0x8_16;
                            } else {
                                v30 = v29;
                            }
                            v31 = (void *)v14->f0x0_64;
                            v14->f0x8_16 = v30 + 1;
                            *(uint32_u *)(v31 + ((uint64_t)(uint16_t)v30 << 2)) = 0x88de4b34;
                        }
                        v32 = *(ptr_u *)&local_5c[20];
                        v33 = (struct s_1411d9b40_38 *)sub_1411da0d0(v32->f0xa0_64, v32->f0xa8_16, v14->f0x24_32);
                        if (v33 != NULL) {
                            v34 = v33->f0x10_16;
                            if (v34 != 0) {
                                v35 = (void *)v33->f0x8_64;
                                v36 = 0;
                                v37 = (uint32_t)v34 << 3;
                                for (;;) {
                                    v38 = v14->f0x8_16;
                                    v39 = *(uint32_u *)(v35 + v36);
                                    if (v38 == v14->f0xa_16) {
                                        *(uint64_u *)&local_5c[12] = v37;
                                        *(ptr_u *)&local_5c[4] = v35;
                                        *(uint32_u *)&local_64[4] = v39;
                                        sub_1411da310(v14, (uint64_t)v38 + 16, v38);
                                        v40 = v14->f0x8_16;
                                        v41 = *(uint32_u *)&local_64[4];
                                        v37 = *(uint64_u *)&local_5c[12];
                                        v35 = *(ptr_u *)&local_5c[4];
                                    } else {
                                        v40 = v38;
                                        v41 = v39;
                                    }
                                    v42 = (void *)v14->f0x0_64;
                                    v36 = v36 + 8;
                                    v14->f0x8_16 = v40 + 1;
                                    *(uint32_u *)(v42 + ((uint64_t)(uint16_t)v40 << 2)) = v41;
                                    if (v37 == v36) break;
                                }
                            }
                        }
                    }
                    VCALL(v13, 36)(v13, local_64);
                    v43 = *(uint32_u *)local_64;
                    v44 = (struct s_1411d9b40_36 *)sub_1411da050(v14->f0x10_64, v14->f0x18_16, v43);
                    if (v44 == NULL) {
                        v44 = (struct s_1411d9b40_36 *)sub_1411da100(v14, v43, v43);
                        if (v44 == NULL) {
                            v45 = (struct s_1457d1ec0_0 *)&g_146adadb0;
                            v46 = 1;
                            v47 = 972;
                            v48 = 0x11476f3b;
                            sub_1457d1ec0(v45, v46, v47, v48);
                            goto L_b14;
                        }
                        v49 = *(uint32_u *)local_64;
                    } else {
                        v49 = v43;
                    }
                    v44->f0x20_32 = 4;
                    v44->f0x18_32 = v49;
                    v50 = (uint32_t)(uint8_t)VCALL(v13, 27)(v13)   - 1;
                    if (v50 <= 18) {
                        switch ((uint64_t)v50) {
                        case 0: case 4: case 5:
                            v51 = *(ptr_u *)&g_149a36c00;
                            v52 = *(uint32_u *)local_64;
                            v53 = 0;
                            sub_1411da030(v51, v52, v53);
                            break;
                        case 1: case 16:
                            v54 = *(ptr_u *)&g_149a36c00;
                            v55 = *(uint32_u *)local_64;
                            v56 = 2;
                            sub_1411da030(v54, v55, v56);
                            break;
                        case 2: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                            break;
                        case 3:
                            v57 = *(ptr_u *)&g_149a36c00;
                            v58 = *(uint32_u *)local_64;
                            v59 = 3;
                            sub_1411da030(v57, v58, v59);
                            break;
                        case 6: case 7: case 8: case 17: case 18:
                            v60 = *(ptr_u *)&g_149a36c00;
                            v61 = *(uint32_u *)local_64;
                            v62 = 1;
                            sub_1411da030(v60, v61, v62);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        }
    L_b14:
        if (v9 == v8) {
            v63 = v8;
            goto continue_b19;
        }
        v63 = v9 + 1;
        for (;;) {
            if (v63 >= v8) {
                if (v63 == v8) {
                    v63 = v8;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf)))) break;
            v63 = v63 + 1;
        }
    continue_b19:
        v11 = (uint64_t)(v63 >> 4) * 400 + (uint64_t)v7 + (uint64_t)(v63 & 0xf) * 24;
        v12 = (struct s_1411d9b40_33 *)(v11 + 16);
        v9 = v63;
    } while (v11 != (uint64_t)(v5->f0x18_32 & 0xfffffff) * 400 + v5->f0x20_64);
    return;
}

void sub_1411da030(struct s_143dd07f0_0 *a1, uint32_t a2, uint16_t a3)
{
    sub_143dd07f0(a1, a2, a3); return;
}

int8_t sub_1411da040(void)
{
    return 8;
}

void *sub_1411da050(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 40;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_1411da070(struct s_141dc1610_0 *a1, uint32_t a2)
{
    struct s_1411da070_32 *v1;

    v1 = (struct s_1411da070_32 *)sub_140c1e720(a1, a2);
    if (v1 == NULL) {
        v1 = (struct s_1411da070_32 *)sub_141dc1610(a1);
        if (v1 == NULL) {
            sub_1457d1ec0(&g_146c31da0, 1, 165, 0xf3f32dad);
            v1 = NULL;
        } else {
            v1->f0x24_32 = a2;
            v1->f0x20_8 = 0;
        }
    }
    return (void *)v1;
}

void *sub_1411da0d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 24;
            v1 = v1 - 24;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_1411da100(struct s_1411da100_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1, v11, v18, v19;
    void *v2, *v4, *v6, *v8, *v9, *v10, *v13, *v16, *v17;
    uint64_t v3, v5, v7, v12, v14, v15, v20;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    if (v1 == a1->f0x1a_16) {
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, (v3 + 32) * 5);
        if (v1 != 0) {
            v5 = 0;
            do {
                v6 = v4 + v5;
                if (v6 != NULL) {
                    v7 = (uint64_t)v2 + 24 + v5;
                    *(uint16_u *)(v6 + 4) = *(uint16_u *)(v7 - 20);
                    *(uint32_u *)v6 = *(uint32_u *)(v7 - 24);
                    v8 = (void *)(v7 - 16);
                    *(uint64_u *)(v6 + 8) = *(uint64_u *)v8;
                    v9 = (void *)(v7 - 8);
                    *(uint32_u *)(v6 + 16) = *(uint32_u *)v9;
                    *(uint64_u *)v8 = 0;
                    *(uint32_u *)v9 = 0;
                    *(uint32_u *)(v6 + 32) = *(uint32_u *)(v7 + 8);
                    *(uint64_u *)(v6 + 24) = *(uint64_u *)v7;
                }
                v5 = v5 + 40;
            } while (v3 + ((uint64_t)v1 << 5) != v5);
        }
        v10 = v4 + (uint64_t)v1 * 40;
        if (v4 != NULL) {
            *(uint32_u *)v10 = 0;
            *(uint64_u *)(v10 + 8) = 0;
            *(uint32_u *)(v10 + 16) = 0;
            *(uint64_u *)(v10 + 24) = 0;
            *(uint32_u *)(v10 + 32) = 0;
        }
        *(uint32_u *)(v10 + 40) = 0;
        *(uint64_u *)(v10 + 48) = 0;
        *(uint32_u *)(v10 + 56) = 0;
        *(uint64_u *)(v10 + 64) = 0;
        *(uint32_u *)(v10 + 72) = 0;
        *(uint32_u *)(v10 + 80) = 0;
        *(uint64_u *)(v10 + 88) = 0;
        *(uint32_u *)(v10 + 96) = 0;
        *(uint64_u *)(v10 + 104) = 0;
        *(uint32_u *)(v10 + 112) = 0;
        *(uint32_u *)(v10 + 120) = 0;
        *(uint64_u *)(v10 + 128) = 0;
        *(uint32_u *)(v10 + 136) = 0;
        *(uint64_u *)(v10 + 144) = 0;
        *(uint32_u *)(v10 + 152) = 0;
        v11 = a1->f0x1a_16;
        if (v11 != 0) {
            v12 = 0;
            do {
                v13 = v2 + v12;
                if (*(uint16_u *)(v13 + 18) == 0) goto continue_b12;
                v14 = *(uint64_u *)(v13 + 8);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b12:
                v12 = v12 + 40;
            } while ((uint64_t)((uint32_t)v11 << 3) * 5 != v12);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x1a_16 = v1 + 4;
        a1->f0x10_64 = (uint64_t)v4;
        v15 = a1->f0x18_16;
        v2 = v4;
    } else {
        v15 = v1;
    }
    a1->f0x18_16 = v15 + 1;
    v16 = v2 + (uint64_t)(uint16_t)v15 * 40;
    *(uint32_u *)v16 = a2;
    *(uint16_u *)(v16 + 4) = 0;
    v17 = v16 + 16;
    v18 = *(uint16_u *)v17;
    if (v18 == 0 || *(uint16_u *)(v16 + 18) == 0) {
        v19 = v18;
    } else {
        v20 = *(uint64_u *)(v16 + 8);
        if (v20 == 0) goto L_b25;
        sub_144d9c130(v20);
        v19 = *(uint16_u *)v17;
    }
    if (v19 != 0) {
    L_b25:
        *(uint32_u *)v17 = 0;
        *(uint64_u *)(v16 + 8) = 0;
    }
    *(uint64_u *)(v16 + 24) = 0;
    *(uint32_u *)(v16 + 32) = 0;
    return (void *)(a1->f0x10_64 + (uint64_t)a1->f0x18_16 * 40 - 40);
}

void sub_1411da310(struct s_1411da310_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v9;
    uint64_t v2, v4, v7, v10, v11;
    v256_t v5, v6, v8, v12, v13, v14, v15, v16, v18;
    uint128_t v17;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 2;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 4;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v3 + v4;
        v10 = 0;
        do {
            v11 = v10 + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)((uint64_t)v9 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v6);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v9 = v9 + 32;
            v10 = v11;
        } while ((((v7 >> 2) + 8) & 0xfffffffffffffff8) != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void *sub_1411da500(struct s_1411da500_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    v2 = (void *)sub_143dd0830(a1, a2);
    *(uint32_u *)v2 = a2;
    return v2;
}

void sub_1411da540(struct s_1411da540_0 *a1, uint64_t a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(v1 + v3) == (uint32_t)a2) {
                return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    if (v2 == a1->f0x12_16) {
        v4 = (uint64_t)v2 + 4;
        sub_145db2800((void *)a1 + 8, v4, v2);
        v5 = a1->f0x10_16;
        a2 = (uint32_t)a2;
        v1 = (void *)a1->f0x8_64;
        v6 = v5;
    } else {
        v5 = v2;
        v6 = v2;
    }
    a1->f0x10_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(v1 + (v6 << 2)) = a2;
    return;
}
