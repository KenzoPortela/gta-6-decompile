#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140313580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140307190.h"
#include "unsorted/141061200.h"
#include "unsorted/144e3ad10.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/1451d1eb0.h"
#include "unsorted/1455db8cc.h"

void sub_140313580(struct s_140313580_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140313580_33 *v1;
    uint32_t v2, v5, v7, v8, v9, v17, v24, v30, v53, v56, v60, v64, v65;
    void *v3, *v16, *v38, *v52, *v59, *v63;
    uint64_t v4, v6, v10, v11, v12, v13, v14, v18, v19, v29, v31, v40, v41, v43, v54, v55, v57, v58, v62,
        v66, v67;
    struct s_140313580_35 *v15;
    struct s_140313580_36 *v20;
    struct s_140313580_37 *v21;
    v256_t v22, v25, v26, v27, v28, v34, v35, v37, v39, v42, v44, v45, v46, v48, v51;
    float v23;
    uint128_t v32, v33, v47, v49, v50;
    int32_t v36;
    struct s_140313580_38 *v61;
    uint8_t local_4c8[112];
    uint8_t local_458[136];
    uint8_t local_3c8[64];
    uint8_t local_388[496];
    uint32_t local_198;
    uint8_t local_194[255];
    uint128_t local_88;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_458, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_458;
    if (v1 == NULL) {
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v2 = *(uint32_u *)&g_147667184;
    if (v2 != 0) {
        v3 = (void *)g_147667450;
        v4 = (uint64_t)v2 * 976;
        do {
            sub_144e3af50(v3);
            v3 = v3 + 976;
            v4 = v4 - 976;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147667184 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_4c8[48] = 0x100000;
    v5 = v1->f0x4d0_32;
    v6 = v1->f0x4e0_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v8 & 0xf) + ((uint64_t)(v8 >> 4) * 272 + v6)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    *(uint64_u *)&local_4c8[56] = v6;
    *(uint32_u *)&local_4c8[64] = v7;
    *(uint32_u *)&local_4c8[68] = v8;
    v10 = v8 >> 4;
    v11 = v10 * 272;
    v12 = v5 & 0xfffffff;
    v13 = v11 + (uint8_t)(v8 << 4);
    if (v13 == v12 * 272) {
        v14 = v8;
        v11 = v6;
    } else {
        v15 = (struct s_140313580_35 *)(v13 + 16 + v6);
        for (;;) {
            v16 = (void *)v15->f0x8_64;
            v17 = (uint32_t)VCALL(v16, 6)(v16, v11, v15, v13);
            if ((*(uint32_u *)(local_4c8 + ((uint64_t)(v17 >> 5) << 2) + 48) >> (v17 & 0x1f)) & 1) break;
            if (v8 == v7) {
                v14 = v7;
                goto continue_b17;
            }
            v14 = v8 + 1;
            for (;;) {
                if ((uint32_t)v14 < v7 && !sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v14 & 0xf) + ((uint64_t)((uint32_t)v14 >> 4) * 272 + v6)))) break;
                if ((uint32_t)(-v7 + v14 + 1) == 1) {
                    v14 = v7;
                    break;
                }
                v14 = (uint32_t)v14 + 1;
            }
        continue_b17:
            *(uint32_u *)&local_4c8[68] = v14;
            v10 = (uint32_t)v14 >> 4;
            v11 = v1->f0x4e0_64;
            v13 = ((uint32_t)v14 & 0xf) << 4;
            v12 = v1->f0x4d0_32 & 0xfffffff;
            v18 = v13 + (v10 * 272 + v6);
            if (v18 == v12 * 272 + v11) goto L_b20;
            v15 = (struct s_140313580_35 *)(v18 + 16);
            v8 = v14;
        }
        v10 = v8 >> 4;
        v12 = v1->f0x4d0_32 & 0xfffffff;
        v14 = v8;
        v11 = v1->f0x4e0_64;
    }
L_b20:
    v19 = v10 * 272 + v6 + (((uint32_t)v14 & 0xf) << 4);
    if (v19 == v12 * 272 + v11) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return;
    }
    *(uint64_u *)&local_4c8[72] = -v7;
    *(v256_u *)&local_4c8[80] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v20 = (struct s_140313580_36 *)(v19 + 16);
    do {
        v21 = (struct s_140313580_37 *)v20->f0x8_64;
        if (v21 == NULL || *(uint32_u *)&g_147667184 == *(uint32_u *)&g_147667180) break;
        if ((v21->f0x4d8_8 & 1) != 0) {
            memset(local_388, 0, 336);
            v22 = *(v256_u *)&local_4c8[80];
            *(v256_u *)&local_388[336] = v22;
            *(v256_u *)&local_388[368] = v22;
            *(v256_u *)&local_388[400] = v22;
            *(uint64_u *)&local_388[432] = 0x1ffff00000000;
            *(uint32_u *)&local_388[488] = 0;
            local_198 = 0x80000000;
            *(uint128_u *)&local_194[8] = 0;
            *(uint32_u *)&local_194[68] = 0xffffffff;
            *(uint32_u *)&local_194[132] = 0xfffcffff;
            sub_144e3ad10(local_458);
            sub_141061400((void *)v21 + 448, v21->f0x48_64, local_458, 0);
            v23 = *(float_u *)&local_458[68];
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23))) {
                if ((*(uint8_t *)&local_458[125] & 1) != 0) {
                    *(uint8_t *)&local_194[254] = *(uint8_t *)&local_194[254] | 0x80;
                    sub_1451d1eb0(local_458, (void *)v21 + 449);
                }
                *(uint8_t *)&local_194[164] = *(uint8_t *)&local_194[164] | 8;
                v24 = *(uint32_u *)&g_147667184;
                v25 = *(v256_u *)&local_458[32];
                v26 = *(v256_u *)&local_458[64];
                v27 = *(v256_u *)&local_458[76];
                v28 = *(v256_u *)local_458;
                v29 = (uint64_t)v24 * 976;
                v30 = *(uint32_u *)&local_458[132];
                *(uint32_u *)&g_147667184 = v24 + 1;
                *(v256_u *)(g_1476671dc + v29) = v27;
                *(v256_u *)(g_1476671d0 + v29) = v26;
                *(v256_u *)(g_1476671b0 + v29) = v25;
                v31 = *(uint64_u *)&local_458[108];
                v32 = *(uint128_u *)&local_458[116];
                *(v256_u *)(g_147667190 + v29) = v28;
                *(uint64_u *)(g_1476671fc + v29) = v31;
                *(uint128_u *)(g_147667204 + v29) = v32;
                *(uint32_u *)(g_147667214 + v29) = v30;
                memcpy((void *)&g_147667220 + v29, local_3c8, 320);
                v33 = *(uint128_t *)&local_388[272];
                v34 = *(v256_u *)&local_388[304];
                v35 = *(v256_u *)&local_388[288];
                v36 = *(uint32_u *)&local_388[432];
                *(uint128_t *)(g_147667360 + v29) = *(uint128_t *)&local_388[256];
                *(uint128_t *)(g_147667370 + v29) = v33;
                *(v256_u *)(g_147667390 + v29) = v34;
                v37 = *(v256_u *)&local_4c8[80];
                *(v256_u *)(g_147667380 + v29) = v35;
                v38 = (void *)g_1476673b0 + v29;
                *(v256_u *)v38 = v37;
                *(v256_u *)(g_1476673d0 + v29) = v37;
                *(v256_u *)(g_1476673f0 + v29) = v37;
                *(uint32_u *)(g_147667410 + v29) = v36;
                if (v36 != 0) {
                    v39 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v40 = (int64_t)v36 + 4611686018427387903;
                    v41 = v40 & 0x3fffffffffffffff;
                    v42 = or256(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v43 = 0;
                    do {
                        v44 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                        v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                        v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v_eq32x8(v39, v39));
                        v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
                        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v43,   local_388,   trunc128_256(v48),   extract128_256(v48, 128),   &v49,   &v50);
                        __unknown("unlifted vpmaskmovd mem=rw",   v38,   v43,   trunc128_256(v48),   v50,   extract128_256(v48, 128),   v49);
                        v43 = v43 + 8;
                    } while (v41 - ((uint32_t)v40 & 7) + 8 != v43);
                }
                v51 = *(v256_u *)&local_388[436];
                v52 = (void *)g_147667450 + v29;
                *(v256_u *)(g_147667430 + v29) = *(v256_u *)&local_388[464];
                *(v256_u *)(g_147667414 + v29) = v51;
                *(uint32_u *)v52 = 0x80000000;
                sub_144e9e0a0(v52, &local_198);
                memcpy((void *)&g_147667454 + v29, local_194, 264);
            }
            sub_144e3af50(&local_198);
        }
        if ((uint32_t)v14 == v7) {
            v53 = v7;
        } else {
            v53 = (uint32_t)v14 + 1;
            for (;;) {
                if (v53 >= v7) {
                    if (v53 == v7) {
                        v53 = v7;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v53 & 0xf) + ((uint64_t)(v53 >> 4) * 272 + v6)))) break;
                v53 = v53 + 1;
            }
        }
        *(uint32_u *)&local_4c8[68] = v53;
        v54 = v53 >> 4;
        v55 = v1->f0x4e0_64;
        v56 = v53 & 0xf;
        v57 = v1->f0x4d0_32 & 0xfffffff;
        v58 = v54 * 272 + v6;
        v59 = (void *)(v58 + (v56 << 4));
        if ((uint64_t)v59 == v57 * 272 + v55) {
            v60 = v56;
            goto continue_b49;
        }
        v61 = v59 + 16;
        v62 = v56;
        for (;;) {
            v63 = (void *)v61->f0x8_64;
            v64 = (uint32_t)VCALL(v63, 6)(v63, v62, v54, v58);
            if ((*(uint32_u *)(local_4c8 + ((uint64_t)(v64 >> 5) << 2) + 48) >> (v64 & 0x1f)) & 1) break;
            if (v53 == v7) {
                v58 = v7;
                goto continue_b46;
            }
            v58 = v53 + 1;
            for (;;) {
                if ((uint32_t)v58 < v7 && !sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v58 & 0xf) + ((uint64_t)((uint32_t)v58 >> 4) * 272 + v6)))) break;
                if ((uint32_t)(*(uint64_u *)&local_4c8[72] + v58 + 1) == 1) {
                    v58 = v7;
                    break;
                }
                v58 = (uint32_t)v58 + 1;
            }
            *(uint32_u *)&local_4c8[68] = v58;
        continue_b46:
            v55 = v1->f0x4e0_64;
            v53 = v58;
            v54 = (uint32_t)v58 >> 4;
            v65 = (uint32_t)v58 & 0xf;
            v57 = v1->f0x4d0_32 & 0xfffffff;
            v66 = (v65 << 4) + (v54 * 272 + v6);
            if (v66 == v57 * 272 + v55) {
                v60 = v65;
                goto continue_b49;
            }
            v61 = (struct s_140313580_38 *)(v66 + 16);
            v62 = v65;
        }
        v54 = v53 >> 4;
        v57 = v1->f0x4d0_32 & 0xfffffff;
        v60 = v53 & 0xf;
        v55 = v1->f0x4e0_64;
    continue_b49:
        v67 = (v60 << 4) + (v54 * 272 + v6);
        v20 = (struct s_140313580_36 *)(v67 + 16);
        v14 = v53;
    } while (v67 != v57 * 272 + v55);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return;
}
