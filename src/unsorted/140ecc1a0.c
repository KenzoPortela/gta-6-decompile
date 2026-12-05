#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ecc1a0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14039db50.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1407c8e00.h"
#include "unsorted/140e441a0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145647140.h"

int8_t sub_140ecc1a0(void)
{
    sub_140ecc1b0();
    return 1;
}

uint64_t sub_140ecc1b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_140ecc1b0_32 *v1;
    struct s_140ecc1b0_33 *v2;
    uint8_t v3, v36, v38;
    uint32_t v4, v5, v6, v25, v35, v37;
    uint64_t v7, v8, v9, v10, v14, v20, v24, v27, v30, v31, v33, v34;
    v256_t v11, v12, v13, v15, v16, v17, v19;
    uint128_t v18, v32;
    struct s_140ecc1b0_35 *v21;
    struct s_140ecc1b0_36 *v22;
    struct s_140ecc1b0_37 *v23;
    void *v26;
    struct s_140ecc1b0_39 *v28;
    struct s_140ecc1b0_40 *v29;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = *(ptr_u *)&g_149f148d8;
    if (v1 != NULL) {
        v2 = (struct s_140ecc1b0_33 *)v1->f0xc8_64;
        if (v2 == NULL) {
            *(uint8_t *)&g_149975a50 = 0;
            v3 = 0;
        } else {
            v4 = *(uint32_u *)&g_149e5813c;
            v5 = v4 - 1;
            if (v5 > 29) {
                v1 = (struct s_140ecc1b0_32 *)(uint64_t)v5;
                *(uint8_t *)&g_149975a50 = 0;
                v3 = 0;
            } else {
                v1 = (struct s_140ecc1b0_32 *)sub_140e441a0(*(uint64_u *)(v2->f0x20_64 + 216), v4);
                if (((uint8_t)(uint64_t)v1 & 3) == 0) {
                    *(uint8_t *)&g_149975a50 = 0;
                    v3 = 0;
                } else if ((v2->f0x3fc_8 & 4) == 0) {
                    *(uint8_t *)&g_149975a50 = 0;
                    v3 = 0;
                } else {
                    v6 = v2->f0x134_32;
                    *(uint32_u *)&local_98[20] = (uint32_t)(uint64_t)v1;
                    v7 = (((uint64_t)v6 << 2) + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v8 = (uint64_t)local_98 - v7;
                    __chkstk();
                    v9 = v8 - v7;
                    *(uint64_u *)&local_98[24] = v6;
                    if (v6 == 0) {
                        v1 = NULL;
                    } else {
                        v10 = *(uint64_u *)&local_98[24];
                        v11 = concat256_128(ymm4h, xmm4);
                        v12 = zext256_64(v10 - 1);
                        v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v14 = 0;
                        do {
                            v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v_eq32x8(v11, v11));
                            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
                            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v14,   v8,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
                            __unknown("unlifted vpmaskmovd mem=rw",   v14,   v9,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
                            v14 = v14 + 8;
                        } while (((v10 + 7) & 0xfffffffffffffff8) != v14);
                        *(uint64_u *)&local_98[8] = *(int32_u *)&local_98[24];
                        v20 = 0;
                        do {
                            if (v20 > 255) {
                                v21 = NULL;
                            } else if ((int64_t)v20 >= *(int64_u *)&local_98[8]) {
                                v21 = NULL;
                            } else {
                                v21 = *(ptr_u *)(v2->f0x138_64 + (v20 << 3));
                            }
                            v22 = (struct s_140ecc1b0_36 *)v21->f0x60_64;
                            if (v22 != NULL) {
                                if (v22->f0x30_8 != 0) {
                                    v23 = (struct s_140ecc1b0_37 *)v21->f0x58_64;
                                    if (v23 != NULL && v23->f0x30_8 != 0) goto continue_b28;
                                }
                            }
                            v24 = *(uint64_u *)(v2->f0x190_64 + 152) + (v20 << 4);
                            v25 = *(uint32_u *)(v24 + 4);
                            if (v25 == 0) goto continue_b28;
                            v26 = *(ptr_u *)(v24 + 8);
                            v27 = 0;
                            do {
                                v28 = *(ptr_u *)(v26 + (v27 << 3));
                                if (v28 == NULL || v28->f0x30_8 != 4) goto continue_b27;
                                v29 = (struct s_140ecc1b0_40 *)sub_144fbbe70(v28->f0x9c_32);
                                if (v29 == NULL) goto continue_b27;
                                v30 = v20 << 2;
                                v31 = v8 + v30;
                                *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v29->f0x40_64 + 234),   &v32);
                                if (0.0f > as_f32((uint32_t)v32)) {
                                    v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                if (0.005f > as_f32((uint32_t)v32)) {
                                    v33 = v9 + v30;
                                    *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
                                }
                            continue_b27:
                                v27 = v27 + 1;
                            } while (v25 != v27);
                        continue_b28:
                            v20 = v20 + 1;
                        } while (v20 != *(uint64_u *)&local_98[24]);
                        v1 = NULL;
                        while ((v34 = (uint64_t)v1 << 2, *(uint32_u *)(v8 + v34) == *(uint32_u *)(v9 + v34))) {
                            v35 = *(uint32_u *)&local_98[20];
                            v1 = (void *)v1 + 1;
                            if (*(uint64_u *)&local_98[24] == (uint64_t)v1) {
                                v36 = ((uint8_t)v35 >> 1) & 1;
                                *(uint8_t *)&g_149975a50 = v36;
                                v3 = (uint8_t)v35 & 1;
                                v1 = (struct s_140ecc1b0_32 *)(((uint64_t)v35 & 0xffffffffffffff00) | v36);
                                *(uint8_t *)&g_149975a51 = v3;
                                return (uint64_t)v1;
                            }
                        }
                    }
                    if ((uint32_t)(uint64_t)v1 != *(uint32_u *)&local_98[24]) {
                        *(uint8_t *)&g_149975a50 = 0;
                        v3 = 0;
                    } else {
                        v37 = *(uint32_u *)&local_98[20];
                        v38 = ((uint8_t)v37 >> 1) & 1;
                        *(uint8_t *)&g_149975a50 = v38;
                        v3 = (uint8_t)v37 & 1;
                        v1 = (struct s_140ecc1b0_32 *)(((uint64_t)v37 & 0xffffffffffffff00) | v38);
                    }
                }
            }
        }
    } else {
        *(uint8_t *)&g_149975a50 = 0;
        v3 = 0;
    }
    *(uint8_t *)&g_149975a51 = v3;
    return (uint64_t)v1;
}
