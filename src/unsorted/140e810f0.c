#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e810f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140127220.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140347ca0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1404f3710.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/14142d910.h"
#include "unsorted/142a99240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140e810f0(struct s_140e810f0_0 *a1, struct s_140322280_0 *a2, struct s_140e810f0_2 *a3)
{
    struct s_140e810f0_33 *v1;
    uint16_t v2, v20, v44;
    struct s_140e810f0_34 *v3;
    void *v4, *v21, *v29, *v37, *v45, *v47;
    uint32_t v5, v9, v13, v41, v42;
    uint64_t v6, v10, v24, v25, v27, v28, v38, v46, v48, v53;
    struct s_140e810f0_38 *v7;
    struct s_140e810f0_39 *v8;
    struct s_140e810f0_35 *v11;
    struct s_140e810f0_36 *v12;
    struct s_140e810f0_37 *v14;
    v256_t v15, v16, v18, v22, v23, v26, v30, v31, v32, v33, v34, v36, v39, v40;
    uint8_t v17;
    int32_t v19;
    uint128_t v35;
    struct s_1403222f0_0 *v43;
    struct s_140e810f0_42 *v49, *v50;
    struct s_1452cda60_0 *v51;
    struct s_1452cda60_1 *v52;
    uint64_t local_2b0;
    uint8_t local_2a8[196];
    uint8_t local_1e4[92];
    uint128_t local_188;
    uint8_t local_178[217];

    sub_14068ade0(a2);
    v1 = (struct s_140e810f0_33 *)a1->f0x40_64;
    if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        sub_140347fd0(local_2a8, &g_147bc8550);
        v2 = a1->f0x18_16;
        if (v2 != 0) {
            v3 = (struct s_140e810f0_34 *)a3->f0x58_64;
            if (v3 != NULL) {
                v4 = (void *)a1->f0x10_64;
                v5 = a3->f0x160_32;
                if (a3->f0x88_32 != 3) {
                    v6 = 0;
                    do {
                        v7 = *(ptr_u *)(v4 + (v6 << 3));
                        if (v7->f0x214_32 == 6 || v7->f0x238_32 != 0) goto continue_140e81253;
                        v8 = (struct s_140e810f0_39 *)v7->f0x1c8_64;
                        if (v8 == NULL) {
                            v9 = 0;
                        } else {
                            v9 = v8->f0xa60_32;
                        }
                        if (v5 == v9 && (uint64_t)v3 == v7->f0x1c0_64) {
                            sub_1402c59f0(*(uint64_u *)local_2a8);
                            return 70;
                        }
                    continue_140e81253:
                        v6 = v6 + 1;
                    } while (v2 != v6);
                } else {
                    v10 = 0;
                    do {
                        v11 = *(ptr_u *)(v4 + (v10 << 3));
                        if (v11->f0x214_32 == 6 || v11->f0x238_32 != 0) goto continue_140e81204;
                        v12 = (struct s_140e810f0_36 *)v11->f0x1c8_64;
                        if (v12 == NULL) {
                            v13 = 0;
                        } else {
                            v13 = v12->f0xa60_32;
                        }
                        if (v5 != v13) goto continue_140e81204;
                        v14 = (struct s_140e810f0_37 *)v11->f0x1c0_64;
                        if (v14 == NULL) goto continue_140e81204;
                        if (v11->f0x1f4_32 != 3) {
                            if ((void *)v3 == v14) {
                                sub_1402c59f0(*(uint64_u *)local_2a8);
                                return 70;
                            }
                        } else if (v3->f0x2d_8 <= v14->f0x2d_8) {
                            sub_1402c59f0(*(uint64_u *)local_2a8);
                            return 70;
                        }
                    continue_140e81204:
                        v10 = v10 + 1;
                    } while (v2 != v10);
                }
            }
        }
        sub_1402c59f0(*(uint64_u *)local_2a8);
    }
    *(uint64_u *)&local_2a8[64] = a3->f0x40_64;
    v15 = *(v256_u *)a3;
    *(v256_u *)&local_2a8[32] = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)local_2a8 = v15;
    *(uint32_u *)&local_2a8[72] = a3->f0x48_32;
    v16 = *(v256_u *)((void *)a3 + 80);
    *(v256_u *)&local_2a8[96] = *(v256_u *)((void *)a3 + 96);
    *(v256_u *)&local_2a8[80] = v16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_2a8[128] = a3->f0x80_8;
        if (v17 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_2a8[128] = a3->f0x80_8;
    }
    *(uint32_u *)&local_2a8[132] = a3->f0x84_32;
    v18 = *(v256_u *)((void *)a3 + 164);
    *(v256_u *)&local_2a8[136] = *(v256_u *)&a3->f0x88_32;
    *(v256_u *)&local_2a8[164] = v18;
    v19 = a3->f0xd4_32;
    *(uint32_u *)&local_1e4[16] = v19;
    if (v19 != 0) {
        memcpy(local_1e4, (void *)a3 + 196, (int64_t)v19 << 2);
    }
    *(uint64_u *)&local_1e4[20] = 0;
    *(uint32_u *)&local_1e4[28] = 0;
    v20 = a3->f0xe0_16;
    if (v20 != 0) {
        *(uint16_u *)&local_1e4[28] = v20;
        local_2b0 = (uint64_t)a2;
        *(uint16_u *)&local_1e4[30] = v20;
        v21 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
        v22 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v23 = v_eq32x8(v22, v22);
        v24 = (uint64_t)v20 + 0x3fffffffffffffff;
        v25 = v24 & 0x3fffffffffffffff;
        v26 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = 0;
        do {
            v29 = v21 + v27;
            v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 24), (uint128_t)((uint64_t)v29 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v29 + 16), (uint128_t)((uint64_t)v29 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v29 + 8), (uint128_t)((uint64_t)v29 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)((uint64_t)v29 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v23);
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v23);
            v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
            v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v21,   v28,   0,   trunc128_256(v36),   0,   extract128_256(v36, 128));
            v28 = v28 + 8;
            v27 = v27 + 32;
        } while (v25 - ((uint32_t)v24 & 7) + 8 != v28);
        *(ptr_u *)&local_1e4[20] = v21;
        a2 = (struct s_140322280_0 *)local_2b0;
        v37 = (void *)a3->f0xd8_64;
        v38 = 0;
        do {
            *(uint32_u *)(v21 + v38) = *(uint32_u *)(v37 + v38);
            v38 = v38 + 4;
        } while ((uint32_t)v20 << 2 != v38);
    }
    v39 = *(v256_u *)((void *)a3 + 232);
    *(v256_u *)&local_1e4[60] = *(v256_u *)((void *)a3 + 256);
    *(v256_u *)&local_1e4[36] = v39;
    if ((int8_t)a3->f0x12f_8 < 0) {
        local_188 = *(uint128_t *)&a3->f0x120_64;
    } else {
        sub_1401bd1f0(&local_188, a3->f0x120_64, a3->f0x128_16);
    }
    memcpy(local_178, (void *)a3 + 304, 157);
    v40 = *(v256_u *)((void *)a3 + 489);
    *(v256_u *)&local_178[160] = *(v256_u *)((void *)a3 + 464);
    *(v256_u *)&local_178[185] = v40;
    v41 = (uint32_t)sub_142a9ab50(a1, local_2a8);
    if (v41 - 75 > 4) {
        v42 = v41;
    } else {
        v43 = (struct s_1403222f0_0 *)sub_14142d910(a1, local_2a8);
        if (v43 == NULL) {
            v42 = 3;
        } else {
            sub_140322280(a2, v43);
            sub_1400fd6e0(&g_147bc8550);
            a1->f0x48_16 = a1->f0x48_16 + 1;
            v44 = a1->f0x18_16;
            v45 = (void *)a1->f0x10_64;
            if (v44 != a1->f0x1a_16) {
                v46 = v44;
                v47 = v45;
            } else {
                v48 = (uint64_t)v44 << 3;
                v47 = (void *)sub_144d9c140(8, v48 + 32);
                memcpy(v47, v45, v48);
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                }
                a1->f0x1a_16 = v44 + 4;
                a1->f0x10_64 = (uint64_t)v47;
                v46 = a1->f0x18_16;
            }
            a1->f0x18_16 = v46 + 1;
            *(ptr_u *)(v47 + ((uint64_t)(uint16_t)v46 << 3)) = v43;
            sub_140522430(&g_147bc8550);
            v49 = (struct s_140e810f0_42 *)a1->f0x38_64;
            if (v49 == NULL) {
                v42 = 76;
            } else {
                sub_1452cda10(v49->f0x40_64);
                v50 = (struct s_140e810f0_42 *)a1->f0x38_64;
                v51 = (struct s_1452cda60_0 *)v50->f0x48_64;
                v52 = (struct s_1452cda60_1 *)sub_1452cda10(v50->f0x40_64);
                sub_1452cda60(v51, v52, 1, 1);
                v42 = 76;
            }
        }
    }
    sub_1403c9020(&local_188);
    if (*(uint16_u *)&local_1e4[30] == 0) {
        return v42;
    }
    v53 = *(uint64_u *)&local_1e4[20];
    if (v53 == 0) {
        return v42;
    }
    sub_144d9c130(v53);
    return v42;
}
