#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140014250.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1459bbd50.h"

void sub_140014250(void *a1, struct s_140014250_1 *a2, struct s_140014250_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140014250_32 *v1, *v60;
    void *v2, *v3, *v4, *v9, *v10, *v11, *v12, *v15, *v16, *v21, *v57, *v59;
    uint32_t v5, v7, v13, v17, v58;
    uint64_t v6, v8, v14, v20, v27, v44;
    struct s_140014250_33 *v18;
    struct s_140014250_34 *v19;
    v256_t v22, v23, v24, v25, v26, v29, v30, v31, v34, v37, v40, v41, v42, v43, v46, v47, v48, v49, v52,
        v55;
    uint128_t v28, v32, v33, v35, v36, v38, v39, v45, v50, v51, v53, v54, v56;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_10c[8];
    uint8_t local_104[76];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_140014250_32 *)a2->f0x20_64;
    local_140 = (uint64_t)a1;
    if (v1->f0x14c_32 == 0) {
        return;
    }
    v2 = (void *)v1->f0x150_64;
    v3 = a4 + 8;
    local_148 = (uint64_t)v3;
    *(v256_u *)local_138 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v4 = v2;
    do {
        v5 = (uint32_t)(((uint64_t)v2 - (uint64_t)v4) >> 5);
        if (v5 > 122) {
            return;
        }
        a2->f0x28_64 = (uint64_t)v2;
        v6 = (uint64_t)(v5 & 0x7f) * 752;
        v7 = a3->f0x4_32;
        if (((v7 == 0) | !(*(float_u *)(v3 + v6 + 16) > 0.0f)) != 0) {
            v8 = v7;
        } else {
            v9 = (void *)a3->f0x8_64;
            do {
                v10 = *(ptr_u *)v9;
                VCALL(v10, 9)(v10);
                v8 = a3->f0x4_32;
                v9 = v9 + 8;
            } while ((uint64_t)v9 != (v8 << 3) + a3->f0x8_64);
            v3 = (void *)local_148;
        }
        v11 = v3 + v6;
        v12 = v11 + 28;
        v13 = *(uint32_u *)v12;
        if (v13 == 0) goto continue_b25;
        if ((uint32_t)v8 == 0) {
            v14 = (uint64_t)(v13 - 1) * 120;
        } else {
            v15 = (void *)a3->f0x8_64;
            do {
                v16 = *(ptr_u *)v15;
                VCALL(v16, 12)(v16, local_10c);
                v17 = *(uint32_u *)&local_10c[4];
                if (v17 != 0) {
                    v18 = *(ptr_u *)v2;
                    v19 = *(ptr_u *)(v2 + 8);
                    v20 = ((uint64_t)v17 + 0x3fffffffffffffff) & 0x3fffffffffffffff;
                    v21 = *(ptr_u *)(v18->f0x8_64 + 48);
                    if (v19 == NULL) {
                        v22 = *(v256_u *)local_138;
                        v23 = concat256_128(__clobbered_ymm12h, xmm12);
                        v24 = v_eq32x8(v23, v23);
                        v25 = or256(v22, v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0));
                        v26 = zext256_32(*(uint32_u *)(v21 + (uint64_t)*(uint32_u *)(v18->f0x10_64 + 12) * 24));
                        v27 = 0;
                        v28 = 0;
                        for (;;) {
                            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                            v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v22, or256(v29, v256(0x7, 0x6, 0x5, 0x4))), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(v22, or256(v29, v256(0x3, 0x2, 0x1, 0x0))), v25)));
                            v31 = xor256(v24, v_shuffle64x4(v30, v30, 0, 2, 1, 3));
                            v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
                            v33 = v_shuffle32x4(v32, v32, 0, 2, 1, 3);
                            v34 = v_shl32x8(v_zext16to32x8(v33), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v27,   local_104,   trunc128_256(v34),   extract128_256(v34, 128),   &v35,   &v36);
                            v27 = v27 + 8;
                            v37 = v_eq32x8(concat256_128(v35, v36), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0));
                            v38 = v28 | (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
                            if (((v20 + 8) & 0x7ffffffffffffff8) != v27) {
                                v28 = v38;
                            } else {
                                break;
                            }
                        }
                        v39 = v_select8x16(v33, v38, v28);
                        xmm12 = trunc128_256(v24);
                    } else {
                        v40 = *(v256_u *)local_138;
                        v41 = concat256_128(__clobbered_ymm12h, xmm12);
                        v42 = v_eq32x8(v41, v41);
                        v43 = zext256_32(*(uint32_u *)(v21 + (uint64_t)v19->f0x4_32 * 24));
                        v44 = 0;
                        v45 = 0;
                        for (;;) {
                            v46 = or256(v40, v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0));
                            v47 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                            v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v40, or256(v47, v256(0x7, 0x6, 0x5, 0x4))), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(v40, or256(v47, v256(0x3, 0x2, 0x1, 0x0))), v46)));
                            v49 = xor256(v42, v_shuffle64x4(v48, v48, 0, 2, 1, 3));
                            v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
                            v51 = v_shuffle32x4(v50, v50, 0, 2, 1, 3);
                            v52 = v_shl32x8(v_zext16to32x8(v51), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v44,   local_104,   trunc128_256(v52),   extract128_256(v52, 128),   &v53,   &v54);
                            v44 = v44 + 8;
                            v55 = v_eq32x8(concat256_128(v53, v54), v_shuffle32x8(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0));
                            v56 = v45 | (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55)));
                            if (((v20 + 8) & 0x7ffffffffffffff8) != v44) {
                                v45 = v56;
                            } else {
                                break;
                            }
                        }
                        v39 = v_select8x16(v51, v56, v45);
                        xmm12 = trunc128_256(v42);
                    }
                    if ((v39 & u128(0x1000100010001, 0x1000100010001)) == 0) goto continue_b20;
                }
                v57 = *(ptr_u *)v15;
                VCALL(v57, 6)(v57, a2, v11);
            continue_b20:
                v15 = v15 + 8;
            } while ((uint64_t)v15 != ((uint64_t)a3->f0x4_32 << 3) + a3->f0x8_64);
            v58 = *(uint32_u *)v12;
            v3 = (void *)local_148;
            if (v58 == 0) goto continue_b25;
            v14 = (uint64_t)(v58 - 1) * 120;
        }
        v59 = v11 + v14;
        if ((*(uint8_t *)(v59 + 102) & 2) != 0) {
            sub_1459bbd50(local_140, v59 + 32);
        }
    continue_b25:
        v60 = (struct s_140014250_32 *)a2->f0x20_64;
        v2 = v2 + 32;
        v4 = (void *)v60->f0x150_64;
    } while ((uint64_t)v2 != ((uint64_t)v60->f0x14c_32 << 5) + (uint64_t)v4);
    return;
}
